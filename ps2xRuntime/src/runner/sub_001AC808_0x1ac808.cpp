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

// Function: sub_001AC808
// Address: 0x1ac808 - 0x1ac8b8
void sub_001AC808_0x1ac808(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001AC808_0x1ac808");
#endif

    switch (ctx->pc) {
        case 0x1ac868u: goto label_1ac868;
        default: break;
    }

    ctx->pc = 0x1ac808u;

    // 0x1ac808: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x1ac808u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1ac80c: 0x8dcf000c  lw          $t7, 0xC($t6)
    ctx->pc = 0x1ac80cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 12)));
    // 0x1ac810: 0xf7f02  srl         $t7, $t7, 28
    ctx->pc = 0x1ac810u;
    SET_GPR_S32(ctx, 15, (int32_t)SRL32(GPR_U32(ctx, 15), 28));
    // 0x1ac814: 0x2def0006  sltiu       $t7, $t7, 0x6
    ctx->pc = 0x1ac814u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x1ac818: 0x51e00013  beql        $t7, $zero, . + 4 + (0x13 << 2)
    ctx->pc = 0x1AC818u;
    {
        const bool branch_taken_0x1ac818 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ac818) {
            ctx->pc = 0x1AC81Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1AC818u;
            // 0x1ac81c: 0x90ae0002  lbu         $t6, 0x2($a1) (Delay Slot)
            SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 2)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1AC868u;
            goto label_1ac868;
        }
    }
    ctx->pc = 0x1AC820u;
    // 0x1ac820: 0x90af0001  lbu         $t7, 0x1($a1)
    ctx->pc = 0x1ac820u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 1)));
    // 0x1ac824: 0x90ae0000  lbu         $t6, 0x0($a1)
    ctx->pc = 0x1ac824u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1ac828: 0xf7a00  sll         $t7, $t7, 8
    ctx->pc = 0x1ac828u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 8));
    // 0x1ac82c: 0x1cf7025  or          $t6, $t6, $t7
    ctx->pc = 0x1ac82cu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | GPR_U64(ctx, 15));
    // 0x1ac830: 0x24a50002  addiu       $a1, $a1, 0x2
    ctx->pc = 0x1ac830u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 2));
    // 0x1ac834: 0xa4ce0000  sh          $t6, 0x0($a2)
    ctx->pc = 0x1ac834u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 0), (uint16_t)GPR_U32(ctx, 14));
    // 0x1ac838: 0x90af0001  lbu         $t7, 0x1($a1)
    ctx->pc = 0x1ac838u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 1)));
    // 0x1ac83c: 0x90ad0000  lbu         $t5, 0x0($a1)
    ctx->pc = 0x1ac83cu;
    SET_GPR_ZE32(ctx, 13, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1ac840: 0xf7a00  sll         $t7, $t7, 8
    ctx->pc = 0x1ac840u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 8));
    // 0x1ac844: 0x1af6825  or          $t5, $t5, $t7
    ctx->pc = 0x1ac844u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) | GPR_U64(ctx, 15));
    // 0x1ac848: 0x24a50002  addiu       $a1, $a1, 0x2
    ctx->pc = 0x1ac848u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 2));
    // 0x1ac84c: 0xa4ed0000  sh          $t5, 0x0($a3)
    ctx->pc = 0x1ac84cu;
    WRITE16(ADD32(GPR_U32(ctx, 7), 0), (uint16_t)GPR_U32(ctx, 13));
    // 0x1ac850: 0x90ae0001  lbu         $t6, 0x1($a1)
    ctx->pc = 0x1ac850u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 1)));
    // 0x1ac854: 0x90af0000  lbu         $t7, 0x0($a1)
    ctx->pc = 0x1ac854u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1ac858: 0xe7200  sll         $t6, $t6, 8
    ctx->pc = 0x1ac858u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 14), 8));
    // 0x1ac85c: 0x1ee7825  or          $t7, $t7, $t6
    ctx->pc = 0x1ac85cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | GPR_U64(ctx, 14));
    // 0x1ac860: 0x3e00008  jr          $ra
    ctx->pc = 0x1AC860u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1AC864u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AC860u;
        // 0x1ac864: 0xa50f0000  sh          $t7, 0x0($t0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 8), 0), (uint16_t)GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1AC860u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1AC868u;
label_1ac868:
    // 0x1ac868: 0x90ac0003  lbu         $t4, 0x3($a1)
    ctx->pc = 0x1ac868u;
    SET_GPR_ZE32(ctx, 12, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 3)));
    // 0x1ac86c: 0x90ad0001  lbu         $t5, 0x1($a1)
    ctx->pc = 0x1ac86cu;
    SET_GPR_ZE32(ctx, 13, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 1)));
    // 0x1ac870: 0x31cf00e0  andi        $t7, $t6, 0xE0
    ctx->pc = 0x1ac870u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 14) & (uint64_t)(uint16_t)224);
    // 0x1ac874: 0xc6200  sll         $t4, $t4, 8
    ctx->pc = 0x1ac874u;
    SET_GPR_S32(ctx, 12, (int32_t)SLL32(GPR_U32(ctx, 12), 8));
    // 0x1ac878: 0x90ab0000  lbu         $t3, 0x0($a1)
    ctx->pc = 0x1ac878u;
    SET_GPR_ZE32(ctx, 11, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1ac87c: 0x18f6025  or          $t4, $t4, $t7
    ctx->pc = 0x1ac87cu;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) | GPR_U64(ctx, 15));
    // 0x1ac880: 0x31ce001f  andi        $t6, $t6, 0x1F
    ctx->pc = 0x1ac880u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) & (uint64_t)(uint16_t)31);
    // 0x1ac884: 0xd7882  srl         $t7, $t5, 2
    ctx->pc = 0x1ac884u;
    SET_GPR_S32(ctx, 15, (int32_t)SRL32(GPR_U32(ctx, 13), 2));
    // 0x1ac888: 0xa4cc0000  sh          $t4, 0x0($a2)
    ctx->pc = 0x1ac888u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 0), (uint16_t)GPR_U32(ctx, 12));
    // 0x1ac88c: 0xe72c0  sll         $t6, $t6, 11
    ctx->pc = 0x1ac88cu;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 14), 11));
    // 0x1ac890: 0xf7940  sll         $t7, $t7, 5
    ctx->pc = 0x1ac890u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 5));
    // 0x1ac894: 0x31ad0003  andi        $t5, $t5, 0x3
    ctx->pc = 0x1ac894u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) & (uint64_t)(uint16_t)3);
    // 0x1ac898: 0x1cf7025  or          $t6, $t6, $t7
    ctx->pc = 0x1ac898u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | GPR_U64(ctx, 15));
    // 0x1ac89c: 0xd6b80  sll         $t5, $t5, 14
    ctx->pc = 0x1ac89cu;
    SET_GPR_S32(ctx, 13, (int32_t)SLL32(GPR_U32(ctx, 13), 14));
    // 0x1ac8a0: 0xa4ee0000  sh          $t6, 0x0($a3)
    ctx->pc = 0x1ac8a0u;
    WRITE16(ADD32(GPR_U32(ctx, 7), 0), (uint16_t)GPR_U32(ctx, 14));
    // 0x1ac8a4: 0xb5980  sll         $t3, $t3, 6
    ctx->pc = 0x1ac8a4u;
    SET_GPR_S32(ctx, 11, (int32_t)SLL32(GPR_U32(ctx, 11), 6));
    // 0x1ac8a8: 0x1ab6825  or          $t5, $t5, $t3
    ctx->pc = 0x1ac8a8u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) | GPR_U64(ctx, 11));
    // 0x1ac8ac: 0x3e00008  jr          $ra
    ctx->pc = 0x1AC8ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1AC8B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AC8ACu;
        // 0x1ac8b0: 0xa50d0000  sh          $t5, 0x0($t0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 8), 0), (uint16_t)GPR_U32(ctx, 13));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1AC8ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1AC8B4u;
    // 0x1ac8b4: 0x0  nop
    ctx->pc = 0x1ac8b4u;
    // NOP
    ctx->pc = 0x1ac8b8u;
}
