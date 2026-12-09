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

// Function: sub_0018E408
// Address: 0x18e408 - 0x18e470
void sub_0018E408_0x18e408(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0018E408_0x18e408");
#endif

    switch (ctx->pc) {
        case 0x18e42cu: goto label_18e42c;
        case 0x18e44cu: goto label_18e44c;
        default: break;
    }

    ctx->pc = 0x18e408u;

    // 0x18e408: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x18e408u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x18e40c: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x18e40cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x18e410: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x18e410u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x18e414: 0xe7b40018  swc1        $f20, 0x18($sp)
    ctx->pc = 0x18e414u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 24), bits); }
    // 0x18e418: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x18e418u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18e41c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x18e41cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x18e420: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x18e420u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18e424: 0xc063b8e  jal         func_18EE38
    ctx->pc = 0x18E424u;
    SET_GPR_U32(ctx, 31, 0x18E42Cu);
    ctx->pc = 0x18E428u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18E424u;
    // 0x18e428: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18EE38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18EE38u, 0x18E424u, 0x18E42Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18E42Cu;
label_18e42c:
    // 0x18e42c: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x18e42cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x18e430: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x18e430u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18e434: 0x46000507  neg.s       $f20, $f0
    ctx->pc = 0x18e434u;
    ctx->f[20] = FPU_NEG_S(ctx->f[0]);
    // 0x18e438: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x18e438u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x18e43c: 0x45010004  bc1t        . + 4 + (0x4 << 2)
    ctx->pc = 0x18E43Cu;
    {
        const bool branch_taken_0x18e43c = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x18E440u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18E43Cu;
        // 0x18e440: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18e43c) {
            ctx->pc = 0x18E450u;
            goto label_18e450;
        }
    }
    ctx->pc = 0x18E444u;
    // 0x18e444: 0xc0639bc  jal         func_18E6F0
    ctx->pc = 0x18E444u;
    SET_GPR_U32(ctx, 31, 0x18E44Cu);
    ctx->pc = 0x18E6F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18E6F0u, 0x18E444u, 0x18E44Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18E44Cu;
label_18e44c:
    // 0x18e44c: 0x4600a042  mul.s       $f1, $f20, $f0
    ctx->pc = 0x18e44cu;
    ctx->f[1] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
label_18e450:
    // 0x18e450: 0x46000806  mov.s       $f0, $f1
    ctx->pc = 0x18e450u;
    ctx->f[0] = FPU_MOV_S(ctx->f[1]);
    // 0x18e454: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x18e454u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x18e458: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x18e458u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x18e45c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x18e45cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x18e460: 0xc7b40018  lwc1        $f20, 0x18($sp)
    ctx->pc = 0x18e460u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x18e464: 0x3e00008  jr          $ra
    ctx->pc = 0x18E464u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x18E468u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18E464u;
        // 0x18e468: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18E464u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x18E46Cu;
    // 0x18e46c: 0x0  nop
    ctx->pc = 0x18e46cu;
    // NOP
    ctx->pc = 0x18e470u;
}
