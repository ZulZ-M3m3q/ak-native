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

// Function: sub_00240248
// Address: 0x240248 - 0x2402c0
void sub_00240248_0x240248(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00240248_0x240248");
#endif

    switch (ctx->pc) {
        case 0x24026cu: goto label_24026c;
        case 0x240294u: goto label_240294;
        case 0x24029cu: goto label_24029c;
        case 0x2402a4u: goto label_2402a4;
        case 0x2402b0u: goto label_2402b0;
        default: break;
    }

    ctx->pc = 0x240248u;

    // 0x240248: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x240248u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x24024c: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x24024cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
    // 0x240250: 0xffb00020  sd          $s0, 0x20($sp)
    ctx->pc = 0x240250u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 16));
    // 0x240254: 0x25ef7cb8  addiu       $t7, $t7, 0x7CB8
    ctx->pc = 0x240254u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 31928));
    // 0x240258: 0xffbf0028  sd          $ra, 0x28($sp)
    ctx->pc = 0x240258u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 31));
    // 0x24025c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x24025cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x240260: 0xae0f0000  sw          $t7, 0x0($s0)
    ctx->pc = 0x240260u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 15));
    // 0x240264: 0xc092162  jal         func_248588
    ctx->pc = 0x240264u;
    SET_GPR_U32(ctx, 31, 0x24026Cu);
    ctx->pc = 0x240268u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x240264u;
    // 0x240268: 0x24840024  addiu       $a0, $a0, 0x24 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 36));
    ctx->in_delay_slot = false;
    ctx->pc = 0x248588u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x248588u, 0x240264u, 0x24026Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24026Cu;
label_24026c:
    // 0x24026c: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x24026cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
    // 0x240270: 0x8e0e0010  lw          $t6, 0x10($s0)
    ctx->pc = 0x240270u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x240274: 0x25ef7d90  addiu       $t7, $t7, 0x7D90
    ctx->pc = 0x240274u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 32144));
    // 0x240278: 0x8e05000c  lw          $a1, 0xC($s0)
    ctx->pc = 0x240278u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x24027c: 0xae0f0000  sw          $t7, 0x0($s0)
    ctx->pc = 0x24027cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 15));
    // 0x240280: 0x27a60010  addiu       $a2, $sp, 0x10
    ctx->pc = 0x240280u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x240284: 0x24a5017c  addiu       $a1, $a1, 0x17C
    ctx->pc = 0x240284u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 380));
    // 0x240288: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x240288u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24028c: 0xc09214e  jal         func_248538
    ctx->pc = 0x24028Cu;
    SET_GPR_U32(ctx, 31, 0x240294u);
    ctx->pc = 0x240290u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24028Cu;
    // 0x240290: 0xafae0010  sw          $t6, 0x10($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 14));
    ctx->in_delay_slot = false;
    ctx->pc = 0x248538u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x248538u, 0x24028Cu, 0x240294u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x240294u;
label_240294:
    // 0x240294: 0xc092142  jal         func_248508
    ctx->pc = 0x240294u;
    SET_GPR_U32(ctx, 31, 0x24029Cu);
    ctx->pc = 0x240298u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x240294u;
    // 0x240298: 0x26040014  addiu       $a0, $s0, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x248508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x248508u, 0x240294u, 0x24029Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24029Cu;
label_24029c:
    // 0x24029c: 0xc09213c  jal         func_2484F0
    ctx->pc = 0x24029Cu;
    SET_GPR_U32(ctx, 31, 0x2402A4u);
    ctx->pc = 0x2402A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24029Cu;
    // 0x2402a0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2484F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2484F0u, 0x24029Cu, 0x2402A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2402A4u;
label_2402a4:
    // 0x2402a4: 0x2610fffc  addiu       $s0, $s0, -0x4
    ctx->pc = 0x2402a4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967292));
    // 0x2402a8: 0xc089c6e  jal         func_2271B8
    ctx->pc = 0x2402A8u;
    SET_GPR_U32(ctx, 31, 0x2402B0u);
    ctx->pc = 0x2402ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2402A8u;
    // 0x2402ac: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2271B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2271B8u, 0x2402A8u, 0x2402B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2402B0u;
label_2402b0:
    // 0x2402b0: 0xdfb00020  ld          $s0, 0x20($sp)
    ctx->pc = 0x2402b0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2402b4: 0xdfbf0028  ld          $ra, 0x28($sp)
    ctx->pc = 0x2402b4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x2402b8: 0x3e00008  jr          $ra
    ctx->pc = 0x2402B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2402BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2402B8u;
        // 0x2402bc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2402B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2402C0u;
}
