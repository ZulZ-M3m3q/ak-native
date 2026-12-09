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

// Function: sub_0022A070
// Address: 0x22a070 - 0x22a100
void sub_0022A070_0x22a070(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0022A070_0x22a070");
#endif

    switch (ctx->pc) {
        case 0x22a070u: goto label_22a070;
        case 0x22a074u: goto label_22a074;
        case 0x22a078u: goto label_22a078;
        case 0x22a07cu: goto label_22a07c;
        case 0x22a080u: goto label_22a080;
        case 0x22a084u: goto label_22a084;
        case 0x22a088u: goto label_22a088;
        case 0x22a08cu: goto label_22a08c;
        case 0x22a090u: goto label_22a090;
        case 0x22a094u: goto label_22a094;
        case 0x22a098u: goto label_22a098;
        case 0x22a09cu: goto label_22a09c;
        case 0x22a0a0u: goto label_22a0a0;
        case 0x22a0a4u: goto label_22a0a4;
        case 0x22a0a8u: goto label_22a0a8;
        case 0x22a0acu: goto label_22a0ac;
        case 0x22a0b0u: goto label_22a0b0;
        case 0x22a0b4u: goto label_22a0b4;
        case 0x22a0b8u: goto label_22a0b8;
        case 0x22a0bcu: goto label_22a0bc;
        case 0x22a0c0u: goto label_22a0c0;
        case 0x22a0c4u: goto label_22a0c4;
        case 0x22a0c8u: goto label_22a0c8;
        case 0x22a0ccu: goto label_22a0cc;
        case 0x22a0d0u: goto label_22a0d0;
        case 0x22a0d4u: goto label_22a0d4;
        case 0x22a0d8u: goto label_22a0d8;
        case 0x22a0dcu: goto label_22a0dc;
        case 0x22a0e0u: goto label_22a0e0;
        case 0x22a0e4u: goto label_22a0e4;
        case 0x22a0e8u: goto label_22a0e8;
        case 0x22a0ecu: goto label_22a0ec;
        case 0x22a0f0u: goto label_22a0f0;
        case 0x22a0f4u: goto label_22a0f4;
        case 0x22a0f8u: goto label_22a0f8;
        case 0x22a0fcu: goto label_22a0fc;
        default: break;
    }

    ctx->pc = 0x22a070u;

label_22a070:
    // 0x22a070: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x22a070u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_22a074:
    // 0x22a074: 0xffb20040  sd          $s2, 0x40($sp)
    ctx->pc = 0x22a074u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 18));
label_22a078:
    // 0x22a078: 0xffbf0048  sd          $ra, 0x48($sp)
    ctx->pc = 0x22a078u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 72), GPR_U64(ctx, 31));
label_22a07c:
    // 0x22a07c: 0xffb00030  sd          $s0, 0x30($sp)
    ctx->pc = 0x22a07cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 16));
label_22a080:
    // 0x22a080: 0x2492014c  addiu       $s2, $a0, 0x14C
    ctx->pc = 0x22a080u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 4), 332));
label_22a084:
    // 0x22a084: 0xffb10038  sd          $s1, 0x38($sp)
    ctx->pc = 0x22a084u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 17));
label_22a088:
    // 0x22a088: 0x8e4f0004  lw          $t7, 0x4($s2)
    ctx->pc = 0x22a088u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_22a08c:
    // 0x22a08c: 0xafaf0000  sw          $t7, 0x0($sp)
    ctx->pc = 0x22a08cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 15));
label_22a090:
    // 0x22a090: 0x8df00004  lw          $s0, 0x4($t7)
    ctx->pc = 0x22a090u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4)));
label_22a094:
    // 0x22a094: 0xafb00000  sw          $s0, 0x0($sp)
    ctx->pc = 0x22a094u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 16));
label_22a098:
    // 0x22a098: 0x26040008  addiu       $a0, $s0, 0x8
    ctx->pc = 0x22a098u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
label_22a09c:
    // 0x22a09c: 0xafb00020  sw          $s0, 0x20($sp)
    ctx->pc = 0x22a09cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 16));
label_22a0a0:
    // 0x22a0a0: 0x8e110000  lw          $s1, 0x0($s0)
    ctx->pc = 0x22a0a0u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_22a0a4:
    // 0x22a0a4: 0x8e0f0004  lw          $t7, 0x4($s0)
    ctx->pc = 0x22a0a4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_22a0a8:
    // 0x22a0a8: 0xae2f0004  sw          $t7, 0x4($s1)
    ctx->pc = 0x22a0a8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 15));
label_22a0ac:
    // 0x22a0ac: 0xc08eed0  jal         func_23BB40
label_22a0b0:
    if (ctx->pc == 0x22A0B0u) {
        ctx->pc = 0x22A0B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22A0ACu;
        // 0x22a0b0: 0xadf10000  sw          $s1, 0x0($t7) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 15), 0), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22A0B4u;
        goto label_22a0b4;
    }
    ctx->pc = 0x22A0ACu;
    SET_GPR_U32(ctx, 31, 0x22A0B4u);
    ctx->pc = 0x22A0B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22A0ACu;
    // 0x22a0b0: 0xadf10000  sw          $s1, 0x0($t7) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 15), 0), GPR_U32(ctx, 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23BB40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23BB40u, 0x22A0ACu, 0x22A0B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22A0B4u;
label_22a0b4:
    // 0x22a0b4: 0xc089c6e  jal         func_2271B8
label_22a0b8:
    if (ctx->pc == 0x22A0B8u) {
        ctx->pc = 0x22A0B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22A0B4u;
        // 0x22a0b8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22A0BCu;
        goto label_22a0bc;
    }
    ctx->pc = 0x22A0B4u;
    SET_GPR_U32(ctx, 31, 0x22A0BCu);
    ctx->pc = 0x22A0B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22A0B4u;
    // 0x22a0b8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2271B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2271B8u, 0x22A0B4u, 0x22A0BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22A0BCu;
label_22a0bc:
    // 0x22a0bc: 0x8e4e0004  lw          $t6, 0x4($s2)
    ctx->pc = 0x22a0bcu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_22a0c0:
    // 0x22a0c0: 0xafb10010  sw          $s1, 0x10($sp)
    ctx->pc = 0x22a0c0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 17));
label_22a0c4:
    // 0x22a0c4: 0xafae0000  sw          $t6, 0x0($sp)
    ctx->pc = 0x22a0c4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 14));
label_22a0c8:
    // 0x22a0c8: 0x8dcf0004  lw          $t7, 0x4($t6)
    ctx->pc = 0x22a0c8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
label_22a0cc:
    // 0x22a0cc: 0xafaf0000  sw          $t7, 0x0($sp)
    ctx->pc = 0x22a0ccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 15));
label_22a0d0:
    // 0x22a0d0: 0x8de40008  lw          $a0, 0x8($t7)
    ctx->pc = 0x22a0d0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 8)));
label_22a0d4:
    // 0x22a0d4: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x22a0d4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_22a0d8:
    // 0x22a0d8: 0x8dc20034  lw          $v0, 0x34($t6)
    ctx->pc = 0x22a0d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 52)));
label_22a0dc:
    // 0x22a0dc: 0x40f809  jalr        $v0
label_22a0e0:
    if (ctx->pc == 0x22A0E0u) {
        ctx->pc = 0x22A0E4u;
        goto label_22a0e4;
    }
    ctx->pc = 0x22A0DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x22A0E4u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22A0DCu, 0x22A0E4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22A0E4u;
label_22a0e4:
    // 0x22a0e4: 0xdfb00030  ld          $s0, 0x30($sp)
    ctx->pc = 0x22a0e4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_22a0e8:
    // 0x22a0e8: 0xdfb10038  ld          $s1, 0x38($sp)
    ctx->pc = 0x22a0e8u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 56)));
label_22a0ec:
    // 0x22a0ec: 0xdfb20040  ld          $s2, 0x40($sp)
    ctx->pc = 0x22a0ecu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 64)));
label_22a0f0:
    // 0x22a0f0: 0xdfbf0048  ld          $ra, 0x48($sp)
    ctx->pc = 0x22a0f0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 72)));
label_22a0f4:
    // 0x22a0f4: 0x3e00008  jr          $ra
label_22a0f8:
    if (ctx->pc == 0x22A0F8u) {
        ctx->pc = 0x22A0F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22A0F4u;
        // 0x22a0f8: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22A0FCu;
        goto label_22a0fc;
    }
    ctx->pc = 0x22A0F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x22A0F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22A0F4u;
        // 0x22a0f8: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22A0F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x22A0FCu;
label_22a0fc:
    // 0x22a0fc: 0x0  nop
    ctx->pc = 0x22a0fcu;
    // NOP
    ctx->pc = 0x22a100u;
}
