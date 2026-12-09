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

// Function: sub_0021A7D8
// Address: 0x21a7d8 - 0x21a840
void sub_0021A7D8_0x21a7d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0021A7D8_0x21a7d8");
#endif

    switch (ctx->pc) {
        case 0x21a804u: goto label_21a804;
        case 0x21a80cu: goto label_21a80c;
        case 0x21a814u: goto label_21a814;
        case 0x21a81cu: goto label_21a81c;
        case 0x21a824u: goto label_21a824;
        case 0x21a830u: goto label_21a830;
        default: break;
    }

    ctx->pc = 0x21a7d8u;

    // 0x21a7d8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x21a7d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x21a7dc: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x21a7dcu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
    // 0x21a7e0: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x21a7e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x21a7e4: 0x25ef5be0  addiu       $t7, $t7, 0x5BE0
    ctx->pc = 0x21a7e4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 23520));
    // 0x21a7e8: 0x25ee0040  addiu       $t6, $t7, 0x40
    ctx->pc = 0x21a7e8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 15), 64));
    // 0x21a7ec: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x21a7ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x21a7f0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x21a7f0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21a7f4: 0xae0f0000  sw          $t7, 0x0($s0)
    ctx->pc = 0x21a7f4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 15));
    // 0x21a7f8: 0x24841a78  addiu       $a0, $a0, 0x1A78
    ctx->pc = 0x21a7f8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 6776));
    // 0x21a7fc: 0xc0869da  jal         func_21A768
    ctx->pc = 0x21A7FCu;
    SET_GPR_U32(ctx, 31, 0x21A804u);
    ctx->pc = 0x21A800u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21A7FCu;
    // 0x21a800: 0xae0e0004  sw          $t6, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 14));
    ctx->in_delay_slot = false;
    ctx->pc = 0x21A768u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21A768u, 0x21A7FCu, 0x21A804u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21A804u;
label_21a804:
    // 0x21a804: 0xc0869ce  jal         func_21A738
    ctx->pc = 0x21A804u;
    SET_GPR_U32(ctx, 31, 0x21A80Cu);
    ctx->pc = 0x21A808u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21A804u;
    // 0x21a808: 0x26041a58  addiu       $a0, $s0, 0x1A58 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 6744));
    ctx->in_delay_slot = false;
    ctx->pc = 0x21A738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21A738u, 0x21A804u, 0x21A80Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21A80Cu;
label_21a80c:
    // 0x21a80c: 0xc04ca20  jal         func_132880
    ctx->pc = 0x21A80Cu;
    SET_GPR_U32(ctx, 31, 0x21A814u);
    ctx->pc = 0x21A810u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21A80Cu;
    // 0x21a810: 0x26041a4c  addiu       $a0, $s0, 0x1A4C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 6732));
    ctx->in_delay_slot = false;
    ctx->pc = 0x132880u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x132880u, 0x21A80Cu, 0x21A814u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21A814u;
label_21a814:
    // 0x21a814: 0xc04c8d0  jal         func_132340
    ctx->pc = 0x21A814u;
    SET_GPR_U32(ctx, 31, 0x21A81Cu);
    ctx->pc = 0x21A818u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21A814u;
    // 0x21a818: 0x26041a40  addiu       $a0, $s0, 0x1A40 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 6720));
    ctx->in_delay_slot = false;
    ctx->pc = 0x132340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x132340u, 0x21A814u, 0x21A81Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21A81Cu;
label_21a81c:
    // 0x21a81c: 0xc04c764  jal         func_131D90
    ctx->pc = 0x21A81Cu;
    SET_GPR_U32(ctx, 31, 0x21A824u);
    ctx->pc = 0x21A820u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21A81Cu;
    // 0x21a820: 0x26041a34  addiu       $a0, $s0, 0x1A34 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 6708));
    ctx->in_delay_slot = false;
    ctx->pc = 0x131D90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x131D90u, 0x21A81Cu, 0x21A824u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21A824u;
label_21a824:
    // 0x21a824: 0x26100004  addiu       $s0, $s0, 0x4
    ctx->pc = 0x21a824u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    // 0x21a828: 0xc08730e  jal         func_21CC38
    ctx->pc = 0x21A828u;
    SET_GPR_U32(ctx, 31, 0x21A830u);
    ctx->pc = 0x21A82Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21A828u;
    // 0x21a82c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x21CC38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21CC38u, 0x21A828u, 0x21A830u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21A830u;
label_21a830:
    // 0x21a830: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x21a830u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x21a834: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x21a834u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x21a838: 0x3e00008  jr          $ra
    ctx->pc = 0x21A838u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x21A83Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21A838u;
        // 0x21a83c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21A838u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21A840u;
}
