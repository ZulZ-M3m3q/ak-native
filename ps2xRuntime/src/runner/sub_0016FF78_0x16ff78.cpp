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

// Function: sub_0016FF78
// Address: 0x16ff78 - 0x16fff8
void sub_0016FF78_0x16ff78(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0016FF78_0x16ff78");
#endif

    switch (ctx->pc) {
        case 0x16ff78u: goto label_16ff78;
        case 0x16ff7cu: goto label_16ff7c;
        case 0x16ff80u: goto label_16ff80;
        case 0x16ff84u: goto label_16ff84;
        case 0x16ff88u: goto label_16ff88;
        case 0x16ff8cu: goto label_16ff8c;
        case 0x16ff90u: goto label_16ff90;
        case 0x16ff94u: goto label_16ff94;
        case 0x16ff98u: goto label_16ff98;
        case 0x16ff9cu: goto label_16ff9c;
        case 0x16ffa0u: goto label_16ffa0;
        case 0x16ffa4u: goto label_16ffa4;
        case 0x16ffa8u: goto label_16ffa8;
        case 0x16ffacu: goto label_16ffac;
        case 0x16ffb0u: goto label_16ffb0;
        case 0x16ffb4u: goto label_16ffb4;
        case 0x16ffb8u: goto label_16ffb8;
        case 0x16ffbcu: goto label_16ffbc;
        case 0x16ffc0u: goto label_16ffc0;
        case 0x16ffc4u: goto label_16ffc4;
        case 0x16ffc8u: goto label_16ffc8;
        case 0x16ffccu: goto label_16ffcc;
        case 0x16ffd0u: goto label_16ffd0;
        case 0x16ffd4u: goto label_16ffd4;
        case 0x16ffd8u: goto label_16ffd8;
        case 0x16ffdcu: goto label_16ffdc;
        case 0x16ffe0u: goto label_16ffe0;
        case 0x16ffe4u: goto label_16ffe4;
        case 0x16ffe8u: goto label_16ffe8;
        case 0x16ffecu: goto label_16ffec;
        case 0x16fff0u: goto label_16fff0;
        case 0x16fff4u: goto label_16fff4;
        default: break;
    }

    ctx->pc = 0x16ff78u;

label_16ff78:
    // 0x16ff78: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x16ff78u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_16ff7c:
    // 0x16ff7c: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x16ff7cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
label_16ff80:
    // 0x16ff80: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x16ff80u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_16ff84:
    // 0x16ff84: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x16ff84u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
label_16ff88:
    // 0x16ff88: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x16ff88u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
label_16ff8c:
    // 0x16ff8c: 0xe0802d  daddu       $s0, $a3, $zero
    ctx->pc = 0x16ff8cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_16ff90:
    // 0x16ff90: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x16ff90u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_16ff94:
    // 0x16ff94: 0x8caf0008  lw          $t7, 0x8($a1)
    ctx->pc = 0x16ff94u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
label_16ff98:
    // 0x16ff98: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x16ff98u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_16ff9c:
    // 0x16ff9c: 0x8c8e0020  lw          $t6, 0x20($a0)
    ctx->pc = 0x16ff9cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 32)));
label_16ffa0:
    // 0x16ffa0: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x16ffa0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_16ffa4:
    // 0x16ffa4: 0xf7980  sll         $t7, $t7, 6
    ctx->pc = 0x16ffa4u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 6));
label_16ffa8:
    // 0x16ffa8: 0x8dc60008  lw          $a2, 0x8($t6)
    ctx->pc = 0x16ffa8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 8)));
label_16ffac:
    // 0x16ffac: 0xe0202d  daddu       $a0, $a3, $zero
    ctx->pc = 0x16ffacu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_16ffb0:
    // 0x16ffb0: 0xc0794ba  jal         func_1E52E8
label_16ffb4:
    if (ctx->pc == 0x16FFB4u) {
        ctx->pc = 0x16FFB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16FFB0u;
        // 0x16ffb4: 0xcf3021  addu        $a2, $a2, $t7 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 15)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16FFB8u;
        goto label_16ffb8;
    }
    ctx->pc = 0x16FFB0u;
    SET_GPR_U32(ctx, 31, 0x16FFB8u);
    ctx->pc = 0x16FFB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16FFB0u;
    // 0x16ffb4: 0xcf3021  addu        $a2, $a2, $t7 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 15)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E52E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E52E8u, 0x16FFB0u, 0x16FFB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16FFB8u;
label_16ffb8:
    // 0x16ffb8: 0x8e24000c  lw          $a0, 0xC($s1)
    ctx->pc = 0x16ffb8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
label_16ffbc:
    // 0x16ffbc: 0xc05afb0  jal         func_16BEC0
label_16ffc0:
    if (ctx->pc == 0x16FFC0u) {
        ctx->pc = 0x16FFC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16FFBCu;
        // 0x16ffc0: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16FFC4u;
        goto label_16ffc4;
    }
    ctx->pc = 0x16FFBCu;
    SET_GPR_U32(ctx, 31, 0x16FFC4u);
    ctx->pc = 0x16FFC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16FFBCu;
    // 0x16ffc0: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16BEC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16BEC0u, 0x16FFBCu, 0x16FFC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16FFC4u;
label_16ffc4:
    // 0x16ffc4: 0x8e2f000c  lw          $t7, 0xC($s1)
    ctx->pc = 0x16ffc4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
label_16ffc8:
    // 0x16ffc8: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x16ffc8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_16ffcc:
    // 0x16ffcc: 0x8de400e0  lw          $a0, 0xE0($t7)
    ctx->pc = 0x16ffccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 224)));
label_16ffd0:
    // 0x16ffd0: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x16ffd0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_16ffd4:
    // 0x16ffd4: 0x8dcf0024  lw          $t7, 0x24($t6)
    ctx->pc = 0x16ffd4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 36)));
label_16ffd8:
    // 0x16ffd8: 0x1e0f809  jalr        $t7
label_16ffdc:
    if (ctx->pc == 0x16FFDCu) {
        ctx->pc = 0x16FFDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16FFD8u;
        // 0x16ffdc: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16FFE0u;
        goto label_16ffe0;
    }
    ctx->pc = 0x16FFD8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x16FFE0u);
        ctx->pc = 0x16FFDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16FFD8u;
        // 0x16ffdc: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16FFD8u, 0x16FFE0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x16FFE0u;
label_16ffe0:
    // 0x16ffe0: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x16ffe0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_16ffe4:
    // 0x16ffe4: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x16ffe4u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_16ffe8:
    // 0x16ffe8: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x16ffe8u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_16ffec:
    // 0x16ffec: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x16ffecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
label_16fff0:
    // 0x16fff0: 0x3e00008  jr          $ra
label_16fff4:
    if (ctx->pc == 0x16FFF4u) {
        ctx->pc = 0x16FFF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16FFF0u;
        // 0x16fff4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16FFF8u;
        goto label_fallthrough_0x16fff0;
    }
    ctx->pc = 0x16FFF0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x16FFF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16FFF0u;
        // 0x16fff4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16FFF0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x16fff0:
    ctx->pc = 0x16FFF8u;
}
