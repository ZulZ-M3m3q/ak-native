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

// Function: sub_001A12B8
// Address: 0x1a12b8 - 0x1a1338
void sub_001A12B8_0x1a12b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001A12B8_0x1a12b8");
#endif

    switch (ctx->pc) {
        case 0x1a12ecu: goto label_1a12ec;
        case 0x1a12f8u: goto label_1a12f8;
        default: break;
    }

    ctx->pc = 0x1a12b8u;

    // 0x1a12b8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1a12b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1a12bc: 0x8f8e9e04  lw          $t6, -0x61FC($gp)
    ctx->pc = 0x1a12bcu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942212)));
    // 0x1a12c0: 0x8f8f9e08  lw          $t7, -0x61F8($gp)
    ctx->pc = 0x1a12c0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942216)));
    // 0x1a12c4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1a12c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1a12c8: 0x1cf782b  sltu        $t7, $t6, $t7
    ctx->pc = 0x1a12c8u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 14) < (uint64_t)GPR_U64(ctx, 15)) ? 1 : 0);
    // 0x1a12cc: 0x15e0000e  bnez        $t7, . + 4 + (0xE << 2)
    ctx->pc = 0x1A12CCu;
    {
        const bool branch_taken_0x1a12cc = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A12D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A12CCu;
        // 0x1a12d0: 0x8f8f9dfc  lw          $t7, -0x6204($gp) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942204)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a12cc) {
            ctx->pc = 0x1A1308u;
            goto label_1a1308;
        }
    }
    ctx->pc = 0x1A12D4u;
    // 0x1a12d4: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x1a12d4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x1a12d8: 0x3c050037  lui         $a1, 0x37
    ctx->pc = 0x1a12d8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)55 << 16));
    // 0x1a12dc: 0x24a5c1f8  addiu       $a1, $a1, -0x3E08
    ctx->pc = 0x1a12dcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294951416));
    // 0x1a12e0: 0x2406005c  addiu       $a2, $zero, 0x5C
    ctx->pc = 0x1a12e0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 92));
    // 0x1a12e4: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x1A12E4u;
    SET_GPR_U32(ctx, 31, 0x1A12ECu);
    ctx->pc = 0x1A12E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A12E4u;
    // 0x1a12e8: 0x2484c1e8  addiu       $a0, $a0, -0x3E18 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294951400));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x1A12E4u, 0x1A12ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A12ECu;
label_1a12ec:
    // 0x1a12ec: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x1a12ecu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x1a12f0: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x1A12F0u;
    SET_GPR_U32(ctx, 31, 0x1A12F8u);
    ctx->pc = 0x1A12F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A12F0u;
    // 0x1a12f4: 0x2484c218  addiu       $a0, $a0, -0x3DE8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294951448));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x1A12F0u, 0x1A12F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A12F8u;
label_1a12f8:
    // 0x1a12f8: 0x0  nop
    ctx->pc = 0x1a12f8u;
    // NOP
    // 0x1a12fc: 0xd  break       0
    ctx->pc = 0x1a12fcu;
    runtime->handleBreak(rdram, ctx);
    // 0x1a1300: 0x8f8e9e04  lw          $t6, -0x61FC($gp)
    ctx->pc = 0x1a1300u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942212)));
    // 0x1a1304: 0x8f8f9dfc  lw          $t7, -0x6204($gp)
    ctx->pc = 0x1a1304u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942204)));
label_1a1308:
    // 0x1a1308: 0x25ce0001  addiu       $t6, $t6, 0x1
    ctx->pc = 0x1a1308u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 1));
    // 0x1a130c: 0xaf8e9e04  sw          $t6, -0x61FC($gp)
    ctx->pc = 0x1a130cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294942212), GPR_U32(ctx, 14));
    // 0x1a1310: 0x25efffc0  addiu       $t7, $t7, -0x40
    ctx->pc = 0x1a1310u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967232));
    // 0x1a1314: 0xaf8f9dfc  sw          $t7, -0x6204($gp)
    ctx->pc = 0x1a1314u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294942204), GPR_U32(ctx, 15));
    // 0x1a1318: 0xd9fc0000  lqc2        $vf28, 0x0($t7)
    ctx->pc = 0x1a1318u;
    ctx->vu0_vf[28] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x1a131c: 0xd9fd0010  lqc2        $vf29, 0x10($t7)
    ctx->pc = 0x1a131cu;
    ctx->vu0_vf[29] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 15), 16)));
    // 0x1a1320: 0xd9fe0020  lqc2        $vf30, 0x20($t7)
    ctx->pc = 0x1a1320u;
    ctx->vu0_vf[30] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 15), 32)));
    // 0x1a1324: 0xd9ff0030  lqc2        $vf31, 0x30($t7)
    ctx->pc = 0x1a1324u;
    ctx->vu0_vf[31] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 15), 48)));
    // 0x1a1328: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1a1328u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1a132c: 0x3e00008  jr          $ra
    ctx->pc = 0x1A132Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A1330u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A132Cu;
        // 0x1a1330: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A132Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A1334u;
    // 0x1a1334: 0x0  nop
    ctx->pc = 0x1a1334u;
    // NOP
    ctx->pc = 0x1a1338u;
}
