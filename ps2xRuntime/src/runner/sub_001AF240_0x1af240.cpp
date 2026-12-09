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

// Function: sub_001AF240
// Address: 0x1af240 - 0x1af2c8
void sub_001AF240_0x1af240(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001AF240_0x1af240");
#endif

    switch (ctx->pc) {
        case 0x1af268u: goto label_1af268;
        case 0x1af27cu: goto label_1af27c;
        case 0x1af2a8u: goto label_1af2a8;
        default: break;
    }

    ctx->pc = 0x1af240u;

    // 0x1af240: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1af240u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1af244: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x1af244u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x1af248: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1af248u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1af24c: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1af24cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x1af250: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x1af250u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1af254: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x1af254u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x1af258: 0x3c100032  lui         $s0, 0x32
    ctx->pc = 0x1af258u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)50 << 16));
    // 0x1af25c: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x1af25cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1af260: 0xc082bf4  jal         func_20AFD0
    ctx->pc = 0x1AF260u;
    SET_GPR_U32(ctx, 31, 0x1AF268u);
    ctx->pc = 0x1AF264u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AF260u;
    // 0x1af264: 0x26103800  addiu       $s0, $s0, 0x3800 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 14336));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20AFD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20AFD0u, 0x1AF260u, 0x1AF268u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AF268u;
label_1af268:
    // 0x1af268: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1af268u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1af26c: 0x8e0e0408  lw          $t6, 0x408($s0)
    ctx->pc = 0x1af26cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1032)));
    // 0x1af270: 0x19c00008  blez        $t6, . + 4 + (0x8 << 2)
    ctx->pc = 0x1AF270u;
    {
        const bool branch_taken_0x1af270 = (GPR_S64(ctx, 14) <= 0);
        ctx->pc = 0x1AF274u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AF270u;
        // 0x1af274: 0x26100200  addiu       $s0, $s0, 0x200 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 512));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1af270) {
            ctx->pc = 0x1AF294u;
            goto label_1af294;
        }
    }
    ctx->pc = 0x1AF278u;
    // 0x1af278: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x1af278u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_1af27c:
    // 0x1af27c: 0x11f20005  beq         $t7, $s2, . + 4 + (0x5 << 2)
    ctx->pc = 0x1AF27Cu;
    {
        const bool branch_taken_0x1af27c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 18));
        ctx->pc = 0x1AF280u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AF27Cu;
        // 0x1af280: 0x26100010  addiu       $s0, $s0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1af27c) {
            ctx->pc = 0x1AF294u;
            goto label_1af294;
        }
    }
    ctx->pc = 0x1AF284u;
    // 0x1af284: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x1af284u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x1af288: 0x22e782a  slt         $t7, $s1, $t6
    ctx->pc = 0x1af288u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 14)) ? 1 : 0);
    // 0x1af28c: 0x55e0fffb  bnel        $t7, $zero, . + 4 + (-0x5 << 2)
    ctx->pc = 0x1AF28Cu;
    {
        const bool branch_taken_0x1af28c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x1af28c) {
            ctx->pc = 0x1AF290u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1AF28Cu;
            // 0x1af290: 0x8e0f0000  lw          $t7, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1AF27Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1af27c;
        }
    }
    ctx->pc = 0x1AF294u;
label_1af294:
    // 0x1af294: 0x22e7026  xor         $t6, $s1, $t6
    ctx->pc = 0x1af294u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 17) ^ GPR_U64(ctx, 14));
    // 0x1af298: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x1af298u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1af29c: 0x1ee880a  movz        $s1, $t7, $t6
    ctx->pc = 0x1af29cu;
    if (GPR_U64(ctx, 14) == 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 15));
    // 0x1af2a0: 0xc082c0e  jal         func_20B038
    ctx->pc = 0x1AF2A0u;
    SET_GPR_U32(ctx, 31, 0x1AF2A8u);
    ctx->pc = 0x1AF2A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AF2A0u;
    // 0x1af2a4: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20B038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20B038u, 0x1AF2A0u, 0x1AF2A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AF2A8u;
label_1af2a8:
    // 0x1af2a8: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x1af2a8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1af2ac: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1af2acu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1af2b0: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1af2b0u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1af2b4: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x1af2b4u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1af2b8: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x1af2b8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1af2bc: 0x3e00008  jr          $ra
    ctx->pc = 0x1AF2BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1AF2C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AF2BCu;
        // 0x1af2c0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1AF2BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1AF2C4u;
    // 0x1af2c4: 0x0  nop
    ctx->pc = 0x1af2c4u;
    // NOP
    ctx->pc = 0x1af2c8u;
}
