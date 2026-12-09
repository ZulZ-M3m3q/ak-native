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

// Function: sub_00193310
// Address: 0x193310 - 0x193390
void sub_00193310_0x193310(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00193310_0x193310");
#endif

    switch (ctx->pc) {
        case 0x193310u: goto label_193310;
        case 0x193314u: goto label_193314;
        case 0x193318u: goto label_193318;
        case 0x19331cu: goto label_19331c;
        case 0x193320u: goto label_193320;
        case 0x193324u: goto label_193324;
        case 0x193328u: goto label_193328;
        case 0x19332cu: goto label_19332c;
        case 0x193330u: goto label_193330;
        case 0x193334u: goto label_193334;
        case 0x193338u: goto label_193338;
        case 0x19333cu: goto label_19333c;
        case 0x193340u: goto label_193340;
        case 0x193344u: goto label_193344;
        case 0x193348u: goto label_193348;
        case 0x19334cu: goto label_19334c;
        case 0x193350u: goto label_193350;
        case 0x193354u: goto label_193354;
        case 0x193358u: goto label_193358;
        case 0x19335cu: goto label_19335c;
        case 0x193360u: goto label_193360;
        case 0x193364u: goto label_193364;
        case 0x193368u: goto label_193368;
        case 0x19336cu: goto label_19336c;
        case 0x193370u: goto label_193370;
        case 0x193374u: goto label_193374;
        case 0x193378u: goto label_193378;
        case 0x19337cu: goto label_19337c;
        case 0x193380u: goto label_193380;
        case 0x193384u: goto label_193384;
        case 0x193388u: goto label_193388;
        case 0x19338cu: goto label_19338c;
        default: break;
    }

    ctx->pc = 0x193310u;

label_193310:
    // 0x193310: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x193310u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_193314:
    // 0x193314: 0xffb10018  sd          $s1, 0x18($sp)
    ctx->pc = 0x193314u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 17));
label_193318:
    // 0x193318: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x193318u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
label_19331c:
    // 0x19331c: 0xffbf0028  sd          $ra, 0x28($sp)
    ctx->pc = 0x19331cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 31));
label_193320:
    // 0x193320: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x193320u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_193324:
    // 0x193324: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x193324u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
label_193328:
    // 0x193328: 0xc0660b2  jal         func_1982C8
label_19332c:
    if (ctx->pc == 0x19332Cu) {
        ctx->pc = 0x19332Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x193328u;
        // 0x19332c: 0xa0902d  daddu       $s2, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x193330u;
        goto label_193330;
    }
    ctx->pc = 0x193328u;
    SET_GPR_U32(ctx, 31, 0x193330u);
    ctx->pc = 0x19332Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x193328u;
    // 0x19332c: 0xa0902d  daddu       $s2, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1982C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1982C8u, 0x193328u, 0x193330u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x193330u;
label_193330:
    // 0x193330: 0x8c4f0000  lw          $t7, 0x0($v0)
    ctx->pc = 0x193330u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_193334:
    // 0x193334: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x193334u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_193338:
    // 0x193338: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x193338u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_19333c:
    // 0x19333c: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x19333cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_193340:
    // 0x193340: 0x8de20038  lw          $v0, 0x38($t7)
    ctx->pc = 0x193340u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 56)));
label_193344:
    // 0x193344: 0x40f809  jalr        $v0
label_193348:
    if (ctx->pc == 0x193348u) {
        ctx->pc = 0x193348u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x193344u;
        // 0x193348: 0x2405fff0  addiu       $a1, $zero, -0x10 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967280));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19334Cu;
        goto label_19334c;
    }
    ctx->pc = 0x193344u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x19334Cu);
        ctx->pc = 0x193348u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x193344u;
        // 0x193348: 0x2405fff0  addiu       $a1, $zero, -0x10 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967280));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x193344u, 0x19334Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x19334Cu;
label_19334c:
    // 0x19334c: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x19334cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_193350:
    // 0x193350: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x193350u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_193354:
    // 0x193354: 0x27a60004  addiu       $a2, $sp, 0x4
    ctx->pc = 0x193354u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 4));
label_193358:
    // 0x193358: 0x8de20038  lw          $v0, 0x38($t7)
    ctx->pc = 0x193358u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 56)));
label_19335c:
    // 0x19335c: 0x40f809  jalr        $v0
label_193360:
    if (ctx->pc == 0x193360u) {
        ctx->pc = 0x193360u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19335Cu;
        // 0x193360: 0x2405fff1  addiu       $a1, $zero, -0xF (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967281));
        ctx->in_delay_slot = false;
        ctx->pc = 0x193364u;
        goto label_193364;
    }
    ctx->pc = 0x19335Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x193364u);
        ctx->pc = 0x193360u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19335Cu;
        // 0x193360: 0x2405fff1  addiu       $a1, $zero, -0xF (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967281));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19335Cu, 0x193364u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x193364u;
label_193364:
    // 0x193364: 0x8fa60000  lw          $a2, 0x0($sp)
    ctx->pc = 0x193364u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_193368:
    // 0x193368: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x193368u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_19336c:
    // 0x19336c: 0x8fa70004  lw          $a3, 0x4($sp)
    ctx->pc = 0x19336cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_193370:
    // 0x193370: 0xc064ce4  jal         func_193390
label_193374:
    if (ctx->pc == 0x193374u) {
        ctx->pc = 0x193374u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x193370u;
        // 0x193374: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x193378u;
        goto label_193378;
    }
    ctx->pc = 0x193370u;
    SET_GPR_U32(ctx, 31, 0x193378u);
    ctx->pc = 0x193374u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x193370u;
    // 0x193374: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x193390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x193390u, 0x193370u, 0x193378u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x193378u;
label_193378:
    // 0x193378: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x193378u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_19337c:
    // 0x19337c: 0xdfb10018  ld          $s1, 0x18($sp)
    ctx->pc = 0x19337cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 24)));
label_193380:
    // 0x193380: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x193380u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_193384:
    // 0x193384: 0xdfbf0028  ld          $ra, 0x28($sp)
    ctx->pc = 0x193384u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 40)));
label_193388:
    // 0x193388: 0x3e00008  jr          $ra
label_19338c:
    if (ctx->pc == 0x19338Cu) {
        ctx->pc = 0x19338Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x193388u;
        // 0x19338c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x193390u;
        goto label_fallthrough_0x193388;
    }
    ctx->pc = 0x193388u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19338Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x193388u;
        // 0x19338c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x193388u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x193388:
    ctx->pc = 0x193390u;
}
