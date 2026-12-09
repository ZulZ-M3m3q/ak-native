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

// Function: sub_00141938
// Address: 0x141938 - 0x1419b0
void sub_00141938_0x141938(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00141938_0x141938");
#endif

    switch (ctx->pc) {
        case 0x141958u: goto label_141958;
        case 0x141960u: goto label_141960;
        case 0x141968u: goto label_141968;
        case 0x141978u: goto label_141978;
        case 0x141980u: goto label_141980;
        default: break;
    }

    ctx->pc = 0x141938u;

    // 0x141938: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x141938u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x14193c: 0x8f8e8c88  lw          $t6, -0x7378($gp)
    ctx->pc = 0x14193cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937736)));
    // 0x141940: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x141940u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x141944: 0x11c0000c  beqz        $t6, . + 4 + (0xC << 2)
    ctx->pc = 0x141944u;
    {
        const bool branch_taken_0x141944 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x141948u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x141944u;
        // 0x141948: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x141944) {
            ctx->pc = 0x141978u;
            goto label_141978;
        }
    }
    ctx->pc = 0x14194Cu;
    // 0x14194c: 0x240f0006  addiu       $t7, $zero, 0x6
    ctx->pc = 0x14194cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x141950: 0xc0427c2  jal         func_109F08
    ctx->pc = 0x141950u;
    SET_GPR_U32(ctx, 31, 0x141958u);
    ctx->pc = 0x141954u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x141950u;
    // 0x141954: 0xadcf0030  sw          $t7, 0x30($t6) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 14), 48), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x109F08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x109F08u, 0x141950u, 0x141958u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x141958u;
label_141958:
    // 0x141958: 0xc0427ca  jal         func_109F28
    ctx->pc = 0x141958u;
    SET_GPR_U32(ctx, 31, 0x141960u);
    ctx->pc = 0x109F28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x109F28u, 0x141958u, 0x141960u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x141960u;
label_141960:
    // 0x141960: 0xc052a30  jal         func_14A8C0
    ctx->pc = 0x141960u;
    SET_GPR_U32(ctx, 31, 0x141968u);
    ctx->pc = 0x14A8C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14A8C0u, 0x141960u, 0x141968u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x141968u;
label_141968:
    // 0x141968: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x141968u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x14196c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x14196cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x141970: 0x80529b4  j           func_14A6D0
    ctx->pc = 0x141970u;
    ctx->pc = 0x141974u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x141970u;
    // 0x141974: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14A6D0u;
    sub_0014A6D0_0x14a6d0(rdram, ctx, runtime); return;
    ctx->pc = 0x141978u;
label_141978:
    // 0x141978: 0x3e00008  jr          $ra
    ctx->pc = 0x141978u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x14197Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x141978u;
        // 0x14197c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x141978u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x141980u;
label_141980:
    // 0x141980: 0x8f8f8c88  lw          $t7, -0x7378($gp)
    ctx->pc = 0x141980u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937736)));
    // 0x141984: 0x55e00001  bnel        $t7, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x141984u;
    {
        const bool branch_taken_0x141984 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x141984) {
            ctx->pc = 0x141988u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x141984u;
            // 0x141988: 0xade40060  sw          $a0, 0x60($t7) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 15), 96), GPR_U32(ctx, 4));
            ctx->in_delay_slot = false;
            ctx->pc = 0x14198Cu;
            goto label_14198c;
        }
    }
    ctx->pc = 0x14198Cu;
label_14198c:
    // 0x14198c: 0x3e00008  jr          $ra
    ctx->pc = 0x14198Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x14198Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x141994u;
    // 0x141994: 0x0  nop
    ctx->pc = 0x141994u;
    // NOP
    // 0x141998: 0x8f8f8c88  lw          $t7, -0x7378($gp)
    ctx->pc = 0x141998u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937736)));
    // 0x14199c: 0x55e00001  bnel        $t7, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x14199Cu;
    {
        const bool branch_taken_0x14199c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x14199c) {
            ctx->pc = 0x1419A0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x14199Cu;
            // 0x1419a0: 0xade40064  sw          $a0, 0x64($t7) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 15), 100), GPR_U32(ctx, 4));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1419A4u;
            goto label_1419a4;
        }
    }
    ctx->pc = 0x1419A4u;
label_1419a4:
    // 0x1419a4: 0x3e00008  jr          $ra
    ctx->pc = 0x1419A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1419A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1419ACu;
    // 0x1419ac: 0x0  nop
    ctx->pc = 0x1419acu;
    // NOP
    ctx->pc = 0x1419b0u;
}
