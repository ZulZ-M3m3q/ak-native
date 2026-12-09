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

// Function: sub_0016E348
// Address: 0x16e348 - 0x16e380
void sub_0016E348_0x16e348(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0016E348_0x16e348");
#endif

    ctx->pc = 0x16e348u;

    // 0x16e348: 0x8c8f0100  lw          $t7, 0x100($a0)
    ctx->pc = 0x16e348u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 256)));
    // 0x16e34c: 0x248e0040  addiu       $t6, $a0, 0x40
    ctx->pc = 0x16e34cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 4), 64));
    // 0x16e350: 0xc4a30000  lwc1        $f3, 0x0($a1)
    ctx->pc = 0x16e350u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x16e354: 0xc4c00000  lwc1        $f0, 0x0($a2)
    ctx->pc = 0x16e354u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x16e358: 0xc5e10034  lwc1        $f1, 0x34($t7)
    ctx->pc = 0x16e358u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x16e35c: 0xc5e20030  lwc1        $f2, 0x30($t7)
    ctx->pc = 0x16e35cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x16e360: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x16e360u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x16e364: 0x460218c1  sub.s       $f3, $f3, $f2
    ctx->pc = 0x16e364u;
    ctx->f[3] = FPU_SUB_S(ctx->f[3], ctx->f[2]);
    // 0x16e368: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x16e368u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x16e36c: 0xa08f0040  sb          $t7, 0x40($a0)
    ctx->pc = 0x16e36cu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 64), (uint8_t)GPR_U32(ctx, 15));
    // 0x16e370: 0xe5c00044  swc1        $f0, 0x44($t6)
    ctx->pc = 0x16e370u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 14), 68), bits); }
    // 0x16e374: 0x3e00008  jr          $ra
    ctx->pc = 0x16E374u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x16E378u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16E374u;
        // 0x16e378: 0xe5c30040  swc1        $f3, 0x40($t6) (Delay Slot)
        { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 14), 64), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16E374u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x16E37Cu;
    // 0x16e37c: 0x0  nop
    ctx->pc = 0x16e37cu;
    // NOP
    ctx->pc = 0x16e380u;
}
