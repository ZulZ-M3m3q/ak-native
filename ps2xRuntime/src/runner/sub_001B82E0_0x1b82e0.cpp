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

// Function: sub_001B82E0
// Address: 0x1b82e0 - 0x1b8388
void sub_001B82E0_0x1b82e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B82E0_0x1b82e0");
#endif

    switch (ctx->pc) {
        case 0x1b82e0u: goto label_1b82e0;
        case 0x1b82e4u: goto label_1b82e4;
        case 0x1b82e8u: goto label_1b82e8;
        case 0x1b82ecu: goto label_1b82ec;
        case 0x1b82f0u: goto label_1b82f0;
        case 0x1b82f4u: goto label_1b82f4;
        case 0x1b82f8u: goto label_1b82f8;
        case 0x1b82fcu: goto label_1b82fc;
        case 0x1b8300u: goto label_1b8300;
        case 0x1b8304u: goto label_1b8304;
        case 0x1b8308u: goto label_1b8308;
        case 0x1b830cu: goto label_1b830c;
        case 0x1b8310u: goto label_1b8310;
        case 0x1b8314u: goto label_1b8314;
        case 0x1b8318u: goto label_1b8318;
        case 0x1b831cu: goto label_1b831c;
        case 0x1b8320u: goto label_1b8320;
        case 0x1b8324u: goto label_1b8324;
        case 0x1b8328u: goto label_1b8328;
        case 0x1b832cu: goto label_1b832c;
        case 0x1b8330u: goto label_1b8330;
        case 0x1b8334u: goto label_1b8334;
        case 0x1b8338u: goto label_1b8338;
        case 0x1b833cu: goto label_1b833c;
        case 0x1b8340u: goto label_1b8340;
        case 0x1b8344u: goto label_1b8344;
        case 0x1b8348u: goto label_1b8348;
        case 0x1b834cu: goto label_1b834c;
        case 0x1b8350u: goto label_1b8350;
        case 0x1b8354u: goto label_1b8354;
        case 0x1b8358u: goto label_1b8358;
        case 0x1b835cu: goto label_1b835c;
        case 0x1b8360u: goto label_1b8360;
        case 0x1b8364u: goto label_1b8364;
        case 0x1b8368u: goto label_1b8368;
        case 0x1b836cu: goto label_1b836c;
        case 0x1b8370u: goto label_1b8370;
        case 0x1b8374u: goto label_1b8374;
        case 0x1b8378u: goto label_1b8378;
        case 0x1b837cu: goto label_1b837c;
        case 0x1b8380u: goto label_1b8380;
        case 0x1b8384u: goto label_1b8384;
        default: break;
    }

    ctx->pc = 0x1b82e0u;

label_1b82e0:
    // 0x1b82e0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1b82e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_1b82e4:
    // 0x1b82e4: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x1b82e4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
label_1b82e8:
    // 0x1b82e8: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x1b82e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
label_1b82ec:
    // 0x1b82ec: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x1b82ecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_1b82f0:
    // 0x1b82f0: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1b82f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
label_1b82f4:
    // 0x1b82f4: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x1b82f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
label_1b82f8:
    // 0x1b82f8: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1b82f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_1b82fc:
    // 0x1b82fc: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x1b82fcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_1b8300:
    // 0x1b8300: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x1b8300u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_1b8304:
    // 0x1b8304: 0xdc900068  ld          $s0, 0x68($a0)
    ctx->pc = 0x1b8304u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 4), 104)));
label_1b8308:
    // 0x1b8308: 0x8dc2003c  lw          $v0, 0x3C($t6)
    ctx->pc = 0x1b8308u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 60)));
label_1b830c:
    // 0x1b830c: 0xddeebc70  ld          $t6, -0x4390($t7)
    ctx->pc = 0x1b830cu;
    SET_GPR_U64(ctx, 14, READ64(ADD32(GPR_U32(ctx, 15), 4294950000)));
label_1b8310:
    // 0x1b8310: 0x40f809  jalr        $v0
label_1b8314:
    if (ctx->pc == 0x1B8314u) {
        ctx->pc = 0x1B8314u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B8310u;
        // 0x1b8314: 0x20e8024  and         $s0, $s0, $t6 (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & GPR_U64(ctx, 14));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B8318u;
        goto label_1b8318;
    }
    ctx->pc = 0x1B8310u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1B8318u);
        ctx->pc = 0x1B8314u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B8310u;
        // 0x1b8314: 0x20e8024  and         $s0, $s0, $t6 (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & GPR_U64(ctx, 14));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B8310u, 0x1B8318u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1B8318u;
label_1b8318:
    // 0x1b8318: 0xc06dbe6  jal         func_1B6F98
label_1b831c:
    if (ctx->pc == 0x1B831Cu) {
        ctx->pc = 0x1B831Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B8318u;
        // 0x1b831c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B8320u;
        goto label_1b8320;
    }
    ctx->pc = 0x1B8318u;
    SET_GPR_U32(ctx, 31, 0x1B8320u);
    ctx->pc = 0x1B831Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B8318u;
    // 0x1b831c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B6F98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B6F98u, 0x1B8318u, 0x1B8320u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B8320u;
label_1b8320:
    // 0x1b8320: 0x8e4f0000  lw          $t7, 0x0($s2)
    ctx->pc = 0x1b8320u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_1b8324:
    // 0x1b8324: 0x2028025  or          $s0, $s0, $v0
    ctx->pc = 0x1b8324u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | GPR_U64(ctx, 2));
label_1b8328:
    // 0x1b8328: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x1b8328u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_1b832c:
    // 0x1b832c: 0x8de2003c  lw          $v0, 0x3C($t7)
    ctx->pc = 0x1b832cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 60)));
label_1b8330:
    // 0x1b8330: 0x40f809  jalr        $v0
label_1b8334:
    if (ctx->pc == 0x1B8334u) {
        ctx->pc = 0x1B8334u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B8330u;
        // 0x1b8334: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B8338u;
        goto label_1b8338;
    }
    ctx->pc = 0x1B8330u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1B8338u);
        ctx->pc = 0x1B8334u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B8330u;
        // 0x1b8334: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B8330u, 0x1B8338u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1B8338u;
label_1b8338:
    // 0x1b8338: 0xc06dbe2  jal         func_1B6F88
label_1b833c:
    if (ctx->pc == 0x1B833Cu) {
        ctx->pc = 0x1B833Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B8338u;
        // 0x1b833c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B8340u;
        goto label_1b8340;
    }
    ctx->pc = 0x1B8338u;
    SET_GPR_U32(ctx, 31, 0x1B8340u);
    ctx->pc = 0x1B833Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B8338u;
    // 0x1b833c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B6F88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B6F88u, 0x1B8338u, 0x1B8340u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B8340u;
label_1b8340:
    // 0x1b8340: 0x8e4f0000  lw          $t7, 0x0($s2)
    ctx->pc = 0x1b8340u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_1b8344:
    // 0x1b8344: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1b8344u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1b8348:
    // 0x1b8348: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1b8348u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_1b834c:
    // 0x1b834c: 0x8de2003c  lw          $v0, 0x3C($t7)
    ctx->pc = 0x1b834cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 60)));
label_1b8350:
    // 0x1b8350: 0x40f809  jalr        $v0
label_1b8354:
    if (ctx->pc == 0x1B8354u) {
        ctx->pc = 0x1B8354u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B8350u;
        // 0x1b8354: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B8358u;
        goto label_1b8358;
    }
    ctx->pc = 0x1B8350u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1B8358u);
        ctx->pc = 0x1B8354u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B8350u;
        // 0x1b8354: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B8350u, 0x1B8358u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1B8358u;
label_1b8358:
    // 0x1b8358: 0xc06dbe0  jal         func_1B6F80
label_1b835c:
    if (ctx->pc == 0x1B835Cu) {
        ctx->pc = 0x1B835Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B8358u;
        // 0x1b835c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B8360u;
        goto label_1b8360;
    }
    ctx->pc = 0x1B8358u;
    SET_GPR_U32(ctx, 31, 0x1B8360u);
    ctx->pc = 0x1B835Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B8358u;
    // 0x1b835c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B6F80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B6F80u, 0x1B8358u, 0x1B8360u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B8360u;
label_1b8360:
    // 0x1b8360: 0x2228825  or          $s1, $s1, $v0
    ctx->pc = 0x1b8360u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | GPR_U64(ctx, 2));
label_1b8364:
    // 0x1b8364: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x1b8364u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_1b8368:
    // 0x1b8368: 0x2118025  or          $s0, $s0, $s1
    ctx->pc = 0x1b8368u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | GPR_U64(ctx, 17));
label_1b836c:
    // 0x1b836c: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x1b836cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
label_1b8370:
    // 0x1b8370: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1b8370u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1b8374:
    // 0x1b8374: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1b8374u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_1b8378:
    // 0x1b8378: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1b8378u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1b837c:
    // 0x1b837c: 0x3e00008  jr          $ra
label_1b8380:
    if (ctx->pc == 0x1B8380u) {
        ctx->pc = 0x1B8380u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B837Cu;
        // 0x1b8380: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B8384u;
        goto label_1b8384;
    }
    ctx->pc = 0x1B837Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B8380u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B837Cu;
        // 0x1b8380: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B837Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B8384u;
label_1b8384:
    // 0x1b8384: 0x0  nop
    ctx->pc = 0x1b8384u;
    // NOP
    ctx->pc = 0x1b8388u;
}
