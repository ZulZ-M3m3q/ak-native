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

// Function: sub_00242810
// Address: 0x242810 - 0x242890
void sub_00242810_0x242810(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00242810_0x242810");
#endif

    switch (ctx->pc) {
        case 0x24282cu: goto label_24282c;
        case 0x242878u: goto label_242878;
        default: break;
    }

    ctx->pc = 0x242810u;

    // 0x242810: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x242810u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x242814: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x242814u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x242818: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x242818u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x24281c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x24281cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x242820: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x242820u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x242824: 0xc08f07c  jal         func_23C1F0
    ctx->pc = 0x242824u;
    SET_GPR_U32(ctx, 31, 0x24282Cu);
    ctx->pc = 0x242828u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x242824u;
    // 0x242828: 0x24040024  addiu       $a0, $zero, 0x24 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23C1F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23C1F0u, 0x242824u, 0x24282Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24282Cu;
label_24282c:
    // 0x24282c: 0xac400004  sw          $zero, 0x4($v0)
    ctx->pc = 0x24282cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 0));
    // 0x242830: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x242830u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
    // 0x242834: 0xac400008  sw          $zero, 0x8($v0)
    ctx->pc = 0x242834u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 0));
    // 0x242838: 0x25ef7a60  addiu       $t7, $t7, 0x7A60
    ctx->pc = 0x242838u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 31328));
    // 0x24283c: 0xac4f0000  sw          $t7, 0x0($v0)
    ctx->pc = 0x24283cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 15));
    // 0x242840: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x242840u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x242844: 0x922e000c  lbu         $t6, 0xC($s1)
    ctx->pc = 0x242844u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x242848: 0x26250020  addiu       $a1, $s1, 0x20
    ctx->pc = 0x242848u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 32));
    // 0x24284c: 0x24440020  addiu       $a0, $v0, 0x20
    ctx->pc = 0x24284cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 32));
    // 0x242850: 0xa04e000c  sb          $t6, 0xC($v0)
    ctx->pc = 0x242850u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 12), (uint8_t)GPR_U32(ctx, 14));
    // 0x242854: 0x8e2f0010  lw          $t7, 0x10($s1)
    ctx->pc = 0x242854u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x242858: 0x8e2e0014  lw          $t6, 0x14($s1)
    ctx->pc = 0x242858u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x24285c: 0xac4f0010  sw          $t7, 0x10($v0)
    ctx->pc = 0x24285cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 16), GPR_U32(ctx, 15));
    // 0x242860: 0xac4e0014  sw          $t6, 0x14($v0)
    ctx->pc = 0x242860u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 20), GPR_U32(ctx, 14));
    // 0x242864: 0x8e2f0018  lw          $t7, 0x18($s1)
    ctx->pc = 0x242864u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
    // 0x242868: 0x8e2e001c  lw          $t6, 0x1C($s1)
    ctx->pc = 0x242868u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
    // 0x24286c: 0xac4f0018  sw          $t7, 0x18($v0)
    ctx->pc = 0x24286cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 24), GPR_U32(ctx, 15));
    // 0x242870: 0xc08d516  jal         func_235458
    ctx->pc = 0x242870u;
    SET_GPR_U32(ctx, 31, 0x242878u);
    ctx->pc = 0x242874u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x242870u;
    // 0x242874: 0xac4e001c  sw          $t6, 0x1C($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 28), GPR_U32(ctx, 14));
    ctx->in_delay_slot = false;
    ctx->pc = 0x235458u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x235458u, 0x242870u, 0x242878u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x242878u;
label_242878:
    // 0x242878: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x242878u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24287c: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x24287cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x242880: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x242880u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x242884: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x242884u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x242888: 0x3e00008  jr          $ra
    ctx->pc = 0x242888u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24288Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x242888u;
        // 0x24288c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x242888u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x242890u;
}
