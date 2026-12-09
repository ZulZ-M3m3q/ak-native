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

// Function: sub_001942A0
// Address: 0x1942a0 - 0x194330
void sub_001942A0_0x1942a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001942A0_0x1942a0");
#endif

    switch (ctx->pc) {
        case 0x1942a0u: goto label_1942a0;
        case 0x1942a4u: goto label_1942a4;
        case 0x1942a8u: goto label_1942a8;
        case 0x1942acu: goto label_1942ac;
        case 0x1942b0u: goto label_1942b0;
        case 0x1942b4u: goto label_1942b4;
        case 0x1942b8u: goto label_1942b8;
        case 0x1942bcu: goto label_1942bc;
        case 0x1942c0u: goto label_1942c0;
        case 0x1942c4u: goto label_1942c4;
        case 0x1942c8u: goto label_1942c8;
        case 0x1942ccu: goto label_1942cc;
        case 0x1942d0u: goto label_1942d0;
        case 0x1942d4u: goto label_1942d4;
        case 0x1942d8u: goto label_1942d8;
        case 0x1942dcu: goto label_1942dc;
        case 0x1942e0u: goto label_1942e0;
        case 0x1942e4u: goto label_1942e4;
        case 0x1942e8u: goto label_1942e8;
        case 0x1942ecu: goto label_1942ec;
        case 0x1942f0u: goto label_1942f0;
        case 0x1942f4u: goto label_1942f4;
        case 0x1942f8u: goto label_1942f8;
        case 0x1942fcu: goto label_1942fc;
        case 0x194300u: goto label_194300;
        case 0x194304u: goto label_194304;
        case 0x194308u: goto label_194308;
        case 0x19430cu: goto label_19430c;
        case 0x194310u: goto label_194310;
        case 0x194314u: goto label_194314;
        case 0x194318u: goto label_194318;
        case 0x19431cu: goto label_19431c;
        case 0x194320u: goto label_194320;
        case 0x194324u: goto label_194324;
        case 0x194328u: goto label_194328;
        case 0x19432cu: goto label_19432c;
        default: break;
    }

    ctx->pc = 0x1942a0u;

label_1942a0:
    // 0x1942a0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1942a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_1942a4:
    // 0x1942a4: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1942a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_1942a8:
    // 0x1942a8: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x1942a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
label_1942ac:
    // 0x1942ac: 0x948e000e  lhu         $t6, 0xE($a0)
    ctx->pc = 0x1942acu;
    SET_GPR_ZE32(ctx, 14, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 14)));
label_1942b0:
    // 0x1942b0: 0xe7c00  sll         $t7, $t6, 16
    ctx->pc = 0x1942b0u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 14), 16));
label_1942b4:
    // 0x1942b4: 0xf7c03  sra         $t7, $t7, 16
    ctx->pc = 0x1942b4u;
    SET_GPR_S32(ctx, 15, SRA32(GPR_S32(ctx, 15), 16));
label_1942b8:
    // 0x1942b8: 0x1de0000d  bgtz        $t7, . + 4 + (0xD << 2)
label_1942bc:
    if (ctx->pc == 0x1942BCu) {
        ctx->pc = 0x1942BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1942B8u;
        // 0x1942bc: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1942C0u;
        goto label_1942c0;
    }
    ctx->pc = 0x1942B8u;
    {
        const bool branch_taken_0x1942b8 = (GPR_S64(ctx, 15) > 0);
        ctx->pc = 0x1942BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1942B8u;
        // 0x1942bc: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1942b8) {
            ctx->pc = 0x1942F0u;
            goto label_1942f0;
        }
    }
    ctx->pc = 0x1942C0u;
label_1942c0:
    // 0x1942c0: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x1942c0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
label_1942c4:
    // 0x1942c4: 0x3c050037  lui         $a1, 0x37
    ctx->pc = 0x1942c4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)55 << 16));
label_1942c8:
    // 0x1942c8: 0x24a5bcb8  addiu       $a1, $a1, -0x4348
    ctx->pc = 0x1942c8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294950072));
label_1942cc:
    // 0x1942cc: 0x24060072  addiu       $a2, $zero, 0x72
    ctx->pc = 0x1942ccu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 114));
label_1942d0:
    // 0x1942d0: 0xc0833b4  jal         func_20CED0
label_1942d4:
    if (ctx->pc == 0x1942D4u) {
        ctx->pc = 0x1942D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1942D0u;
        // 0x1942d4: 0x2484bca8  addiu       $a0, $a0, -0x4358 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294950056));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1942D8u;
        goto label_1942d8;
    }
    ctx->pc = 0x1942D0u;
    SET_GPR_U32(ctx, 31, 0x1942D8u);
    ctx->pc = 0x1942D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1942D0u;
    // 0x1942d4: 0x2484bca8  addiu       $a0, $a0, -0x4358 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294950056));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x1942D0u, 0x1942D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1942D8u;
label_1942d8:
    // 0x1942d8: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x1942d8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
label_1942dc:
    // 0x1942dc: 0xc0833b4  jal         func_20CED0
label_1942e0:
    if (ctx->pc == 0x1942E0u) {
        ctx->pc = 0x1942E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1942DCu;
        // 0x1942e0: 0x2484bce0  addiu       $a0, $a0, -0x4320 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294950112));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1942E4u;
        goto label_1942e4;
    }
    ctx->pc = 0x1942DCu;
    SET_GPR_U32(ctx, 31, 0x1942E4u);
    ctx->pc = 0x1942E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1942DCu;
    // 0x1942e0: 0x2484bce0  addiu       $a0, $a0, -0x4320 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294950112));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x1942DCu, 0x1942E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1942E4u;
label_1942e4:
    // 0x1942e4: 0x0  nop
    ctx->pc = 0x1942e4u;
    // NOP
label_1942e8:
    // 0x1942e8: 0xd  break       0
    ctx->pc = 0x1942e8u;
    runtime->handleBreak(rdram, ctx);
label_1942ec:
    // 0x1942ec: 0x960e000e  lhu         $t6, 0xE($s0)
    ctx->pc = 0x1942ecu;
    SET_GPR_ZE32(ctx, 14, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 14)));
label_1942f0:
    // 0x1942f0: 0x25cfffff  addiu       $t7, $t6, -0x1
    ctx->pc = 0x1942f0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), 4294967295));
label_1942f4:
    // 0x1942f4: 0xf7400  sll         $t6, $t7, 16
    ctx->pc = 0x1942f4u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 15), 16));
label_1942f8:
    // 0x1942f8: 0xa60f000e  sh          $t7, 0xE($s0)
    ctx->pc = 0x1942f8u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 14), (uint16_t)GPR_U32(ctx, 15));
label_1942fc:
    // 0x1942fc: 0xe7403  sra         $t6, $t6, 16
    ctx->pc = 0x1942fcu;
    SET_GPR_S32(ctx, 14, SRA32(GPR_S32(ctx, 14), 16));
label_194300:
    // 0x194300: 0x15c00006  bnez        $t6, . + 4 + (0x6 << 2)
label_194304:
    if (ctx->pc == 0x194304u) {
        ctx->pc = 0x194304u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x194300u;
        // 0x194304: 0x1c0102d  daddu       $v0, $t6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x194308u;
        goto label_194308;
    }
    ctx->pc = 0x194300u;
    {
        const bool branch_taken_0x194300 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 0));
        ctx->pc = 0x194304u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x194300u;
        // 0x194304: 0x1c0102d  daddu       $v0, $t6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x194300) {
            ctx->pc = 0x19431Cu;
            goto label_19431c;
        }
    }
    ctx->pc = 0x194308u;
label_194308:
    // 0x194308: 0x8e0e0000  lw          $t6, 0x0($s0)
    ctx->pc = 0x194308u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_19430c:
    // 0x19430c: 0x8dcf0024  lw          $t7, 0x24($t6)
    ctx->pc = 0x19430cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 36)));
label_194310:
    // 0x194310: 0x1e0f809  jalr        $t7
label_194314:
    if (ctx->pc == 0x194314u) {
        ctx->pc = 0x194314u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x194310u;
        // 0x194314: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x194318u;
        goto label_194318;
    }
    ctx->pc = 0x194310u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x194318u);
        ctx->pc = 0x194314u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x194310u;
        // 0x194314: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x194310u, 0x194318u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x194318u;
label_194318:
    // 0x194318: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x194318u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_19431c:
    // 0x19431c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x19431cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_194320:
    // 0x194320: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x194320u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_194324:
    // 0x194324: 0x3e00008  jr          $ra
label_194328:
    if (ctx->pc == 0x194328u) {
        ctx->pc = 0x194328u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x194324u;
        // 0x194328: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19432Cu;
        goto label_19432c;
    }
    ctx->pc = 0x194324u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x194328u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x194324u;
        // 0x194328: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x194324u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19432Cu;
label_19432c:
    // 0x19432c: 0x0  nop
    ctx->pc = 0x19432cu;
    // NOP
    ctx->pc = 0x194330u;
}
