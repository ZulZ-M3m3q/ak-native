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

// Function: sub_00261E80
// Address: 0x261e80 - 0x261f30
void sub_00261E80_0x261e80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00261E80_0x261e80");
#endif

    switch (ctx->pc) {
        case 0x261eb0u: goto label_261eb0;
        case 0x261ec0u: goto label_261ec0;
        case 0x261edcu: goto label_261edc;
        case 0x261ee8u: goto label_261ee8;
        case 0x261ef0u: goto label_261ef0;
        case 0x261f04u: goto label_261f04;
        case 0x261f0cu: goto label_261f0c;
        case 0x261f14u: goto label_261f14;
        case 0x261f1cu: goto label_261f1c;
        case 0x261f24u: goto label_261f24;
        case 0x261f2cu: goto label_261f2c;
        default: break;
    }

    ctx->pc = 0x261e80u;

    // 0x261e80: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x261e80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x261e84: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x261e84u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x261e88: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x261e88u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x261e8c: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x261e8cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x261e90: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x261e90u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x261e94: 0x8c8f004c  lw          $t7, 0x4C($a0)
    ctx->pc = 0x261e94u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 76)));
    // 0x261e98: 0x15e0000a  bnez        $t7, . + 4 + (0xA << 2)
    ctx->pc = 0x261E98u;
    {
        const bool branch_taken_0x261e98 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x261E9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x261E98u;
        // 0x261e9c: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x261e98) {
            ctx->pc = 0x261EC4u;
            goto label_261ec4;
        }
    }
    ctx->pc = 0x261EA0u;
    // 0x261ea0: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x261ea0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x261ea4: 0x24040008  addiu       $a0, $zero, 0x8
    ctx->pc = 0x261ea4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x261ea8: 0xc07af0a  jal         func_1EBC28
    ctx->pc = 0x261EA8u;
    SET_GPR_U32(ctx, 31, 0x261EB0u);
    ctx->pc = 0x261EACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x261EA8u;
    // 0x261eac: 0xa20f0010  sb          $t7, 0x10($s0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 16), 16), (uint8_t)GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EBC28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EBC28u, 0x261EA8u, 0x261EB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x261EB0u;
label_261eb0:
    // 0x261eb0: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x261eb0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x261eb4: 0x26050080  addiu       $a1, $s0, 0x80
    ctx->pc = 0x261eb4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 128));
    // 0x261eb8: 0xc07c79c  jal         func_1F1E70
    ctx->pc = 0x261EB8u;
    SET_GPR_U32(ctx, 31, 0x261EC0u);
    ctx->pc = 0x261EBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x261EB8u;
    // 0x261ebc: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F1E70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F1E70u, 0x261EB8u, 0x261EC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x261EC0u;
label_261ec0:
    // 0x261ec0: 0xae12004c  sw          $s2, 0x4C($s0)
    ctx->pc = 0x261ec0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 76), GPR_U32(ctx, 18));
label_261ec4:
    // 0x261ec4: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x261ec4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x261ec8: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x261ec8u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x261ecc: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x261eccu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x261ed0: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x261ed0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x261ed4: 0x3e00008  jr          $ra
    ctx->pc = 0x261ED4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x261ED8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x261ED4u;
        // 0x261ed8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x261ED4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x261EDCu;
label_261edc:
    // 0x261edc: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x261edcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x261ee0: 0xc07ab4c  jal         func_1EAD30
    ctx->pc = 0x261EE0u;
    SET_GPR_U32(ctx, 31, 0x261EE8u);
    ctx->pc = 0x261EE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x261EE0u;
    // 0x261ee4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EAD30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EAD30u, 0x261EE0u, 0x261EE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x261EE8u;
label_261ee8:
    // 0x261ee8: 0xc07c63c  jal         func_1F18F0
    ctx->pc = 0x261EE8u;
    SET_GPR_U32(ctx, 31, 0x261EF0u);
    ctx->pc = 0x261EECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x261EE8u;
    // 0x261eec: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F18F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F18F0u, 0x261EE8u, 0x261EF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x261EF0u;
label_261ef0:
    // 0x261ef0: 0x8e10004c  lw          $s0, 0x4C($s0)
    ctx->pc = 0x261ef0u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 76)));
    // 0x261ef4: 0x12000005  beqz        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x261EF4u;
    {
        const bool branch_taken_0x261ef4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x261ef4) {
            ctx->pc = 0x261F0Cu;
            goto label_261f0c;
        }
    }
    ctx->pc = 0x261EFCu;
    // 0x261efc: 0xc07c7b2  jal         func_1F1EC8
    ctx->pc = 0x261EFCu;
    SET_GPR_U32(ctx, 31, 0x261F04u);
    ctx->pc = 0x261F00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x261EFCu;
    // 0x261f00: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F1EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F1EC8u, 0x261EFCu, 0x261F04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x261F04u;
label_261f04:
    // 0x261f04: 0xc07ab4c  jal         func_1EAD30
    ctx->pc = 0x261F04u;
    SET_GPR_U32(ctx, 31, 0x261F0Cu);
    ctx->pc = 0x261F08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x261F04u;
    // 0x261f08: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EAD30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EAD30u, 0x261F04u, 0x261F0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x261F0Cu;
label_261f0c:
    // 0x261f0c: 0xc07aed2  jal         func_1EBB48
    ctx->pc = 0x261F0Cu;
    SET_GPR_U32(ctx, 31, 0x261F14u);
    ctx->pc = 0x1EBB48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EBB48u, 0x261F0Cu, 0x261F14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x261F14u;
label_261f14:
    // 0x261f14: 0x1000fff4  b           . + 4 + (-0xC << 2)
    ctx->pc = 0x261F14u;
    {
        const bool branch_taken_0x261f14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x261F18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x261F14u;
        // 0x261f18: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x261f14) {
            ctx->pc = 0x261EE8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_261ee8;
        }
    }
    ctx->pc = 0x261F1Cu;
label_261f1c:
    // 0x261f1c: 0xc07c654  jal         func_1F1950
    ctx->pc = 0x261F1Cu;
    SET_GPR_U32(ctx, 31, 0x261F24u);
    ctx->pc = 0x261F20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x261F1Cu;
    // 0x261f20: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F1950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F1950u, 0x261F1Cu, 0x261F24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x261F24u;
label_261f24:
    // 0x261f24: 0xc07e820  jal         func_1FA080
    ctx->pc = 0x261F24u;
    SET_GPR_U32(ctx, 31, 0x261F2Cu);
    ctx->pc = 0x261F28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x261F24u;
    // 0x261f28: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FA080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FA080u, 0x261F24u, 0x261F2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x261F2Cu;
label_261f2c:
    // 0x261f2c: 0x0  nop
    ctx->pc = 0x261f2cu;
    // NOP
    ctx->pc = 0x261f30u;
}
