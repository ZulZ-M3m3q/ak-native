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

// Function: sub_001301E0
// Address: 0x1301e0 - 0x130368
void sub_001301E0_0x1301e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001301E0_0x1301e0");
#endif

    switch (ctx->pc) {
        case 0x1301e8u: goto label_1301e8;
        case 0x130218u: goto label_130218;
        case 0x130228u: goto label_130228;
        case 0x130254u: goto label_130254;
        case 0x130264u: goto label_130264;
        case 0x13028cu: goto label_13028c;
        case 0x13029cu: goto label_13029c;
        case 0x1302acu: goto label_1302ac;
        case 0x1302bcu: goto label_1302bc;
        case 0x1302ccu: goto label_1302cc;
        case 0x1302dcu: goto label_1302dc;
        case 0x1302ecu: goto label_1302ec;
        case 0x1302fcu: goto label_1302fc;
        case 0x13030cu: goto label_13030c;
        case 0x13031cu: goto label_13031c;
        case 0x13032cu: goto label_13032c;
        case 0x13033cu: goto label_13033c;
        default: break;
    }

    ctx->pc = 0x1301e0u;

    // 0x1301e0: 0x3e00008  jr          $ra
    ctx->pc = 0x1301E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1301E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1301E8u;
label_1301e8:
    // 0x1301e8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1301e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1301ec: 0x3c0f003d  lui         $t7, 0x3D
    ctx->pc = 0x1301ecu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)61 << 16));
    // 0x1301f0: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1301f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1301f4: 0x3c0e0029  lui         $t6, 0x29
    ctx->pc = 0x1301f4u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)41 << 16));
    // 0x1301f8: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1301f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x1301fc: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x1301fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x130200: 0x25d0a268  addiu       $s0, $t6, -0x5D98
    ctx->pc = 0x130200u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 14), 4294943336));
    // 0x130204: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x130204u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x130208: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x130208u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13020c: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x13020cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x130210: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x130210u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x130214: 0x25f33258  addiu       $s3, $t7, 0x3258
    ctx->pc = 0x130214u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 15), 12888));
label_130218:
    // 0x130218: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x130218u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x13021c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x13021cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x130220: 0xc05cb9c  jal         func_172E70
    ctx->pc = 0x130220u;
    SET_GPR_U32(ctx, 31, 0x130228u);
    ctx->pc = 0x130224u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x130220u;
    // 0x130224: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x172E70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x172E70u, 0x130220u, 0x130228u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x130228u;
label_130228:
    // 0x130228: 0x8e0f0004  lw          $t7, 0x4($s0)
    ctx->pc = 0x130228u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x13022c: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x13022cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x130230: 0x531021  addu        $v0, $v0, $s3
    ctx->pc = 0x130230u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x130234: 0x2e2e0005  sltiu       $t6, $s1, 0x5
    ctx->pc = 0x130234u;
    SET_GPR_U64(ctx, 14, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x130238: 0xac4f0000  sw          $t7, 0x0($v0)
    ctx->pc = 0x130238u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 15));
    // 0x13023c: 0x15c0fff6  bnez        $t6, . + 4 + (-0xA << 2)
    ctx->pc = 0x13023Cu;
    {
        const bool branch_taken_0x13023c = (GPR_U64(ctx, 14) != GPR_U64(ctx, 0));
        ctx->pc = 0x130240u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13023Cu;
        // 0x130240: 0x26100008  addiu       $s0, $s0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13023c) {
            ctx->pc = 0x130218u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_130218;
        }
    }
    ctx->pc = 0x130244u;
    // 0x130244: 0x240982d  daddu       $s3, $s2, $zero
    ctx->pc = 0x130244u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x130248: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x130248u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13024c: 0x2792a2a0  addiu       $s2, $gp, -0x5D60
    ctx->pc = 0x13024cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 28), 4294943392));
    // 0x130250: 0x279088d8  addiu       $s0, $gp, -0x7728
    ctx->pc = 0x130250u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 28), 4294936792));
label_130254:
    // 0x130254: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x130254u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x130258: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x130258u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13025c: 0xc05cb84  jal         func_172E10
    ctx->pc = 0x13025Cu;
    SET_GPR_U32(ctx, 31, 0x130264u);
    ctx->pc = 0x130260u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13025Cu;
    // 0x130260: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x172E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x172E10u, 0x13025Cu, 0x130264u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x130264u;
label_130264:
    // 0x130264: 0x8e0f0004  lw          $t7, 0x4($s0)
    ctx->pc = 0x130264u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x130268: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x130268u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x13026c: 0x521021  addu        $v0, $v0, $s2
    ctx->pc = 0x13026cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x130270: 0xac4f0000  sw          $t7, 0x0($v0)
    ctx->pc = 0x130270u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 15));
    // 0x130274: 0x1220fff7  beqz        $s1, . + 4 + (-0x9 << 2)
    ctx->pc = 0x130274u;
    {
        const bool branch_taken_0x130274 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x130278u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x130274u;
        // 0x130278: 0x26100008  addiu       $s0, $s0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x130274) {
            ctx->pc = 0x130254u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_130254;
        }
    }
    ctx->pc = 0x13027Cu;
    // 0x13027c: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x13027cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x130280: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x130280u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x130284: 0xc05ca4a  jal         func_172928
    ctx->pc = 0x130284u;
    SET_GPR_U32(ctx, 31, 0x13028Cu);
    ctx->pc = 0x130288u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x130284u;
    // 0x130288: 0x24a50130  addiu       $a1, $a1, 0x130 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 304));
    ctx->in_delay_slot = false;
    ctx->pc = 0x172928u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x172928u, 0x130284u, 0x13028Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13028Cu;
label_13028c:
    // 0x13028c: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x13028cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x130290: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x130290u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x130294: 0xc05ca5e  jal         func_172978
    ctx->pc = 0x130294u;
    SET_GPR_U32(ctx, 31, 0x13029Cu);
    ctx->pc = 0x130298u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x130294u;
    // 0x130298: 0x24a50138  addiu       $a1, $a1, 0x138 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 312));
    ctx->in_delay_slot = false;
    ctx->pc = 0x172978u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x172978u, 0x130294u, 0x13029Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13029Cu;
label_13029c:
    // 0x13029c: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x13029cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x1302a0: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x1302a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1302a4: 0xc05ca72  jal         func_1729C8
    ctx->pc = 0x1302A4u;
    SET_GPR_U32(ctx, 31, 0x1302ACu);
    ctx->pc = 0x1302A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1302A4u;
    // 0x1302a8: 0x24a50140  addiu       $a1, $a1, 0x140 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 320));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1729C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1729C8u, 0x1302A4u, 0x1302ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1302ACu;
label_1302ac:
    // 0x1302ac: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x1302acu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x1302b0: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x1302b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1302b4: 0xc05ca86  jal         func_172A18
    ctx->pc = 0x1302B4u;
    SET_GPR_U32(ctx, 31, 0x1302BCu);
    ctx->pc = 0x1302B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1302B4u;
    // 0x1302b8: 0x24a50180  addiu       $a1, $a1, 0x180 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 384));
    ctx->in_delay_slot = false;
    ctx->pc = 0x172A18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x172A18u, 0x1302B4u, 0x1302BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1302BCu;
label_1302bc:
    // 0x1302bc: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x1302bcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x1302c0: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x1302c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1302c4: 0xc05ca9a  jal         func_172A68
    ctx->pc = 0x1302C4u;
    SET_GPR_U32(ctx, 31, 0x1302CCu);
    ctx->pc = 0x1302C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1302C4u;
    // 0x1302c8: 0x24a50158  addiu       $a1, $a1, 0x158 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 344));
    ctx->in_delay_slot = false;
    ctx->pc = 0x172A68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x172A68u, 0x1302C4u, 0x1302CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1302CCu;
label_1302cc:
    // 0x1302cc: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x1302ccu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x1302d0: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x1302d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1302d4: 0xc05caae  jal         func_172AB8
    ctx->pc = 0x1302D4u;
    SET_GPR_U32(ctx, 31, 0x1302DCu);
    ctx->pc = 0x1302D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1302D4u;
    // 0x1302d8: 0x24a501b0  addiu       $a1, $a1, 0x1B0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x172AB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x172AB8u, 0x1302D4u, 0x1302DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1302DCu;
label_1302dc:
    // 0x1302dc: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x1302dcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x1302e0: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x1302e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1302e4: 0xc05cac2  jal         func_172B08
    ctx->pc = 0x1302E4u;
    SET_GPR_U32(ctx, 31, 0x1302ECu);
    ctx->pc = 0x1302E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1302E4u;
    // 0x1302e8: 0x24a501e0  addiu       $a1, $a1, 0x1E0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 480));
    ctx->in_delay_slot = false;
    ctx->pc = 0x172B08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x172B08u, 0x1302E4u, 0x1302ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1302ECu;
label_1302ec:
    // 0x1302ec: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x1302ecu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x1302f0: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x1302f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1302f4: 0xc05cad6  jal         func_172B58
    ctx->pc = 0x1302F4u;
    SET_GPR_U32(ctx, 31, 0x1302FCu);
    ctx->pc = 0x1302F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1302F4u;
    // 0x1302f8: 0x24a50160  addiu       $a1, $a1, 0x160 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 352));
    ctx->in_delay_slot = false;
    ctx->pc = 0x172B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x172B58u, 0x1302F4u, 0x1302FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1302FCu;
label_1302fc:
    // 0x1302fc: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x1302fcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x130300: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x130300u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x130304: 0xc05caea  jal         func_172BA8
    ctx->pc = 0x130304u;
    SET_GPR_U32(ctx, 31, 0x13030Cu);
    ctx->pc = 0x130308u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x130304u;
    // 0x130308: 0x24a50168  addiu       $a1, $a1, 0x168 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 360));
    ctx->in_delay_slot = false;
    ctx->pc = 0x172BA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x172BA8u, 0x130304u, 0x13030Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13030Cu;
label_13030c:
    // 0x13030c: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x13030cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x130310: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x130310u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x130314: 0xc05cafe  jal         func_172BF8
    ctx->pc = 0x130314u;
    SET_GPR_U32(ctx, 31, 0x13031Cu);
    ctx->pc = 0x130318u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x130314u;
    // 0x130318: 0x24a50170  addiu       $a1, $a1, 0x170 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 368));
    ctx->in_delay_slot = false;
    ctx->pc = 0x172BF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x172BF8u, 0x130314u, 0x13031Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13031Cu;
label_13031c:
    // 0x13031c: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x13031cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x130320: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x130320u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x130324: 0xc05cb12  jal         func_172C48
    ctx->pc = 0x130324u;
    SET_GPR_U32(ctx, 31, 0x13032Cu);
    ctx->pc = 0x130328u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x130324u;
    // 0x130328: 0x24a50178  addiu       $a1, $a1, 0x178 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 376));
    ctx->in_delay_slot = false;
    ctx->pc = 0x172C48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x172C48u, 0x130324u, 0x13032Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13032Cu;
label_13032c:
    // 0x13032c: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x13032cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x130330: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x130330u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x130334: 0xc05c996  jal         func_172658
    ctx->pc = 0x130334u;
    SET_GPR_U32(ctx, 31, 0x13033Cu);
    ctx->pc = 0x130338u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x130334u;
    // 0x130338: 0x24a5ba10  addiu       $a1, $a1, -0x45F0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294949392));
    ctx->in_delay_slot = false;
    ctx->pc = 0x172658u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x172658u, 0x130334u, 0x13033Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13033Cu;
label_13033c:
    // 0x13033c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x13033cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x130340: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x130340u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x130344: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x130344u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x130348: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x130348u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x13034c: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x13034cu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x130350: 0x24a5bcf8  addiu       $a1, $a1, -0x4308
    ctx->pc = 0x130350u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294950136));
    // 0x130354: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x130354u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x130358: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x130358u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x13035c: 0x805c9aa  j           func_1726A8
    ctx->pc = 0x13035Cu;
    ctx->pc = 0x130360u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13035Cu;
    // 0x130360: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1726A8u;
    sub_001726A8_0x1726a8(rdram, ctx, runtime); return;
    ctx->pc = 0x130364u;
    // 0x130364: 0x0  nop
    ctx->pc = 0x130364u;
    // NOP
    ctx->pc = 0x130368u;
}
