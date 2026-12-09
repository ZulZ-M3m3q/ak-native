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

// Function: sub_0018E470
// Address: 0x18e470 - 0x18e4e8
void sub_0018E470_0x18e470(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0018E470_0x18e470");
#endif

    switch (ctx->pc) {
        case 0x18e490u: goto label_18e490;
        case 0x18e4d8u: goto label_18e4d8;
        default: break;
    }

    ctx->pc = 0x18e470u;

    // 0x18e470: 0x3c0f0041  lui         $t7, 0x41
    ctx->pc = 0x18e470u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65 << 16));
    // 0x18e474: 0x8defdc48  lw          $t7, -0x23B8($t7)
    ctx->pc = 0x18e474u;
    SET_GPR_S32(ctx, 15, (int32_t)FAST_READ32(0x40DC48u));
    // 0x18e478: 0xf7042  srl         $t6, $t7, 1
    ctx->pc = 0x18e478u;
    SET_GPR_S32(ctx, 14, (int32_t)SRL32(GPR_U32(ctx, 15), 1));
    // 0x18e47c: 0x31ed0001  andi        $t5, $t7, 0x1
    ctx->pc = 0x18e47cu;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)1);
    // 0x18e480: 0x5e00015  bltz        $t7, . + 4 + (0x15 << 2)
    ctx->pc = 0x18E480u;
    {
        const bool branch_taken_0x18e480 = (GPR_S64(ctx, 15) < 0);
        ctx->pc = 0x18E484u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18E480u;
        // 0x18e484: 0x1ae6825  or          $t5, $t5, $t6 (Delay Slot)
        SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) | GPR_U64(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18e480) {
            ctx->pc = 0x18E4D8u;
            goto label_18e4d8;
        }
    }
    ctx->pc = 0x18E488u;
    // 0x18e488: 0x448f0000  mtc1        $t7, $f0
    ctx->pc = 0x18e488u;
    { uint32_t bits = GPR_U32(ctx, 15); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x18e48c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x18e48cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
label_18e490:
    // 0x18e490: 0x3c0e0038  lui         $t6, 0x38
    ctx->pc = 0x18e490u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)56 << 16));
    // 0x18e494: 0x3c0f0041  lui         $t7, 0x41
    ctx->pc = 0x18e494u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65 << 16));
    // 0x18e498: 0x25ceb7c8  addiu       $t6, $t6, -0x4838
    ctx->pc = 0x18e498u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294948808));
    // 0x18e49c: 0x25efdc48  addiu       $t7, $t7, -0x23B8
    ctx->pc = 0x18e49cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294958152));
    // 0x18e4a0: 0xc5c20000  lwc1        $f2, 0x0($t6)
    ctx->pc = 0x18e4a0u;
    { uint32_t bits = FAST_READ32(0x37B7C8u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x18e4a4: 0xc5e3000c  lwc1        $f3, 0xC($t7)
    ctx->pc = 0x18e4a4u;
    { uint32_t bits = FAST_READ32(0x40DC54u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x18e4a8: 0x46020082  mul.s       $f2, $f0, $f2
    ctx->pc = 0x18e4a8u;
    ctx->f[2] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x18e4ac: 0xc5e00004  lwc1        $f0, 0x4($t7)
    ctx->pc = 0x18e4acu;
    { uint32_t bits = FAST_READ32(0x40DC4Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x18e4b0: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x18e4b0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x18e4b4: 0x25efb7cc  addiu       $t7, $t7, -0x4834
    ctx->pc = 0x18e4b4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294948812));
    // 0x18e4b8: 0xc5e10000  lwc1        $f1, 0x0($t7)
    ctx->pc = 0x18e4b8u;
    { uint32_t bits = FAST_READ32(0x37B7CCu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x18e4bc: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x18e4bcu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x18e4c0: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x18e4c0u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x18e4c4: 0x0  nop
    ctx->pc = 0x18e4c4u;
    // NOP
    // 0x18e4c8: 0x0  nop
    ctx->pc = 0x18e4c8u;
    // NOP
    // 0x18e4cc: 0x46030003  div.s       $f0, $f0, $f3
    ctx->pc = 0x18e4ccu;
    { if (ctx->f[3] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[3]); }
    // 0x18e4d0: 0x3e00008  jr          $ra
    ctx->pc = 0x18E4D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18E4D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x18E4D8u;
label_18e4d8:
    // 0x18e4d8: 0x448d0000  mtc1        $t5, $f0
    ctx->pc = 0x18e4d8u;
    { uint32_t bits = GPR_U32(ctx, 13); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x18e4dc: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x18e4dcu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x18e4e0: 0x1000ffeb  b           . + 4 + (-0x15 << 2)
    ctx->pc = 0x18E4E0u;
    {
        const bool branch_taken_0x18e4e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18E4E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18E4E0u;
        // 0x18e4e4: 0x46000000  add.s       $f0, $f0, $f0 (Delay Slot)
        ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x18e4e0) {
            ctx->pc = 0x18E490u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_18e490;
        }
    }
    ctx->pc = 0x18E4E8u;
}
