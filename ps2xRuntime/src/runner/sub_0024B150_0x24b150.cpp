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

// Function: sub_0024B150
// Address: 0x24b150 - 0x24b1b0
void sub_0024B150_0x24b150(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0024B150_0x24b150");
#endif

    switch (ctx->pc) {
        case 0x24b188u: goto label_24b188;
        case 0x24b190u: goto label_24b190;
        case 0x24b19cu: goto label_24b19c;
        default: break;
    }

    ctx->pc = 0x24b150u;

    // 0x24b150: 0x3c0e0035  lui         $t6, 0x35
    ctx->pc = 0x24b150u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)53 << 16));
    // 0x24b154: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x24b154u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x24b158: 0x25ce8b28  addiu       $t6, $t6, -0x74D8
    ctx->pc = 0x24b158u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294937384));
    // 0x24b15c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x24b15cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x24b160: 0x25cf00b8  addiu       $t7, $t6, 0xB8
    ctx->pc = 0x24b160u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), 184));
    // 0x24b164: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x24b164u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x24b168: 0xac8f0004  sw          $t7, 0x4($a0)
    ctx->pc = 0x24b168u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 15));
    // 0x24b16c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x24b16cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24b170: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x24b170u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x24b174: 0xae0e0000  sw          $t6, 0x0($s0)
    ctx->pc = 0x24b174u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 14));
    // 0x24b178: 0x25ef8c58  addiu       $t7, $t7, -0x73A8
    ctx->pc = 0x24b178u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294937688));
    // 0x24b17c: 0x2484015c  addiu       $a0, $a0, 0x15C
    ctx->pc = 0x24b17cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 348));
    // 0x24b180: 0xc06d4b4  jal         func_1B52D0
    ctx->pc = 0x24B180u;
    SET_GPR_U32(ctx, 31, 0x24B188u);
    ctx->pc = 0x24B184u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24B180u;
    // 0x24b184: 0xae0f00c0  sw          $t7, 0xC0($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 192), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B52D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B52D0u, 0x24B180u, 0x24B188u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24B188u;
label_24b188:
    // 0x24b188: 0xc06d4b4  jal         func_1B52D0
    ctx->pc = 0x24B188u;
    SET_GPR_U32(ctx, 31, 0x24B190u);
    ctx->pc = 0x24B18Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24B188u;
    // 0x24b18c: 0x26040110  addiu       $a0, $s0, 0x110 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 272));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B52D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B52D0u, 0x24B188u, 0x24B190u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24B190u;
label_24b190:
    // 0x24b190: 0x261000c4  addiu       $s0, $s0, 0xC4
    ctx->pc = 0x24b190u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 196));
    // 0x24b194: 0xc06d4b4  jal         func_1B52D0
    ctx->pc = 0x24B194u;
    SET_GPR_U32(ctx, 31, 0x24B19Cu);
    ctx->pc = 0x24B198u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24B194u;
    // 0x24b198: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B52D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B52D0u, 0x24B194u, 0x24B19Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24B19Cu;
label_24b19c:
    // 0x24b19c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x24b19cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x24b1a0: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x24b1a0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x24b1a4: 0x3e00008  jr          $ra
    ctx->pc = 0x24B1A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24B1A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24B1A4u;
        // 0x24b1a8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24B1A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24B1ACu;
    // 0x24b1ac: 0x0  nop
    ctx->pc = 0x24b1acu;
    // NOP
    ctx->pc = 0x24b1b0u;
}
