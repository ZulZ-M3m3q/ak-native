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

// Function: sub_00145508
// Address: 0x145508 - 0x145550
void sub_00145508_0x145508(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00145508_0x145508");
#endif

    ctx->pc = 0x145508u;

    // 0x145508: 0xc4c00000  lwc1        $f0, 0x0($a2)
    ctx->pc = 0x145508u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x14550c: 0xc4a10000  lwc1        $f1, 0x0($a1)
    ctx->pc = 0x14550cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x145510: 0x46000841  sub.s       $f1, $f1, $f0
    ctx->pc = 0x145510u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x145514: 0xe4810000  swc1        $f1, 0x0($a0)
    ctx->pc = 0x145514u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 0), bits); }
    // 0x145518: 0xc4c10004  lwc1        $f1, 0x4($a2)
    ctx->pc = 0x145518u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x14551c: 0xc4a00004  lwc1        $f0, 0x4($a1)
    ctx->pc = 0x14551cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x145520: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x145520u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x145524: 0xe4800004  swc1        $f0, 0x4($a0)
    ctx->pc = 0x145524u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 4), bits); }
    // 0x145528: 0xc4c00008  lwc1        $f0, 0x8($a2)
    ctx->pc = 0x145528u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x14552c: 0xc4a10008  lwc1        $f1, 0x8($a1)
    ctx->pc = 0x14552cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x145530: 0x46000841  sub.s       $f1, $f1, $f0
    ctx->pc = 0x145530u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x145534: 0xe4810008  swc1        $f1, 0x8($a0)
    ctx->pc = 0x145534u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 8), bits); }
    // 0x145538: 0xc4a0000c  lwc1        $f0, 0xC($a1)
    ctx->pc = 0x145538u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x14553c: 0xc4c1000c  lwc1        $f1, 0xC($a2)
    ctx->pc = 0x14553cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x145540: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x145540u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x145544: 0x3e00008  jr          $ra
    ctx->pc = 0x145544u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x145548u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x145544u;
        // 0x145548: 0xe480000c  swc1        $f0, 0xC($a0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 12), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x145544u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x14554Cu;
    // 0x14554c: 0x0  nop
    ctx->pc = 0x14554cu;
    // NOP
    ctx->pc = 0x145550u;
}
