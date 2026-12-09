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

// Function: sub_00198AE0
// Address: 0x198ae0 - 0x198b28
void sub_00198AE0_0x198ae0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00198AE0_0x198ae0");
#endif

    ctx->pc = 0x198ae0u;

    // 0x198ae0: 0x3c0e3600  lui         $t6, 0x3600
    ctx->pc = 0x198ae0u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)13824 << 16));
    // 0x198ae4: 0x3c0d1000  lui         $t5, 0x1000
    ctx->pc = 0x198ae4u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)4096 << 16));
    // 0x198ae8: 0x35ce801b  ori         $t6, $t6, 0x801B
    ctx->pc = 0x198ae8u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | (uint64_t)(uint16_t)32795);
    // 0x198aec: 0x35ad0001  ori         $t5, $t5, 0x1
    ctx->pc = 0x198aecu;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) | (uint64_t)(uint16_t)1);
    // 0x198af0: 0xe707c  dsll32      $t6, $t6, 1
    ctx->pc = 0x198af0u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) << (32 + 1));
    // 0x198af4: 0x71cd6b89  pcpyld      $t5, $t6, $t5
    ctx->pc = 0x198af4u;
    SET_GPR_VEC(ctx, 13, PS2_PCPYLD(GPR_VEC(ctx, 14), GPR_VEC(ctx, 13)));
    // 0x198af8: 0x7cad0000  sq          $t5, 0x0($a1)
    ctx->pc = 0x198af8u;
    WRITE128(ADD32(GPR_U32(ctx, 5), 0), GPR_VEC(ctx, 13));
    // 0x198afc: 0x3c0f002e  lui         $t7, 0x2E
    ctx->pc = 0x198afcu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)46 << 16));
    // 0x198b00: 0x25ef3d00  addiu       $t7, $t7, 0x3D00
    ctx->pc = 0x198b00u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 15616));
    // 0x198b04: 0xd9f80280  lqc2        $vf24, 0x280($t7)
    ctx->pc = 0x198b04u;
    ctx->vu0_vf[24] = _mm_castsi128_ps(FAST_READ128(0x2E3F80u));
    // 0x198b08: 0xd9f90290  lqc2        $vf25, 0x290($t7)
    ctx->pc = 0x198b08u;
    ctx->vu0_vf[25] = _mm_castsi128_ps(FAST_READ128(0x2E3F90u));
    // 0x198b0c: 0xd9fa02a0  lqc2        $vf26, 0x2A0($t7)
    ctx->pc = 0x198b0cu;
    ctx->vu0_vf[26] = _mm_castsi128_ps(FAST_READ128(0x2E3FA0u));
    // 0x198b10: 0xd9fb02b0  lqc2        $vf27, 0x2B0($t7)
    ctx->pc = 0x198b10u;
    ctx->vu0_vf[27] = _mm_castsi128_ps(FAST_READ128(0x2E3FB0u));
    // 0x198b14: 0xf8bb0010  sqc2        $vf27, 0x10($a1)
    ctx->pc = 0x198b14u;
    WRITE128(ADD32(GPR_U32(ctx, 5), 16), _mm_castps_si128(ctx->vu0_vf[27]));
    // 0x198b18: 0x24a50020  addiu       $a1, $a1, 0x20
    ctx->pc = 0x198b18u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 32));
    // 0x198b1c: 0x3e00008  jr          $ra
    ctx->pc = 0x198B1Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x198B20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x198B1Cu;
        // 0x198b20: 0xa0102d  daddu       $v0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x198B1Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x198B24u;
    // 0x198b24: 0x0  nop
    ctx->pc = 0x198b24u;
    // NOP
    ctx->pc = 0x198b28u;
}
