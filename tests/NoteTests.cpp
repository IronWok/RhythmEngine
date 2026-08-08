#include <gtest/gtest.h>

#include "chart/Note.hpp"

TEST(NoteTest, StoresLaneAndBeat)
{
    rhythm::Note note{2, 4.5};

    EXPECT_EQ(note.lane, 2);
    EXPECT_DOUBLE_EQ(note.beat, 4.5);
}
