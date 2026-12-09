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

// Function: sub_00240518
// Address: 0x240518 - 0x240590
void sub_00240518_0x240518(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00240518_0x240518");
#endif

    switch (ctx->pc) {
        case 0x24053cu: goto label_24053c;
        case 0x240564u: goto label_240564;
        case 0x24056cu: goto label_24056c;
        case 0x240574u: goto label_240574;
        case 0x240580u: goto label_240580;
        default: break;
    }

    ctx->pc = 0x240518u;

    // 0x240518: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x240518u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x24051c: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x24051cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
    // 0x240520: 0xffb00020  sd          $s0, 0x20($sp)
    ctx->pc = 0x240520u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 16));
    // 0x240524: 0x25ef7cb8  addiu       $t7, $t7, 0x7CB8
    ctx->pc = 0x240524u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 31928));
    // 0x240528: 0xffbf0028  sd          $ra, 0x28($sp)
    ctx->pc = 0x240528u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 31));
    // 0x24052c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x24052cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x240530: 0xae0f0000  sw          $t7, 0x0($s0)
    ctx->pc = 0x240530u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 15));
    // 0x240534: 0xc092162  jal         func_248588
    ctx->pc = 0x240534u;
    SET_GPR_U32(ctx, 31, 0x24053Cu);
    ctx->pc = 0x240538u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x240534u;
    // 0x240538: 0x24840024  addiu       $a0, $a0, 0x24 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 36));
    ctx->in_delay_slot = false;
    ctx->pc = 0x248588u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x248588u, 0x240534u, 0x24053Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24053Cu;
label_24053c:
    // 0x24053c: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x24053cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
    // 0x240540: 0x8e0e0010  lw          $t6, 0x10($s0)
    ctx->pc = 0x240540u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x240544: 0x25ef7d90  addiu       $t7, $t7, 0x7D90
    ctx->pc = 0x240544u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 32144));
    // 0x240548: 0x8e05000c  lw          $a1, 0xC($s0)
    ctx->pc = 0x240548u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x24054c: 0xae0f0000  sw          $t7, 0x0($s0)
    ctx->pc = 0x24054cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 15));
    // 0x240550: 0x27a60010  addiu       $a2, $sp, 0x10
    ctx->pc = 0x240550u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x240554: 0x24a5017c  addiu       $a1, $a1, 0x17C
    ctx->pc = 0x240554u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 380));
    // 0x240558: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x240558u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24055c: 0xc09214e  jal         func_248538
    ctx->pc = 0x24055Cu;
    SET_GPR_U32(ctx, 31, 0x240564u);
    ctx->pc = 0x240560u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24055Cu;
    // 0x240560: 0xafae0010  sw          $t6, 0x10($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 14));
    ctx->in_delay_slot = false;
    ctx->pc = 0x248538u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x248538u, 0x24055Cu, 0x240564u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x240564u;
label_240564:
    // 0x240564: 0xc092142  jal         func_248508
    ctx->pc = 0x240564u;
    SET_GPR_U32(ctx, 31, 0x24056Cu);
    ctx->pc = 0x240568u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x240564u;
    // 0x240568: 0x26040014  addiu       $a0, $s0, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x248508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x248508u, 0x240564u, 0x24056Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24056Cu;
label_24056c:
    // 0x24056c: 0xc09213c  jal         func_2484F0
    ctx->pc = 0x24056Cu;
    SET_GPR_U32(ctx, 31, 0x240574u);
    ctx->pc = 0x240570u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24056Cu;
    // 0x240570: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2484F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2484F0u, 0x24056Cu, 0x240574u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x240574u;
label_240574:
    // 0x240574: 0x2610fffc  addiu       $s0, $s0, -0x4
    ctx->pc = 0x240574u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967292));
    // 0x240578: 0xc089c6e  jal         func_2271B8
    ctx->pc = 0x240578u;
    SET_GPR_U32(ctx, 31, 0x240580u);
    ctx->pc = 0x24057Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x240578u;
    // 0x24057c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2271B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2271B8u, 0x240578u, 0x240580u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x240580u;
label_240580:
    // 0x240580: 0xdfb00020  ld          $s0, 0x20($sp)
    ctx->pc = 0x240580u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x240584: 0xdfbf0028  ld          $ra, 0x28($sp)
    ctx->pc = 0x240584u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x240588: 0x3e00008  jr          $ra
    ctx->pc = 0x240588u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24058Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x240588u;
        // 0x24058c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x240588u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x240590u;
}
