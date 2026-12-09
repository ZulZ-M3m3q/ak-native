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

// Function: sub_001FD460
// Address: 0x1fd460 - 0x1fd518
void sub_001FD460_0x1fd460(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001FD460_0x1fd460");
#endif

    switch (ctx->pc) {
        case 0x1fd4acu: goto label_1fd4ac;
        case 0x1fd4f8u: goto label_1fd4f8;
        default: break;
    }

    ctx->pc = 0x1fd460u;

    // 0x1fd460: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x1fd460u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1fd464: 0x582d  daddu       $t3, $zero, $zero
    ctx->pc = 0x1fd464u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fd468: 0x8c8d000c  lw          $t5, 0xC($a0)
    ctx->pc = 0x1fd468u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x1fd46c: 0x2dcf0002  sltiu       $t7, $t6, 0x2
    ctx->pc = 0x1fd46cu;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 14) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x1fd470: 0x15e00024  bnez        $t7, . + 4 + (0x24 << 2)
    ctx->pc = 0x1FD470u;
    {
        const bool branch_taken_0x1fd470 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1FD474u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FD470u;
        // 0x1fd474: 0x8c8a0004  lw          $t2, 0x4($a0) (Delay Slot)
        SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fd470) {
            ctx->pc = 0x1FD504u;
            goto label_1fd504;
        }
    }
    ctx->pc = 0x1FD478u;
    // 0x1fd478: 0x39cf0004  xori        $t7, $t6, 0x4
    ctx->pc = 0x1fd478u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 14) ^ (uint64_t)(uint16_t)4);
    // 0x1fd47c: 0x51e00022  beql        $t7, $zero, . + 4 + (0x22 << 2)
    ctx->pc = 0x1FD47Cu;
    {
        const bool branch_taken_0x1fd47c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fd47c) {
            ctx->pc = 0x1FD480u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1FD47Cu;
            // 0x1fd480: 0x3c0d007f  lui         $t5, 0x7F (Delay Slot)
            SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)127 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1FD508u;
            goto label_1fd508;
        }
    }
    ctx->pc = 0x1FD484u;
    // 0x1fd484: 0x39cf0002  xori        $t7, $t6, 0x2
    ctx->pc = 0x1fd484u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 14) ^ (uint64_t)(uint16_t)2);
    // 0x1fd488: 0x51e00008  beql        $t7, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x1FD488u;
    {
        const bool branch_taken_0x1fd488 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fd488) {
            ctx->pc = 0x1FD48Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1FD488u;
            // 0x1fd48c: 0x682d  daddu       $t5, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1FD4ACu;
            goto label_1fd4ac;
        }
    }
    ctx->pc = 0x1FD490u;
    // 0x1fd490: 0x11a00007  beqz        $t5, . + 4 + (0x7 << 2)
    ctx->pc = 0x1FD490u;
    {
        const bool branch_taken_0x1fd490 = (GPR_U64(ctx, 13) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FD494u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FD490u;
        // 0x1fd494: 0x3c0e007f  lui         $t6, 0x7F (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)127 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fd490) {
            ctx->pc = 0x1FD4B0u;
            goto label_1fd4b0;
        }
    }
    ctx->pc = 0x1FD498u;
    // 0x1fd498: 0x8c840008  lw          $a0, 0x8($a0)
    ctx->pc = 0x1fd498u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x1fd49c: 0x288fff82  slti        $t7, $a0, -0x7E
    ctx->pc = 0x1fd49cu;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)4294967170) ? 1 : 0);
    // 0x1fd4a0: 0x51e00015  beql        $t7, $zero, . + 4 + (0x15 << 2)
    ctx->pc = 0x1FD4A0u;
    {
        const bool branch_taken_0x1fd4a0 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fd4a0) {
            ctx->pc = 0x1FD4A4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1FD4A0u;
            // 0x1fd4a4: 0x248b007f  addiu       $t3, $a0, 0x7F (Delay Slot)
            SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 4), 127));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1FD4F8u;
            goto label_1fd4f8;
        }
    }
    ctx->pc = 0x1FD4A8u;
    // 0x1fd4a8: 0x682d  daddu       $t5, $zero, $zero
    ctx->pc = 0x1fd4a8u;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1fd4ac:
    // 0x1fd4ac: 0x3c0e007f  lui         $t6, 0x7F
    ctx->pc = 0x1fd4acu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)127 << 16));
label_1fd4b0:
    // 0x1fd4b0: 0x3c0fff80  lui         $t7, 0xFF80
    ctx->pc = 0x1fd4b0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65408 << 16));
    // 0x1fd4b4: 0x35ceffff  ori         $t6, $t6, 0xFFFF
    ctx->pc = 0x1fd4b4u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | (uint64_t)(uint16_t)65535);
    // 0x1fd4b8: 0x18f6024  and         $t4, $t4, $t7
    ctx->pc = 0x1fd4b8u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) & GPR_U64(ctx, 15));
    // 0x1fd4bc: 0x1ae7024  and         $t6, $t5, $t6
    ctx->pc = 0x1fd4bcu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 13) & GPR_U64(ctx, 14));
    // 0x1fd4c0: 0x316f00ff  andi        $t7, $t3, 0xFF
    ctx->pc = 0x1fd4c0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)255);
    // 0x1fd4c4: 0x3c0d807f  lui         $t5, 0x807F
    ctx->pc = 0x1fd4c4u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)32895 << 16));
    // 0x1fd4c8: 0x18e6025  or          $t4, $t4, $t6
    ctx->pc = 0x1fd4c8u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) | GPR_U64(ctx, 14));
    // 0x1fd4cc: 0x35adffff  ori         $t5, $t5, 0xFFFF
    ctx->pc = 0x1fd4ccu;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) | (uint64_t)(uint16_t)65535);
    // 0x1fd4d0: 0xf7dc0  sll         $t7, $t7, 23
    ctx->pc = 0x1fd4d0u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 23));
    // 0x1fd4d4: 0x18d6024  and         $t4, $t4, $t5
    ctx->pc = 0x1fd4d4u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) & GPR_U64(ctx, 13));
    // 0x1fd4d8: 0x3c0e7fff  lui         $t6, 0x7FFF
    ctx->pc = 0x1fd4d8u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)32767 << 16));
    // 0x1fd4dc: 0x18f6025  or          $t4, $t4, $t7
    ctx->pc = 0x1fd4dcu;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) | GPR_U64(ctx, 15));
    // 0x1fd4e0: 0x35ceffff  ori         $t6, $t6, 0xFFFF
    ctx->pc = 0x1fd4e0u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | (uint64_t)(uint16_t)65535);
    // 0x1fd4e4: 0xa6fc0  sll         $t5, $t2, 31
    ctx->pc = 0x1fd4e4u;
    SET_GPR_S32(ctx, 13, (int32_t)SLL32(GPR_U32(ctx, 10), 31));
    // 0x1fd4e8: 0x18e6024  and         $t4, $t4, $t6
    ctx->pc = 0x1fd4e8u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) & GPR_U64(ctx, 14));
    // 0x1fd4ec: 0x18d7825  or          $t7, $t4, $t5
    ctx->pc = 0x1fd4ecu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 12) | GPR_U64(ctx, 13));
    // 0x1fd4f0: 0x3e00008  jr          $ra
    ctx->pc = 0x1FD4F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1FD4F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FD4F0u;
        // 0x1fd4f4: 0x448f0000  mtc1        $t7, $f0 (Delay Slot)
        { uint32_t bits = GPR_U32(ctx, 15); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1FD4F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1FD4F8u;
label_1fd4f8:
    // 0x1fd4f8: 0x296f0100  slti        $t7, $t3, 0x100
    ctx->pc = 0x1fd4f8u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 11) < (int64_t)(int32_t)256) ? 1 : 0);
    // 0x1fd4fc: 0x15e0ffeb  bnez        $t7, . + 4 + (-0x15 << 2)
    ctx->pc = 0x1FD4FCu;
    {
        const bool branch_taken_0x1fd4fc = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1FD500u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FD4FCu;
        // 0x1fd500: 0xd69c2  srl         $t5, $t5, 7 (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)SRL32(GPR_U32(ctx, 13), 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fd4fc) {
            ctx->pc = 0x1FD4ACu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1fd4ac;
        }
    }
    ctx->pc = 0x1FD504u;
label_1fd504:
    // 0x1fd504: 0x3c0d007f  lui         $t5, 0x7F
    ctx->pc = 0x1fd504u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)127 << 16));
label_1fd508:
    // 0x1fd508: 0x240b00ff  addiu       $t3, $zero, 0xFF
    ctx->pc = 0x1fd508u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1fd50c: 0x1000ffe7  b           . + 4 + (-0x19 << 2)
    ctx->pc = 0x1FD50Cu;
    {
        const bool branch_taken_0x1fd50c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FD510u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FD50Cu;
        // 0x1fd510: 0x35adffff  ori         $t5, $t5, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) | (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fd50c) {
            ctx->pc = 0x1FD4ACu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1fd4ac;
        }
    }
    ctx->pc = 0x1FD514u;
    // 0x1fd514: 0x0  nop
    ctx->pc = 0x1fd514u;
    // NOP
    ctx->pc = 0x1fd518u;
}
