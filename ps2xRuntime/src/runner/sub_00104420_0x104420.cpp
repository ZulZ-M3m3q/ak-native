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

// Function: sub_00104420
// Address: 0x104420 - 0x104488
void sub_00104420_0x104420(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00104420_0x104420");
#endif

    switch (ctx->pc) {
        case 0x104430u: goto label_104430;
        default: break;
    }

    ctx->pc = 0x104420u;

    // 0x104420: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x104420u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x104424: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x104424u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x104428: 0xc040b08  jal         func_102C20
    ctx->pc = 0x104428u;
    SET_GPR_U32(ctx, 31, 0x104430u);
    ctx->pc = 0x10442Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x104428u;
    // 0x10442c: 0x8c840000  lw          $a0, 0x0($a0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x102C20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x102C20u, 0x104428u, 0x104430u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x104430u;
label_104430:
    // 0x104430: 0x40682d  daddu       $t5, $v0, $zero
    ctx->pc = 0x104430u;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x104434: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x104434u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x104438: 0x21280  sll         $v0, $v0, 10
    ctx->pc = 0x104438u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 10));
    // 0x10443c: 0x31ae0008  andi        $t6, $t5, 0x8
    ctx->pc = 0x10443cu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 13) & (uint64_t)(uint16_t)8);
    // 0x104440: 0x30421000  andi        $v0, $v0, 0x1000
    ctx->pc = 0x104440u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4096);
    // 0x104444: 0x31ac0100  andi        $t4, $t5, 0x100
    ctx->pc = 0x104444u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 13) & (uint64_t)(uint16_t)256);
    // 0x104448: 0x344f4000  ori         $t7, $v0, 0x4000
    ctx->pc = 0x104448u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16384);
    // 0x10444c: 0x31ab0200  andi        $t3, $t5, 0x200
    ctx->pc = 0x10444cu;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 13) & (uint64_t)(uint16_t)512);
    // 0x104450: 0x1ee100b  movn        $v0, $t7, $t6
    ctx->pc = 0x104450u;
    if (GPR_U64(ctx, 14) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 15));
    // 0x104454: 0x31aa0400  andi        $t2, $t5, 0x400
    ctx->pc = 0x104454u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 13) & (uint64_t)(uint16_t)1024);
    // 0x104458: 0x344e0080  ori         $t6, $v0, 0x80
    ctx->pc = 0x104458u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)128);
    // 0x10445c: 0x31ad0800  andi        $t5, $t5, 0x800
    ctx->pc = 0x10445cu;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) & (uint64_t)(uint16_t)2048);
    // 0x104460: 0x1cc100b  movn        $v0, $t6, $t4
    ctx->pc = 0x104460u;
    if (GPR_U64(ctx, 12) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 14));
    // 0x104464: 0x344f0010  ori         $t7, $v0, 0x10
    ctx->pc = 0x104464u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16);
    // 0x104468: 0x1eb100b  movn        $v0, $t7, $t3
    ctx->pc = 0x104468u;
    if (GPR_U64(ctx, 11) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 15));
    // 0x10446c: 0x344e0020  ori         $t6, $v0, 0x20
    ctx->pc = 0x10446cu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32);
    // 0x104470: 0x1ca100b  movn        $v0, $t6, $t2
    ctx->pc = 0x104470u;
    if (GPR_U64(ctx, 10) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 14));
    // 0x104474: 0x344f0040  ori         $t7, $v0, 0x40
    ctx->pc = 0x104474u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)64);
    // 0x104478: 0x1ed100b  movn        $v0, $t7, $t5
    ctx->pc = 0x104478u;
    if (GPR_U64(ctx, 13) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 15));
    // 0x10447c: 0x3e00008  jr          $ra
    ctx->pc = 0x10447Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x104480u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10447Cu;
        // 0x104480: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x10447Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x104484u;
    // 0x104484: 0x0  nop
    ctx->pc = 0x104484u;
    // NOP
    ctx->pc = 0x104488u;
}
