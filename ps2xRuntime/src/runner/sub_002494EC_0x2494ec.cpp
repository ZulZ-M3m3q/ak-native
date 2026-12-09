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

// Function: sub_002494EC
// Address: 0x2494ec - 0x249558
void sub_002494EC_0x2494ec(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002494EC_0x2494ec");
#endif

    switch (ctx->pc) {
        case 0x249510u: goto label_249510;
        case 0x249540u: goto label_249540;
        default: break;
    }

    ctx->pc = 0x2494ecu;

    // 0x2494ec: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2494ecu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2494f0: 0xffbe0010  sd          $fp, 0x10($sp)
    ctx->pc = 0x2494f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 30));
    // 0x2494f4: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x2494f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x2494f8: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x2494f8u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2494fc: 0xafc40000  sw          $a0, 0x0($fp)
    ctx->pc = 0x2494fcu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 4));
    // 0x249500: 0xafc50004  sw          $a1, 0x4($fp)
    ctx->pc = 0x249500u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 4), GPR_U32(ctx, 5));
    // 0x249504: 0x8fc40000  lw          $a0, 0x0($fp)
    ctx->pc = 0x249504u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x249508: 0xc0926be  jal         func_249AF8
    ctx->pc = 0x249508u;
    SET_GPR_U32(ctx, 31, 0x249510u);
    ctx->pc = 0x249AF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x249AF8u, 0x249508u, 0x249510u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x249510u;
label_249510:
    // 0x249510: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x249510u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x249514: 0xafcf0008  sw          $t7, 0x8($fp)
    ctx->pc = 0x249514u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 8), GPR_U32(ctx, 15));
    // 0x249518: 0x8fce0008  lw          $t6, 0x8($fp)
    ctx->pc = 0x249518u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x24951c: 0x8fcf0004  lw          $t7, 0x4($fp)
    ctx->pc = 0x24951cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x249520: 0x8def0000  lw          $t7, 0x0($t7)
    ctx->pc = 0x249520u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x249524: 0xadcf0008  sw          $t7, 0x8($t6)
    ctx->pc = 0x249524u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 8), GPR_U32(ctx, 15));
    // 0x249528: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x249528u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x24952c: 0x25ef0010  addiu       $t7, $t7, 0x10
    ctx->pc = 0x24952cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 16));
    // 0x249530: 0x1e0202d  daddu       $a0, $t7, $zero
    ctx->pc = 0x249530u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x249534: 0x8fc50008  lw          $a1, 0x8($fp)
    ctx->pc = 0x249534u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x249538: 0xc0926da  jal         func_249B68
    ctx->pc = 0x249538u;
    SET_GPR_U32(ctx, 31, 0x249540u);
    ctx->pc = 0x249B68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x249B68u, 0x249538u, 0x249540u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x249540u;
label_249540:
    // 0x249540: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x249540u;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x249544: 0xdfbe0010  ld          $fp, 0x10($sp)
    ctx->pc = 0x249544u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x249548: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x249548u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x24954c: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x24954cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x249550: 0x3e00008  jr          $ra
    ctx->pc = 0x249550u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x249550u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x249558u;
}
