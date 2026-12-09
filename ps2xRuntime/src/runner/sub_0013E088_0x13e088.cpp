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

// Function: sub_0013E088
// Address: 0x13e088 - 0x13e168
void sub_0013E088_0x13e088(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0013E088_0x13e088");
#endif

    switch (ctx->pc) {
        case 0x13e09cu: goto label_13e09c;
        case 0x13e0a4u: goto label_13e0a4;
        case 0x13e0b8u: goto label_13e0b8;
        case 0x13e124u: goto label_13e124;
        case 0x13e154u: goto label_13e154;
        default: break;
    }

    ctx->pc = 0x13e088u;

    // 0x13e088: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x13e088u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x13e08c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x13e08cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x13e090: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x13e090u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x13e094: 0xc051596  jal         func_145658
    ctx->pc = 0x13E094u;
    SET_GPR_U32(ctx, 31, 0x13E09Cu);
    ctx->pc = 0x13E098u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13E094u;
    // 0x13e098: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x145658u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x145658u, 0x13E094u, 0x13E09Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13E09Cu;
label_13e09c:
    // 0x13e09c: 0xc04339c  jal         func_10CE70
    ctx->pc = 0x13E09Cu;
    SET_GPR_U32(ctx, 31, 0x13E0A4u);
    ctx->pc = 0x13E0A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13E09Cu;
    // 0x13e0a0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10CE70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10CE70u, 0x13E09Cu, 0x13E0A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13E0A4u;
label_13e0a4:
    // 0x13e0a4: 0x3c040028  lui         $a0, 0x28
    ctx->pc = 0x13e0a4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)40 << 16));
    // 0x13e0a8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x13e0a8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13e0ac: 0x2406ffff  addiu       $a2, $zero, -0x1
    ctx->pc = 0x13e0acu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x13e0b0: 0xc059b40  jal         func_166D00
    ctx->pc = 0x13E0B0u;
    SET_GPR_U32(ctx, 31, 0x13E0B8u);
    ctx->pc = 0x13E0B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13E0B0u;
    // 0x13e0b4: 0x24847c14  addiu       $a0, $a0, 0x7C14 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 31764));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166D00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166D00u, 0x13E0B0u, 0x13E0B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13E0B8u;
label_13e0b8:
    // 0x13e0b8: 0x10400026  beqz        $v0, . + 4 + (0x26 << 2)
    ctx->pc = 0x13E0B8u;
    {
        const bool branch_taken_0x13e0b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x13E0BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13E0B8u;
        // 0x13e0bc: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13e0b8) {
            ctx->pc = 0x13E154u;
            goto label_13e154;
        }
    }
    ctx->pc = 0x13E0C0u;
    // 0x13e0c0: 0xaf828bc8  sw          $v0, -0x7438($gp)
    ctx->pc = 0x13e0c0u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294937544), GPR_U32(ctx, 2));
    // 0x13e0c4: 0x3c0f0036  lui         $t7, 0x36
    ctx->pc = 0x13e0c4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)54 << 16));
    // 0x13e0c8: 0x25eff500  addiu       $t7, $t7, -0xB00
    ctx->pc = 0x13e0c8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294964480));
    // 0x13e0cc: 0x240effff  addiu       $t6, $zero, -0x1
    ctx->pc = 0x13e0ccu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x13e0d0: 0xac4f0018  sw          $t7, 0x18($v0)
    ctx->pc = 0x13e0d0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 24), GPR_U32(ctx, 15));
    // 0x13e0d4: 0xac4e004c  sw          $t6, 0x4C($v0)
    ctx->pc = 0x13e0d4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 76), GPR_U32(ctx, 14));
    // 0x13e0d8: 0x3c0f0014  lui         $t7, 0x14
    ctx->pc = 0x13e0d8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)20 << 16));
    // 0x13e0dc: 0x944d0006  lhu         $t5, 0x6($v0)
    ctx->pc = 0x13e0dcu;
    SET_GPR_ZE32(ctx, 13, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 6)));
    // 0x13e0e0: 0x25efd6e0  addiu       $t7, $t7, -0x2920
    ctx->pc = 0x13e0e0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294956768));
    // 0x13e0e4: 0x3c0e003d  lui         $t6, 0x3D
    ctx->pc = 0x13e0e4u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)61 << 16));
    // 0x13e0e8: 0xac4f001c  sw          $t7, 0x1C($v0)
    ctx->pc = 0x13e0e8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 28), GPR_U32(ctx, 15));
    // 0x13e0ec: 0x25cc3448  addiu       $t4, $t6, 0x3448
    ctx->pc = 0x13e0ecu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 14), 13384));
    // 0x13e0f0: 0x3c0e0014  lui         $t6, 0x14
    ctx->pc = 0x13e0f0u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)20 << 16));
    // 0x13e0f4: 0x35ad0001  ori         $t5, $t5, 0x1
    ctx->pc = 0x13e0f4u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) | (uint64_t)(uint16_t)1);
    // 0x13e0f8: 0x3c0f0014  lui         $t7, 0x14
    ctx->pc = 0x13e0f8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)20 << 16));
    // 0x13e0fc: 0xa44d0006  sh          $t5, 0x6($v0)
    ctx->pc = 0x13e0fcu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 6), (uint16_t)GPR_U32(ctx, 13));
    // 0x13e100: 0x25efdb40  addiu       $t7, $t7, -0x24C0
    ctx->pc = 0x13e100u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294957888));
    // 0x13e104: 0x25cedb70  addiu       $t6, $t6, -0x2490
    ctx->pc = 0x13e104u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294957936));
    // 0x13e108: 0xac4f0024  sw          $t7, 0x24($v0)
    ctx->pc = 0x13e108u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 36), GPR_U32(ctx, 15));
    // 0x13e10c: 0x258b1800  addiu       $t3, $t4, 0x1800
    ctx->pc = 0x13e10cu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 12), 6144));
    // 0x13e110: 0xac4e0020  sw          $t6, 0x20($v0)
    ctx->pc = 0x13e110u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 32), GPR_U32(ctx, 14));
    // 0x13e114: 0x3c0f0014  lui         $t7, 0x14
    ctx->pc = 0x13e114u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)20 << 16));
    // 0x13e118: 0x25efdba8  addiu       $t7, $t7, -0x2458
    ctx->pc = 0x13e118u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294957992));
    // 0x13e11c: 0xac4f0028  sw          $t7, 0x28($v0)
    ctx->pc = 0x13e11cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 40), GPR_U32(ctx, 15));
    // 0x13e120: 0xad800000  sw          $zero, 0x0($t4)
    ctx->pc = 0x13e120u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x3D3448u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x3D3448u, _value); } while (0);
label_13e124:
    // 0x13e124: 0xad800004  sw          $zero, 0x4($t4)
    ctx->pc = 0x13e124u;
    WRITE32(ADD32(GPR_U32(ctx, 12), 4), GPR_U32(ctx, 0));
    // 0x13e128: 0xad800008  sw          $zero, 0x8($t4)
    ctx->pc = 0x13e128u;
    WRITE32(ADD32(GPR_U32(ctx, 12), 8), GPR_U32(ctx, 0));
    // 0x13e12c: 0x258c000c  addiu       $t4, $t4, 0xC
    ctx->pc = 0x13e12cu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 12));
    // 0x13e130: 0x18b782a  slt         $t7, $t4, $t3
    ctx->pc = 0x13e130u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 12) < (int64_t)GPR_S64(ctx, 11)) ? 1 : 0);
    // 0x13e134: 0x0  nop
    ctx->pc = 0x13e134u;
    // NOP
    // 0x13e138: 0x55e0fffa  bnel        $t7, $zero, . + 4 + (-0x6 << 2)
    ctx->pc = 0x13E138u;
    {
        const bool branch_taken_0x13e138 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x13e138) {
            ctx->pc = 0x13E13Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x13E138u;
            // 0x13e13c: 0xad800000  sw          $zero, 0x0($t4) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 12), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x13E124u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_13e124;
        }
    }
    ctx->pc = 0x13E140u;
    // 0x13e140: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x13e140u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13e144: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x13e144u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x13e148: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x13e148u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x13e14c: 0x804f130  j           func_13C4C0
    ctx->pc = 0x13E14Cu;
    ctx->pc = 0x13E150u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13E14Cu;
    // 0x13e150: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13C4C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13C4C0u, 0x13E14Cu, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x13E154u;
label_13e154:
    // 0x13e154: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x13e154u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x13e158: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x13e158u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x13e15c: 0x3e00008  jr          $ra
    ctx->pc = 0x13E15Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x13E160u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13E15Cu;
        // 0x13e160: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13E15Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x13E164u;
    // 0x13e164: 0x0  nop
    ctx->pc = 0x13e164u;
    // NOP
    ctx->pc = 0x13e168u;
}
