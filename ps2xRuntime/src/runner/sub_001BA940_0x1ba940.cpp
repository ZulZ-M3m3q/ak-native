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

// Function: sub_001BA940
// Address: 0x1ba940 - 0x1ba980
void sub_001BA940_0x1ba940(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001BA940_0x1ba940");
#endif

    ctx->pc = 0x1ba940u;

    // 0x1ba940: 0x8caf0004  lw          $t7, 0x4($a1)
    ctx->pc = 0x1ba940u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x1ba944: 0x1e46821  addu        $t5, $t7, $a0
    ctx->pc = 0x1ba944u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 4)));
    // 0x1ba948: 0x8dae0000  lw          $t6, 0x0($t5)
    ctx->pc = 0x1ba948u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 0)));
    // 0x1ba94c: 0x15c00009  bnez        $t6, . + 4 + (0x9 << 2)
    ctx->pc = 0x1BA94Cu;
    {
        const bool branch_taken_0x1ba94c = (GPR_U64(ctx, 14) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ba94c) {
            ctx->pc = 0x1BA974u;
            goto label_1ba974;
        }
    }
    ctx->pc = 0x1BA954u;
    // 0x1ba954: 0x94af0016  lhu         $t7, 0x16($a1)
    ctx->pc = 0x1ba954u;
    SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 22)));
    // 0x1ba958: 0x31ef0004  andi        $t7, $t7, 0x4
    ctx->pc = 0x1ba958u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)4);
    // 0x1ba95c: 0x11e00005  beqz        $t7, . + 4 + (0x5 << 2)
    ctx->pc = 0x1BA95Cu;
    {
        const bool branch_taken_0x1ba95c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ba95c) {
            ctx->pc = 0x1BA974u;
            goto label_1ba974;
        }
    }
    ctx->pc = 0x1BA964u;
    // 0x1ba964: 0xc5a10034  lwc1        $f1, 0x34($t5)
    ctx->pc = 0x1ba964u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 13), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1ba968: 0xc5a00038  lwc1        $f0, 0x38($t5)
    ctx->pc = 0x1ba968u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 13), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1ba96c: 0xe5a10030  swc1        $f1, 0x30($t5)
    ctx->pc = 0x1ba96cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 13), 48), bits); }
    // 0x1ba970: 0xe5a00034  swc1        $f0, 0x34($t5)
    ctx->pc = 0x1ba970u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 13), 52), bits); }
label_1ba974:
    // 0x1ba974: 0x3e00008  jr          $ra
    ctx->pc = 0x1BA974u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BA974u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1BA97Cu;
    // 0x1ba97c: 0x0  nop
    ctx->pc = 0x1ba97cu;
    // NOP
    ctx->pc = 0x1ba980u;
}
