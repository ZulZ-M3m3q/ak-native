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

// Function: sub_00199418
// Address: 0x199418 - 0x1994b8
void sub_00199418_0x199418(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00199418_0x199418");
#endif

    switch (ctx->pc) {
        case 0x199464u: goto label_199464;
        case 0x199470u: goto label_199470;
        default: break;
    }

    ctx->pc = 0x199418u;

    // 0x199418: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x199418u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x19941c: 0x3c0f002e  lui         $t7, 0x2E
    ctx->pc = 0x19941cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)46 << 16));
    // 0x199420: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x199420u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x199424: 0x3c0e0027  lui         $t6, 0x27
    ctx->pc = 0x199424u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)39 << 16));
    // 0x199428: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x199428u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x19942c: 0x25ced3f0  addiu       $t6, $t6, -0x2C10
    ctx->pc = 0x19942cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294956016));
    // 0x199430: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x199430u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x199434: 0x3c10002e  lui         $s0, 0x2E
    ctx->pc = 0x199434u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)46 << 16));
    // 0x199438: 0x26103d00  addiu       $s0, $s0, 0x3D00
    ctx->pc = 0x199438u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 15616));
    // 0x19943c: 0x8df13c94  lw          $s1, 0x3C94($t7)
    ctx->pc = 0x19943cu;
    SET_GPR_S32(ctx, 17, (int32_t)FAST_READ32(0x2E3C94u));
    // 0x199440: 0x3c0f0027  lui         $t7, 0x27
    ctx->pc = 0x199440u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)39 << 16));
    // 0x199444: 0xac910004  sw          $s1, 0x4($a0)
    ctx->pc = 0x199444u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 17));
    // 0x199448: 0x25efd260  addiu       $t7, $t7, -0x2DA0
    ctx->pc = 0x199448u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294955616));
    // 0x19944c: 0x26250008  addiu       $a1, $s1, 0x8
    ctx->pc = 0x19944cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
    // 0x199450: 0x1cf7023  subu        $t6, $t6, $t7
    ctx->pc = 0x199450u;
    SET_GPR_S32(ctx, 14, (int32_t)SUB32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x199454: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x199454u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x199458: 0xe70c3  sra         $t6, $t6, 3
    ctx->pc = 0x199458u;
    SET_GPR_S32(ctx, 14, SRA32(GPR_S32(ctx, 14), 3));
    // 0x19945c: 0xc06cdc8  jal         func_1B3720
    ctx->pc = 0x19945Cu;
    SET_GPR_U32(ctx, 31, 0x199464u);
    ctx->pc = 0x199460u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19945Cu;
    // 0x199460: 0xae2e0000  sw          $t6, 0x0($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 14));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B3720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B3720u, 0x19945Cu, 0x199464u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x199464u;
label_199464:
    // 0x199464: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x199464u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x199468: 0xc06cdb8  jal         func_1B36E0
    ctx->pc = 0x199468u;
    SET_GPR_U32(ctx, 31, 0x199470u);
    ctx->pc = 0x19946Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x199468u;
    // 0x19946c: 0x2625000c  addiu       $a1, $s1, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B36E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B36E0u, 0x199468u, 0x199470u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x199470u;
label_199470:
    // 0x199470: 0x262f0010  addiu       $t7, $s1, 0x10
    ctx->pc = 0x199470u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 17), 16));
    // 0x199474: 0xda180180  lqc2        $vf24, 0x180($s0)
    ctx->pc = 0x199474u;
    ctx->vu0_vf[24] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 16), 384)));
    // 0x199478: 0xda190190  lqc2        $vf25, 0x190($s0)
    ctx->pc = 0x199478u;
    ctx->vu0_vf[25] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 16), 400)));
    // 0x19947c: 0xda1a01a0  lqc2        $vf26, 0x1A0($s0)
    ctx->pc = 0x19947cu;
    ctx->vu0_vf[26] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 16), 416)));
    // 0x199480: 0xda1b01b0  lqc2        $vf27, 0x1B0($s0)
    ctx->pc = 0x199480u;
    ctx->vu0_vf[27] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 16), 432)));
    // 0x199484: 0xf9f80000  sqc2        $vf24, 0x0($t7)
    ctx->pc = 0x199484u;
    WRITE128(ADD32(GPR_U32(ctx, 15), 0), _mm_castps_si128(ctx->vu0_vf[24]));
    // 0x199488: 0xf9f90010  sqc2        $vf25, 0x10($t7)
    ctx->pc = 0x199488u;
    WRITE128(ADD32(GPR_U32(ctx, 15), 16), _mm_castps_si128(ctx->vu0_vf[25]));
    // 0x19948c: 0xf9fa0020  sqc2        $vf26, 0x20($t7)
    ctx->pc = 0x19948cu;
    WRITE128(ADD32(GPR_U32(ctx, 15), 32), _mm_castps_si128(ctx->vu0_vf[26]));
    // 0x199490: 0xf9fb0030  sqc2        $vf27, 0x30($t7)
    ctx->pc = 0x199490u;
    WRITE128(ADD32(GPR_U32(ctx, 15), 48), _mm_castps_si128(ctx->vu0_vf[27]));
    // 0x199494: 0x26310050  addiu       $s1, $s1, 0x50
    ctx->pc = 0x199494u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 80));
    // 0x199498: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x199498u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x19949c: 0x3c0f002e  lui         $t7, 0x2E
    ctx->pc = 0x19949cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)46 << 16));
    // 0x1994a0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1994a0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1994a4: 0xadf13c94  sw          $s1, 0x3C94($t7)
    ctx->pc = 0x1994a4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 17)); ps2TraceGuestWrite(rdram, 0x2E3C94u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x2E3C94u, _value); } while (0);
    // 0x1994a8: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1994a8u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1994ac: 0x3e00008  jr          $ra
    ctx->pc = 0x1994ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1994B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1994ACu;
        // 0x1994b0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1994ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1994B4u;
    // 0x1994b4: 0x0  nop
    ctx->pc = 0x1994b4u;
    // NOP
    ctx->pc = 0x1994b8u;
}
