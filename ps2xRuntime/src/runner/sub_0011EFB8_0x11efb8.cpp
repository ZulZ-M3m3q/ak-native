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

// Function: sub_0011EFB8
// Address: 0x11efb8 - 0x11f038
void sub_0011EFB8_0x11efb8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0011EFB8_0x11efb8");
#endif

    switch (ctx->pc) {
        case 0x11efd8u: goto label_11efd8;
        case 0x11f014u: goto label_11f014;
        case 0x11f024u: goto label_11f024;
        default: break;
    }

    ctx->pc = 0x11efb8u;

    // 0x11efb8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x11efb8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x11efbc: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x11efbcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11efc0: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x11efc0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x11efc4: 0x3c040028  lui         $a0, 0x28
    ctx->pc = 0x11efc4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)40 << 16));
    // 0x11efc8: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x11efc8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x11efcc: 0x24847c14  addiu       $a0, $a0, 0x7C14
    ctx->pc = 0x11efccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 31764));
    // 0x11efd0: 0xc059b40  jal         func_166D00
    ctx->pc = 0x11EFD0u;
    SET_GPR_U32(ctx, 31, 0x11EFD8u);
    ctx->pc = 0x11EFD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11EFD0u;
    // 0x11efd4: 0x2406ffff  addiu       $a2, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166D00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166D00u, 0x11EFD0u, 0x11EFD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11EFD8u;
label_11efd8:
    // 0x11efd8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x11efd8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11efdc: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x11EFDCu;
    {
        const bool branch_taken_0x11efdc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x11EFE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11EFDCu;
        // 0x11efe0: 0x24050108  addiu       $a1, $zero, 0x108 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 264));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11efdc) {
            ctx->pc = 0x11F028u;
            goto label_11f028;
        }
    }
    ctx->pc = 0x11EFE4u;
    // 0x11efe4: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x11efe4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x11efe8: 0x3c0e0012  lui         $t6, 0x12
    ctx->pc = 0x11efe8u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)18 << 16));
    // 0x11efec: 0x25ef76e8  addiu       $t7, $t7, 0x76E8
    ctx->pc = 0x11efecu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 30440));
    // 0x11eff0: 0x25ceef70  addiu       $t6, $t6, -0x1090
    ctx->pc = 0x11eff0u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294963056));
    // 0x11eff4: 0xac4f0018  sw          $t7, 0x18($v0)
    ctx->pc = 0x11eff4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 24), GPR_U32(ctx, 15));
    // 0x11eff8: 0x3c040035  lui         $a0, 0x35
    ctx->pc = 0x11eff8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)53 << 16));
    // 0x11effc: 0xac4e0020  sw          $t6, 0x20($v0)
    ctx->pc = 0x11effcu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 32), GPR_U32(ctx, 14));
    // 0x11f000: 0x248476f8  addiu       $a0, $a0, 0x76F8
    ctx->pc = 0x11f000u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 30456));
    // 0x11f004: 0x3c0f0012  lui         $t7, 0x12
    ctx->pc = 0x11f004u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)18 << 16));
    // 0x11f008: 0x25efeee8  addiu       $t7, $t7, -0x1118
    ctx->pc = 0x11f008u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294962920));
    // 0x11f00c: 0xc059830  jal         func_1660C0
    ctx->pc = 0x11F00Cu;
    SET_GPR_U32(ctx, 31, 0x11F014u);
    ctx->pc = 0x11F010u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11F00Cu;
    // 0x11f010: 0xac4f001c  sw          $t7, 0x1C($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 28), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1660C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1660C0u, 0x11F00Cu, 0x11F014u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11F014u;
label_11f014:
    // 0x11f014: 0xae02003c  sw          $v0, 0x3C($s0)
    ctx->pc = 0x11f014u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 60), GPR_U32(ctx, 2));
    // 0x11f018: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x11f018u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x11f01c: 0xc085e8e  jal         func_217A38
    ctx->pc = 0x11F01Cu;
    SET_GPR_U32(ctx, 31, 0x11F024u);
    ctx->pc = 0x11F020u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11F01Cu;
    // 0x11f020: 0xae040040  sw          $a0, 0x40($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 64), GPR_U32(ctx, 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x217A38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x217A38u, 0x11F01Cu, 0x11F024u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11F024u;
label_11f024:
    // 0x11f024: 0xaf908658  sw          $s0, -0x79A8($gp)
    ctx->pc = 0x11f024u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294936152), GPR_U32(ctx, 16));
label_11f028:
    // 0x11f028: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x11f028u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x11f02c: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x11f02cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x11f030: 0x3e00008  jr          $ra
    ctx->pc = 0x11F030u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x11F034u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11F030u;
        // 0x11f034: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11F030u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x11F038u;
}
