#include <stdexcept>
#include "ps2_runtime_macros.h"
#include "ps2_runtime.h"
#include <ps2_recompiled_functions.h>
#include <ps2_recompiled_stubs.h>

#include "ps2_syscalls.h"
#include "ps2_stubs.h"

#ifdef PS2_FUNCTION_LOG_TRACKER
#include "ps2_log.h"
#endif

// Function: sub_001A3858
// Address: 0x1a3858 - 0x1a39d0
void sub_001A3858_0x1a3858(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001A3858_0x1a3858");
#endif

    switch (ctx->pc) {
        case 0x1a38c8u: goto label_1a38c8;
        case 0x1a3948u: goto label_1a3948;
        case 0x1a39a8u: goto label_1a39a8;
        case 0x1a39b8u: goto label_1a39b8;
        default: break;
    }

    ctx->pc = 0x1a3858u;

label_1a3858:
    // 0x1a3858: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1a3858u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1a385c: 0x30a5ffff  andi        $a1, $a1, 0xFFFF
    ctx->pc = 0x1a385cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x1a3860: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1a3860u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1a3864: 0x54a02  srl         $t1, $a1, 8
    ctx->pc = 0x1a3864u;
    SET_GPR_S32(ctx, 9, (int32_t)SRL32(GPR_U32(ctx, 5), 8));
    // 0x1a3868: 0x97880  sll         $t7, $t1, 2
    ctx->pc = 0x1a3868u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 9), 2));
    // 0x1a386c: 0x30a800ff  andi        $t0, $a1, 0xFF
    ctx->pc = 0x1a386cu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x1a3870: 0x8c840000  lw          $a0, 0x0($a0)
    ctx->pc = 0x1a3870u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1a3874: 0x1e47821  addu        $t7, $t7, $a0
    ctx->pc = 0x1a3874u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 4)));
    // 0x1a3878: 0x8dec0050  lw          $t4, 0x50($t7)
    ctx->pc = 0x1a3878u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 80)));
    // 0x1a387c: 0x1885821  addu        $t3, $t4, $t0
    ctx->pc = 0x1a387cu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 8)));
    // 0x1a3880: 0x5600044  bltz        $t3, . + 4 + (0x44 << 2)
    ctx->pc = 0x1A3880u;
    {
        const bool branch_taken_0x1a3880 = (GPR_S64(ctx, 11) < 0);
        ctx->pc = 0x1A3884u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A3880u;
        // 0x1a3884: 0x248a0450  addiu       $t2, $a0, 0x450 (Delay Slot)
        SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 4), 1104));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a3880) {
            ctx->pc = 0x1A3994u;
            goto label_1a3994;
        }
    }
    ctx->pc = 0x1A3888u;
    // 0x1a3888: 0x8c8f0008  lw          $t7, 0x8($a0)
    ctx->pc = 0x1a3888u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x1a388c: 0x25eeffff  addiu       $t6, $t7, -0x1
    ctx->pc = 0x1a388cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967295));
    // 0x1a3890: 0x16f782a  slt         $t7, $t3, $t7
    ctx->pc = 0x1a3890u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 11) < (int64_t)GPR_S64(ctx, 15)) ? 1 : 0);
    // 0x1a3894: 0x1cf580a  movz        $t3, $t6, $t7
    ctx->pc = 0x1a3894u;
    if (GPR_U64(ctx, 15) == 0) SET_GPR_VEC(ctx, 11, GPR_VEC(ctx, 14));
    // 0x1a3898: 0xb6940  sll         $t5, $t3, 5
    ctx->pc = 0x1a3898u;
    SET_GPR_S32(ctx, 13, (int32_t)SLL32(GPR_U32(ctx, 11), 5));
    // 0x1a389c: 0x1aa7821  addu        $t7, $t5, $t2
    ctx->pc = 0x1a389cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 10)));
    // 0x1a38a0: 0x91ee0016  lbu         $t6, 0x16($t7)
    ctx->pc = 0x1a38a0u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 22)));
    // 0x1a38a4: 0x11c9001c  beq         $t6, $t1, . + 4 + (0x1C << 2)
    ctx->pc = 0x1A38A4u;
    {
        const bool branch_taken_0x1a38a4 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 9));
        ctx->pc = 0x1A38A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A38A4u;
        // 0x1a38a8: 0x298f0000  slti        $t7, $t4, 0x0 (Delay Slot)
        SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 12) < (int64_t)(int32_t)0) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a38a4) {
            ctx->pc = 0x1A3918u;
            goto label_1a3918;
        }
    }
    ctx->pc = 0x1A38ACu;
    // 0x1a38ac: 0x180682d  daddu       $t5, $t4, $zero
    ctx->pc = 0x1a38acu;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 12) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a38b0: 0xf680b  movn        $t5, $zero, $t7
    ctx->pc = 0x1a38b0u;
    if (GPR_U64(ctx, 15) != 0) SET_GPR_VEC(ctx, 13, GPR_VEC(ctx, 0));
    // 0x1a38b4: 0x1ab702a  slt         $t6, $t5, $t3
    ctx->pc = 0x1a38b4u;
    SET_GPR_U64(ctx, 14, ((int64_t)GPR_S64(ctx, 13) < (int64_t)GPR_S64(ctx, 11)) ? 1 : 0);
    // 0x1a38b8: 0x11c00011  beqz        $t6, . + 4 + (0x11 << 2)
    ctx->pc = 0x1A38B8u;
    {
        const bool branch_taken_0x1a38b8 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A38BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A38B8u;
        // 0x1a38bc: 0x160602d  daddu       $t4, $t3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a38b8) {
            ctx->pc = 0x1A3900u;
            goto label_1a3900;
        }
    }
    ctx->pc = 0x1A38C0u;
    // 0x1a38c0: 0x1a0582d  daddu       $t3, $t5, $zero
    ctx->pc = 0x1a38c0u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a38c4: 0x16c7021  addu        $t6, $t3, $t4
    ctx->pc = 0x1a38c4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 12)));
label_1a38c8:
    // 0x1a38c8: 0xe7fc2  srl         $t7, $t6, 31
    ctx->pc = 0x1a38c8u;
    SET_GPR_S32(ctx, 15, (int32_t)SRL32(GPR_U32(ctx, 14), 31));
    // 0x1a38cc: 0x1cf7021  addu        $t6, $t6, $t7
    ctx->pc = 0x1a38ccu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x1a38d0: 0xe6843  sra         $t5, $t6, 1
    ctx->pc = 0x1a38d0u;
    SET_GPR_S32(ctx, 13, SRA32(GPR_S32(ctx, 14), 1));
    // 0x1a38d4: 0xd7940  sll         $t7, $t5, 5
    ctx->pc = 0x1a38d4u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 13), 5));
    // 0x1a38d8: 0x1ea7821  addu        $t7, $t7, $t2
    ctx->pc = 0x1a38d8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 10)));
    // 0x1a38dc: 0x91ee0016  lbu         $t6, 0x16($t7)
    ctx->pc = 0x1a38dcu;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 22)));
    // 0x1a38e0: 0x1c9702b  sltu        $t6, $t6, $t1
    ctx->pc = 0x1a38e0u;
    SET_GPR_U64(ctx, 14, ((uint64_t)GPR_U64(ctx, 14) < (uint64_t)GPR_U64(ctx, 9)) ? 1 : 0);
    // 0x1a38e4: 0x51c00002  beql        $t6, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x1A38E4u;
    {
        const bool branch_taken_0x1a38e4 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a38e4) {
            ctx->pc = 0x1A38E8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1A38E4u;
            // 0x1a38e8: 0x1a0602d  daddu       $t4, $t5, $zero (Delay Slot)
            SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1A38F0u;
            goto label_1a38f0;
        }
    }
    ctx->pc = 0x1A38ECu;
    // 0x1a38ec: 0x25ab0001  addiu       $t3, $t5, 0x1
    ctx->pc = 0x1a38ecu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 13), 1));
label_1a38f0:
    // 0x1a38f0: 0x16c782a  slt         $t7, $t3, $t4
    ctx->pc = 0x1a38f0u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 11) < (int64_t)GPR_S64(ctx, 12)) ? 1 : 0);
    // 0x1a38f4: 0x15e0fff4  bnez        $t7, . + 4 + (-0xC << 2)
    ctx->pc = 0x1A38F4u;
    {
        const bool branch_taken_0x1a38f4 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A38F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A38F4u;
        // 0x1a38f8: 0x16c7021  addu        $t6, $t3, $t4 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a38f4) {
            ctx->pc = 0x1A38C8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a38c8;
        }
    }
    ctx->pc = 0x1A38FCu;
    // 0x1a38fc: 0x160682d  daddu       $t5, $t3, $zero
    ctx->pc = 0x1a38fcu;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
label_1a3900:
    // 0x1a3900: 0x1a0582d  daddu       $t3, $t5, $zero
    ctx->pc = 0x1a3900u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a3904: 0xd6940  sll         $t5, $t5, 5
    ctx->pc = 0x1a3904u;
    SET_GPR_S32(ctx, 13, (int32_t)SLL32(GPR_U32(ctx, 13), 5));
    // 0x1a3908: 0x1aa7821  addu        $t7, $t5, $t2
    ctx->pc = 0x1a3908u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 10)));
    // 0x1a390c: 0x91ee0016  lbu         $t6, 0x16($t7)
    ctx->pc = 0x1a390cu;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 22)));
    // 0x1a3910: 0x15c90021  bne         $t6, $t1, . + 4 + (0x21 << 2)
    ctx->pc = 0x1A3910u;
    {
        const bool branch_taken_0x1a3910 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 9));
        ctx->pc = 0x1A3914u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A3910u;
        // 0x1a3914: 0x24870030  addiu       $a3, $a0, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 4), 48));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a3910) {
            ctx->pc = 0x1A3998u;
            goto label_1a3998;
        }
    }
    ctx->pc = 0x1A3918u;
label_1a3918:
    // 0x1a3918: 0x1aa7021  addu        $t6, $t5, $t2
    ctx->pc = 0x1a3918u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 10)));
    // 0x1a391c: 0x91cf0017  lbu         $t7, 0x17($t6)
    ctx->pc = 0x1a391cu;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 14), 23)));
    // 0x1a3920: 0x11e80019  beq         $t7, $t0, . + 4 + (0x19 << 2)
    ctx->pc = 0x1A3920u;
    {
        const bool branch_taken_0x1a3920 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 8));
        ctx->pc = 0x1A3924u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A3920u;
        // 0x1a3924: 0x1aa7821  addu        $t7, $t5, $t2 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 10)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a3920) {
            ctx->pc = 0x1A3988u;
            goto label_1a3988;
        }
    }
    ctx->pc = 0x1A3928u;
    // 0x1a3928: 0x91cf0019  lbu         $t7, 0x19($t6)
    ctx->pc = 0x1a3928u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 14), 25)));
    // 0x1a392c: 0x91ce0018  lbu         $t6, 0x18($t6)
    ctx->pc = 0x1a392cu;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 14), 24)));
    // 0x1a3930: 0x16f6021  addu        $t4, $t3, $t7
    ctx->pc = 0x1a3930u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 15)));
    // 0x1a3934: 0x16e6823  subu        $t5, $t3, $t6
    ctx->pc = 0x1a3934u;
    SET_GPR_S32(ctx, 13, (int32_t)SUB32(GPR_U32(ctx, 11), GPR_U32(ctx, 14)));
    // 0x1a3938: 0x1ac782a  slt         $t7, $t5, $t4
    ctx->pc = 0x1a3938u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 13) < (int64_t)GPR_S64(ctx, 12)) ? 1 : 0);
    // 0x1a393c: 0x11e00010  beqz        $t7, . + 4 + (0x10 << 2)
    ctx->pc = 0x1A393Cu;
    {
        const bool branch_taken_0x1a393c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A3940u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A393Cu;
        // 0x1a3940: 0x1a0582d  daddu       $t3, $t5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a393c) {
            ctx->pc = 0x1A3980u;
            goto label_1a3980;
        }
    }
    ctx->pc = 0x1A3944u;
    // 0x1a3944: 0x16c7021  addu        $t6, $t3, $t4
    ctx->pc = 0x1a3944u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 12)));
label_1a3948:
    // 0x1a3948: 0xe7fc2  srl         $t7, $t6, 31
    ctx->pc = 0x1a3948u;
    SET_GPR_S32(ctx, 15, (int32_t)SRL32(GPR_U32(ctx, 14), 31));
    // 0x1a394c: 0x1cf7021  addu        $t6, $t6, $t7
    ctx->pc = 0x1a394cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x1a3950: 0xe6843  sra         $t5, $t6, 1
    ctx->pc = 0x1a3950u;
    SET_GPR_S32(ctx, 13, SRA32(GPR_S32(ctx, 14), 1));
    // 0x1a3954: 0xd7940  sll         $t7, $t5, 5
    ctx->pc = 0x1a3954u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 13), 5));
    // 0x1a3958: 0x1ea7821  addu        $t7, $t7, $t2
    ctx->pc = 0x1a3958u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 10)));
    // 0x1a395c: 0x91ee0017  lbu         $t6, 0x17($t7)
    ctx->pc = 0x1a395cu;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 23)));
    // 0x1a3960: 0x1c8702b  sltu        $t6, $t6, $t0
    ctx->pc = 0x1a3960u;
    SET_GPR_U64(ctx, 14, ((uint64_t)GPR_U64(ctx, 14) < (uint64_t)GPR_U64(ctx, 8)) ? 1 : 0);
    // 0x1a3964: 0x51c00002  beql        $t6, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x1A3964u;
    {
        const bool branch_taken_0x1a3964 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a3964) {
            ctx->pc = 0x1A3968u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1A3964u;
            // 0x1a3968: 0x1a0602d  daddu       $t4, $t5, $zero (Delay Slot)
            SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1A3970u;
            goto label_1a3970;
        }
    }
    ctx->pc = 0x1A396Cu;
    // 0x1a396c: 0x25ab0001  addiu       $t3, $t5, 0x1
    ctx->pc = 0x1a396cu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 13), 1));
label_1a3970:
    // 0x1a3970: 0x16c782a  slt         $t7, $t3, $t4
    ctx->pc = 0x1a3970u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 11) < (int64_t)GPR_S64(ctx, 12)) ? 1 : 0);
    // 0x1a3974: 0x15e0fff4  bnez        $t7, . + 4 + (-0xC << 2)
    ctx->pc = 0x1A3974u;
    {
        const bool branch_taken_0x1a3974 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A3978u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A3974u;
        // 0x1a3978: 0x16c7021  addu        $t6, $t3, $t4 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a3974) {
            ctx->pc = 0x1A3948u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a3948;
        }
    }
    ctx->pc = 0x1A397Cu;
    // 0x1a397c: 0x160682d  daddu       $t5, $t3, $zero
    ctx->pc = 0x1a397cu;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
label_1a3980:
    // 0x1a3980: 0xd6940  sll         $t5, $t5, 5
    ctx->pc = 0x1a3980u;
    SET_GPR_S32(ctx, 13, (int32_t)SLL32(GPR_U32(ctx, 13), 5));
    // 0x1a3984: 0x1aa7821  addu        $t7, $t5, $t2
    ctx->pc = 0x1a3984u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 10)));
label_1a3988:
    // 0x1a3988: 0x91ee0017  lbu         $t6, 0x17($t7)
    ctx->pc = 0x1a3988u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 23)));
    // 0x1a398c: 0x11c80007  beq         $t6, $t0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1A398Cu;
    {
        const bool branch_taken_0x1a398c = (GPR_U64(ctx, 14) == GPR_U64(ctx, 8));
        ctx->pc = 0x1A3990u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A398Cu;
        // 0x1a3990: 0x1e0102d  daddu       $v0, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a398c) {
            ctx->pc = 0x1A39ACu;
            goto label_1a39ac;
        }
    }
    ctx->pc = 0x1A3994u;
label_1a3994:
    // 0x1a3994: 0x24870030  addiu       $a3, $a0, 0x30
    ctx->pc = 0x1a3994u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 4), 48));
label_1a3998:
    // 0x1a3998: 0x24860010  addiu       $a2, $a0, 0x10
    ctx->pc = 0x1a3998u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
    // 0x1a399c: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x1a399cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x1a39a0: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x1A39A0u;
    SET_GPR_U32(ctx, 31, 0x1A39A8u);
    ctx->pc = 0x1A39A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A39A0u;
    // 0x1a39a4: 0x2484c2a8  addiu       $a0, $a0, -0x3D58 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294951592));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x1A39A0u, 0x1A39A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A39A8u;
label_1a39a8:
    // 0x1a39a8: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1a39a8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1a39ac:
    // 0x1a39ac: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1a39acu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1a39b0: 0x3e00008  jr          $ra
    ctx->pc = 0x1A39B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A39B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A39B0u;
        // 0x1a39b4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A39B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A39B8u;
label_1a39b8:
    // 0x1a39b8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1a39b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1a39bc: 0x30a5ffff  andi        $a1, $a1, 0xFFFF
    ctx->pc = 0x1a39bcu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x1a39c0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1a39c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1a39c4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1a39c4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1a39c8: 0x8068e16  j           func_1A3858
    ctx->pc = 0x1A39C8u;
    ctx->pc = 0x1A39CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A39C8u;
    // 0x1a39cc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A3858u;
    if (runtime->eeCheckpointDue()) {
        return;
    }
    goto label_1a3858;
    ctx->pc = 0x1A39D0u;
}
