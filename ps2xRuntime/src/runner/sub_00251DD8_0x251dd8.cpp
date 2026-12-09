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

// Function: sub_00251DD8
// Address: 0x251dd8 - 0x251ee0
void sub_00251DD8_0x251dd8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00251DD8_0x251dd8");
#endif

    switch (ctx->pc) {
        case 0x251e08u: goto label_251e08;
        case 0x251e18u: goto label_251e18;
        case 0x251e28u: goto label_251e28;
        case 0x251e38u: goto label_251e38;
        case 0x251e40u: goto label_251e40;
        case 0x251e48u: goto label_251e48;
        case 0x251e5cu: goto label_251e5c;
        case 0x251e74u: goto label_251e74;
        case 0x251e84u: goto label_251e84;
        case 0x251e94u: goto label_251e94;
        case 0x251e9cu: goto label_251e9c;
        case 0x251ea4u: goto label_251ea4;
        case 0x251eacu: goto label_251eac;
        case 0x251eb4u: goto label_251eb4;
        case 0x251ec8u: goto label_251ec8;
        case 0x251ed4u: goto label_251ed4;
        case 0x251edcu: goto label_251edc;
        default: break;
    }

    ctx->pc = 0x251dd8u;

    // 0x251dd8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x251dd8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x251ddc: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x251ddcu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x251de0: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x251de0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
    // 0x251de4: 0x25ef9e98  addiu       $t7, $t7, -0x6168
    ctx->pc = 0x251de4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294942360));
    // 0x251de8: 0xffb10018  sd          $s1, 0x18($sp)
    ctx->pc = 0x251de8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 17));
    // 0x251dec: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x251decu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x251df0: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x251df0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x251df4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x251df4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x251df8: 0xae0f0000  sw          $t7, 0x0($s0)
    ctx->pc = 0x251df8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 15));
    // 0x251dfc: 0x8c840018  lw          $a0, 0x18($a0)
    ctx->pc = 0x251dfcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x251e00: 0xc093508  jal         func_24D420
    ctx->pc = 0x251E00u;
    SET_GPR_U32(ctx, 31, 0x251E08u);
    ctx->pc = 0x251E04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x251E00u;
    // 0x251e04: 0x2484fff4  addiu       $a0, $a0, -0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967284));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24D420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24D420u, 0x251E00u, 0x251E08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x251E08u;
label_251e08:
    // 0x251e08: 0x8e040014  lw          $a0, 0x14($s0)
    ctx->pc = 0x251e08u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x251e0c: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x251e0cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x251e10: 0xc093508  jal         func_24D420
    ctx->pc = 0x251E10u;
    SET_GPR_U32(ctx, 31, 0x251E18u);
    ctx->pc = 0x251E14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x251E10u;
    // 0x251e14: 0x2484fff4  addiu       $a0, $a0, -0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967284));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24D420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24D420u, 0x251E10u, 0x251E18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x251E18u;
label_251e18:
    // 0x251e18: 0x8e040010  lw          $a0, 0x10($s0)
    ctx->pc = 0x251e18u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x251e1c: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x251e1cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x251e20: 0xc093508  jal         func_24D420
    ctx->pc = 0x251E20u;
    SET_GPR_U32(ctx, 31, 0x251E28u);
    ctx->pc = 0x251E24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x251E20u;
    // 0x251e24: 0x2484fff4  addiu       $a0, $a0, -0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967284));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24D420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24D420u, 0x251E20u, 0x251E28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x251E28u;
label_251e28:
    // 0x251e28: 0x8e04000c  lw          $a0, 0xC($s0)
    ctx->pc = 0x251e28u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x251e2c: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x251e2cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x251e30: 0xc093508  jal         func_24D420
    ctx->pc = 0x251E30u;
    SET_GPR_U32(ctx, 31, 0x251E38u);
    ctx->pc = 0x251E34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x251E30u;
    // 0x251e34: 0x2484fff4  addiu       $a0, $a0, -0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967284));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24D420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24D420u, 0x251E30u, 0x251E38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x251E38u;
label_251e38:
    // 0x251e38: 0xc07b98c  jal         func_1EE630
    ctx->pc = 0x251E38u;
    SET_GPR_U32(ctx, 31, 0x251E40u);
    ctx->pc = 0x251E3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x251E38u;
    // 0x251e3c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EE630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EE630u, 0x251E38u, 0x251E40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x251E40u;
label_251e40:
    // 0x251e40: 0xc07ab4c  jal         func_1EAD30
    ctx->pc = 0x251E40u;
    SET_GPR_U32(ctx, 31, 0x251E48u);
    ctx->pc = 0x251E44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x251E40u;
    // 0x251e44: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EAD30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EAD30u, 0x251E40u, 0x251E48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x251E48u;
label_251e48:
    // 0x251e48: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x251e48u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x251e4c: 0xdfb10018  ld          $s1, 0x18($sp)
    ctx->pc = 0x251e4cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x251e50: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x251e50u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x251e54: 0x3e00008  jr          $ra
    ctx->pc = 0x251E54u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x251E58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x251E54u;
        // 0x251e58: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x251E54u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x251E5Cu;
label_251e5c:
    // 0x251e5c: 0x8e0f0014  lw          $t7, 0x14($s0)
    ctx->pc = 0x251e5cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x251e60: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x251e60u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x251e64: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x251e64u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x251e68: 0x25effff4  addiu       $t7, $t7, -0xC
    ctx->pc = 0x251e68u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967284));
    // 0x251e6c: 0xc093508  jal         func_24D420
    ctx->pc = 0x251E6Cu;
    SET_GPR_U32(ctx, 31, 0x251E74u);
    ctx->pc = 0x251E70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x251E6Cu;
    // 0x251e70: 0x1e0202d  daddu       $a0, $t7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24D420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24D420u, 0x251E6Cu, 0x251E74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x251E74u;
label_251e74:
    // 0x251e74: 0x8e040010  lw          $a0, 0x10($s0)
    ctx->pc = 0x251e74u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x251e78: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x251e78u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x251e7c: 0xc093508  jal         func_24D420
    ctx->pc = 0x251E7Cu;
    SET_GPR_U32(ctx, 31, 0x251E84u);
    ctx->pc = 0x251E80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x251E7Cu;
    // 0x251e80: 0x2484fff4  addiu       $a0, $a0, -0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967284));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24D420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24D420u, 0x251E7Cu, 0x251E84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x251E84u;
label_251e84:
    // 0x251e84: 0x8e04000c  lw          $a0, 0xC($s0)
    ctx->pc = 0x251e84u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x251e88: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x251e88u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x251e8c: 0xc093508  jal         func_24D420
    ctx->pc = 0x251E8Cu;
    SET_GPR_U32(ctx, 31, 0x251E94u);
    ctx->pc = 0x251E90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x251E8Cu;
    // 0x251e90: 0x2484fff4  addiu       $a0, $a0, -0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967284));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24D420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24D420u, 0x251E8Cu, 0x251E94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x251E94u;
label_251e94:
    // 0x251e94: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x251E94u;
    {
        const bool branch_taken_0x251e94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x251e94) {
            ctx->pc = 0x251ECCu;
            goto label_251ecc;
        }
    }
    ctx->pc = 0x251E9Cu;
label_251e9c:
    // 0x251e9c: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x251E9Cu;
    {
        const bool branch_taken_0x251e9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x251e9c) {
            ctx->pc = 0x251EC0u;
            goto label_251ec0;
        }
    }
    ctx->pc = 0x251EA4u;
label_251ea4:
    // 0x251ea4: 0x1000fff3  b           . + 4 + (-0xD << 2)
    ctx->pc = 0x251EA4u;
    {
        const bool branch_taken_0x251ea4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x251EA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x251EA4u;
        // 0x251ea8: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x251ea4) {
            ctx->pc = 0x251E74u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_251e74;
        }
    }
    ctx->pc = 0x251EACu;
label_251eac:
    // 0x251eac: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x251EACu;
    {
        const bool branch_taken_0x251eac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x251eac) {
            ctx->pc = 0x251EC0u;
            goto label_251ec0;
        }
    }
    ctx->pc = 0x251EB4u;
label_251eb4:
    // 0x251eb4: 0x1000fff3  b           . + 4 + (-0xD << 2)
    ctx->pc = 0x251EB4u;
    {
        const bool branch_taken_0x251eb4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x251EB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x251EB4u;
        // 0x251eb8: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x251eb4) {
            ctx->pc = 0x251E84u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_251e84;
        }
    }
    ctx->pc = 0x251EBCu;
    // 0x251ebc: 0x0  nop
    ctx->pc = 0x251ebcu;
    // NOP
label_251ec0:
    // 0x251ec0: 0xc07ae84  jal         func_1EBA10
    ctx->pc = 0x251EC0u;
    SET_GPR_U32(ctx, 31, 0x251EC8u);
    ctx->pc = 0x1EBA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EBA10u, 0x251EC0u, 0x251EC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x251EC8u;
label_251ec8:
    // 0x251ec8: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x251ec8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_251ecc:
    // 0x251ecc: 0xc07b98c  jal         func_1EE630
    ctx->pc = 0x251ECCu;
    SET_GPR_U32(ctx, 31, 0x251ED4u);
    ctx->pc = 0x251ED0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x251ECCu;
    // 0x251ed0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EE630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EE630u, 0x251ECCu, 0x251ED4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x251ED4u;
label_251ed4:
    // 0x251ed4: 0xc07e820  jal         func_1FA080
    ctx->pc = 0x251ED4u;
    SET_GPR_U32(ctx, 31, 0x251EDCu);
    ctx->pc = 0x251ED8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x251ED4u;
    // 0x251ed8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FA080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FA080u, 0x251ED4u, 0x251EDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x251EDCu;
label_251edc:
    // 0x251edc: 0x0  nop
    ctx->pc = 0x251edcu;
    // NOP
    ctx->pc = 0x251ee0u;
}
