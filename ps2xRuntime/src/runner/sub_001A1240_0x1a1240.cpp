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

// Function: sub_001A1240
// Address: 0x1a1240 - 0x1a12b8
void sub_001A1240_0x1a1240(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001A1240_0x1a1240");
#endif

    switch (ctx->pc) {
        case 0x1a126cu: goto label_1a126c;
        case 0x1a1278u: goto label_1a1278;
        default: break;
    }

    ctx->pc = 0x1a1240u;

    // 0x1a1240: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1a1240u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1a1244: 0x8f8f9e04  lw          $t7, -0x61FC($gp)
    ctx->pc = 0x1a1244u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942212)));
    // 0x1a1248: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1a1248u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1a124c: 0x15e0000d  bnez        $t7, . + 4 + (0xD << 2)
    ctx->pc = 0x1A124Cu;
    {
        const bool branch_taken_0x1a124c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A1250u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A124Cu;
        // 0x1a1250: 0x8f8f9dfc  lw          $t7, -0x6204($gp) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942204)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a124c) {
            ctx->pc = 0x1A1284u;
            goto label_1a1284;
        }
    }
    ctx->pc = 0x1A1254u;
    // 0x1a1254: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x1a1254u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x1a1258: 0x3c050037  lui         $a1, 0x37
    ctx->pc = 0x1a1258u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)55 << 16));
    // 0x1a125c: 0x24a5c1f8  addiu       $a1, $a1, -0x3E08
    ctx->pc = 0x1a125cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294951416));
    // 0x1a1260: 0x2406004b  addiu       $a2, $zero, 0x4B
    ctx->pc = 0x1a1260u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 75));
    // 0x1a1264: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x1A1264u;
    SET_GPR_U32(ctx, 31, 0x1A126Cu);
    ctx->pc = 0x1A1268u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A1264u;
    // 0x1a1268: 0x2484c1e8  addiu       $a0, $a0, -0x3E18 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294951400));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x1A1264u, 0x1A126Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A126Cu;
label_1a126c:
    // 0x1a126c: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x1a126cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x1a1270: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x1A1270u;
    SET_GPR_U32(ctx, 31, 0x1A1278u);
    ctx->pc = 0x1A1274u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A1270u;
    // 0x1a1274: 0x2484c218  addiu       $a0, $a0, -0x3DE8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294951448));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x1A1270u, 0x1A1278u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A1278u;
label_1a1278:
    // 0x1a1278: 0x0  nop
    ctx->pc = 0x1a1278u;
    // NOP
    // 0x1a127c: 0xd  break       0
    ctx->pc = 0x1a127cu;
    runtime->handleBreak(rdram, ctx);
    // 0x1a1280: 0x8f8f9dfc  lw          $t7, -0x6204($gp)
    ctx->pc = 0x1a1280u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942204)));
label_1a1284:
    // 0x1a1284: 0xf9fc0000  sqc2        $vf28, 0x0($t7)
    ctx->pc = 0x1a1284u;
    WRITE128(ADD32(GPR_U32(ctx, 15), 0), _mm_castps_si128(ctx->vu0_vf[28]));
    // 0x1a1288: 0xf9fd0010  sqc2        $vf29, 0x10($t7)
    ctx->pc = 0x1a1288u;
    WRITE128(ADD32(GPR_U32(ctx, 15), 16), _mm_castps_si128(ctx->vu0_vf[29]));
    // 0x1a128c: 0xf9fe0020  sqc2        $vf30, 0x20($t7)
    ctx->pc = 0x1a128cu;
    WRITE128(ADD32(GPR_U32(ctx, 15), 32), _mm_castps_si128(ctx->vu0_vf[30]));
    // 0x1a1290: 0xf9ff0030  sqc2        $vf31, 0x30($t7)
    ctx->pc = 0x1a1290u;
    WRITE128(ADD32(GPR_U32(ctx, 15), 48), _mm_castps_si128(ctx->vu0_vf[31]));
    // 0x1a1294: 0x8f8e9dfc  lw          $t6, -0x6204($gp)
    ctx->pc = 0x1a1294u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942204)));
    // 0x1a1298: 0x8f8f9e04  lw          $t7, -0x61FC($gp)
    ctx->pc = 0x1a1298u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942212)));
    // 0x1a129c: 0x25ce0040  addiu       $t6, $t6, 0x40
    ctx->pc = 0x1a129cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 64));
    // 0x1a12a0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1a12a0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1a12a4: 0x25efffff  addiu       $t7, $t7, -0x1
    ctx->pc = 0x1a12a4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967295));
    // 0x1a12a8: 0xaf8e9dfc  sw          $t6, -0x6204($gp)
    ctx->pc = 0x1a12a8u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294942204), GPR_U32(ctx, 14));
    // 0x1a12ac: 0xaf8f9e04  sw          $t7, -0x61FC($gp)
    ctx->pc = 0x1a12acu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294942212), GPR_U32(ctx, 15));
    // 0x1a12b0: 0x3e00008  jr          $ra
    ctx->pc = 0x1A12B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A12B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A12B0u;
        // 0x1a12b4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A12B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A12B8u;
}
