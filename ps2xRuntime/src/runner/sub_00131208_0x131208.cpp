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

// Function: sub_00131208
// Address: 0x131208 - 0x131358
void sub_00131208_0x131208(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00131208_0x131208");
#endif

    switch (ctx->pc) {
        case 0x131210u: goto label_131210;
        case 0x131240u: goto label_131240;
        case 0x131250u: goto label_131250;
        case 0x13127cu: goto label_13127c;
        case 0x13128cu: goto label_13128c;
        case 0x13129cu: goto label_13129c;
        case 0x1312acu: goto label_1312ac;
        case 0x1312bcu: goto label_1312bc;
        case 0x1312ccu: goto label_1312cc;
        case 0x1312dcu: goto label_1312dc;
        case 0x1312ecu: goto label_1312ec;
        case 0x1312fcu: goto label_1312fc;
        case 0x13130cu: goto label_13130c;
        case 0x13131cu: goto label_13131c;
        case 0x13132cu: goto label_13132c;
        default: break;
    }

    ctx->pc = 0x131208u;

    // 0x131208: 0x3e00008  jr          $ra
    ctx->pc = 0x131208u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x131208u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x131210u;
label_131210:
    // 0x131210: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x131210u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x131214: 0x3c0f003d  lui         $t7, 0x3D
    ctx->pc = 0x131214u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)61 << 16));
    // 0x131218: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x131218u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x13121c: 0x3c0e0029  lui         $t6, 0x29
    ctx->pc = 0x13121cu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)41 << 16));
    // 0x131220: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x131220u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x131224: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x131224u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x131228: 0x25d0a368  addiu       $s0, $t6, -0x5C98
    ctx->pc = 0x131228u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 14), 4294943592));
    // 0x13122c: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x13122cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x131230: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x131230u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x131234: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x131234u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x131238: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x131238u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13123c: 0x25f332e0  addiu       $s3, $t7, 0x32E0
    ctx->pc = 0x13123cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 15), 13024));
label_131240:
    // 0x131240: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x131240u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x131244: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x131244u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x131248: 0xc05cb9c  jal         func_172E70
    ctx->pc = 0x131248u;
    SET_GPR_U32(ctx, 31, 0x131250u);
    ctx->pc = 0x13124Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x131248u;
    // 0x13124c: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x172E70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x172E70u, 0x131248u, 0x131250u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x131250u;
label_131250:
    // 0x131250: 0x8e0f0004  lw          $t7, 0x4($s0)
    ctx->pc = 0x131250u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x131254: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x131254u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x131258: 0x531021  addu        $v0, $v0, $s3
    ctx->pc = 0x131258u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x13125c: 0x2e2e0006  sltiu       $t6, $s1, 0x6
    ctx->pc = 0x13125cu;
    SET_GPR_U64(ctx, 14, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x131260: 0xac4f0000  sw          $t7, 0x0($v0)
    ctx->pc = 0x131260u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 15));
    // 0x131264: 0x15c0fff6  bnez        $t6, . + 4 + (-0xA << 2)
    ctx->pc = 0x131264u;
    {
        const bool branch_taken_0x131264 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 0));
        ctx->pc = 0x131268u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x131264u;
        // 0x131268: 0x26100008  addiu       $s0, $s0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x131264) {
            ctx->pc = 0x131240u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_131240;
        }
    }
    ctx->pc = 0x13126Cu;
    // 0x13126c: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x13126cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x131270: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x131270u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x131274: 0xc05ca4a  jal         func_172928
    ctx->pc = 0x131274u;
    SET_GPR_U32(ctx, 31, 0x13127Cu);
    ctx->pc = 0x131278u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x131274u;
    // 0x131278: 0x24a51180  addiu       $a1, $a1, 0x1180 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4480));
    ctx->in_delay_slot = false;
    ctx->pc = 0x172928u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x172928u, 0x131274u, 0x13127Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13127Cu;
label_13127c:
    // 0x13127c: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x13127cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x131280: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x131280u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x131284: 0xc05ca5e  jal         func_172978
    ctx->pc = 0x131284u;
    SET_GPR_U32(ctx, 31, 0x13128Cu);
    ctx->pc = 0x131288u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x131284u;
    // 0x131288: 0x24a51188  addiu       $a1, $a1, 0x1188 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4488));
    ctx->in_delay_slot = false;
    ctx->pc = 0x172978u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x172978u, 0x131284u, 0x13128Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13128Cu;
label_13128c:
    // 0x13128c: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x13128cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x131290: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x131290u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x131294: 0xc05ca72  jal         func_1729C8
    ctx->pc = 0x131294u;
    SET_GPR_U32(ctx, 31, 0x13129Cu);
    ctx->pc = 0x131298u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x131294u;
    // 0x131298: 0x24a51190  addiu       $a1, $a1, 0x1190 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4496));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1729C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1729C8u, 0x131294u, 0x13129Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13129Cu;
label_13129c:
    // 0x13129c: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x13129cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x1312a0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1312a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1312a4: 0xc05ca86  jal         func_172A18
    ctx->pc = 0x1312A4u;
    SET_GPR_U32(ctx, 31, 0x1312ACu);
    ctx->pc = 0x1312A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1312A4u;
    // 0x1312a8: 0x24a511d0  addiu       $a1, $a1, 0x11D0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4560));
    ctx->in_delay_slot = false;
    ctx->pc = 0x172A18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x172A18u, 0x1312A4u, 0x1312ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1312ACu;
label_1312ac:
    // 0x1312ac: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x1312acu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x1312b0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1312b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1312b4: 0xc05ca9a  jal         func_172A68
    ctx->pc = 0x1312B4u;
    SET_GPR_U32(ctx, 31, 0x1312BCu);
    ctx->pc = 0x1312B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1312B4u;
    // 0x1312b8: 0x24a511a8  addiu       $a1, $a1, 0x11A8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4520));
    ctx->in_delay_slot = false;
    ctx->pc = 0x172A68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x172A68u, 0x1312B4u, 0x1312BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1312BCu;
label_1312bc:
    // 0x1312bc: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x1312bcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x1312c0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1312c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1312c4: 0xc05caae  jal         func_172AB8
    ctx->pc = 0x1312C4u;
    SET_GPR_U32(ctx, 31, 0x1312CCu);
    ctx->pc = 0x1312C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1312C4u;
    // 0x1312c8: 0x24a51200  addiu       $a1, $a1, 0x1200 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4608));
    ctx->in_delay_slot = false;
    ctx->pc = 0x172AB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x172AB8u, 0x1312C4u, 0x1312CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1312CCu;
label_1312cc:
    // 0x1312cc: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x1312ccu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x1312d0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1312d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1312d4: 0xc05cac2  jal         func_172B08
    ctx->pc = 0x1312D4u;
    SET_GPR_U32(ctx, 31, 0x1312DCu);
    ctx->pc = 0x1312D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1312D4u;
    // 0x1312d8: 0x24a51208  addiu       $a1, $a1, 0x1208 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4616));
    ctx->in_delay_slot = false;
    ctx->pc = 0x172B08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x172B08u, 0x1312D4u, 0x1312DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1312DCu;
label_1312dc:
    // 0x1312dc: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x1312dcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x1312e0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1312e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1312e4: 0xc05cad6  jal         func_172B58
    ctx->pc = 0x1312E4u;
    SET_GPR_U32(ctx, 31, 0x1312ECu);
    ctx->pc = 0x1312E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1312E4u;
    // 0x1312e8: 0x24a511b0  addiu       $a1, $a1, 0x11B0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4528));
    ctx->in_delay_slot = false;
    ctx->pc = 0x172B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x172B58u, 0x1312E4u, 0x1312ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1312ECu;
label_1312ec:
    // 0x1312ec: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x1312ecu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x1312f0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1312f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1312f4: 0xc05caea  jal         func_172BA8
    ctx->pc = 0x1312F4u;
    SET_GPR_U32(ctx, 31, 0x1312FCu);
    ctx->pc = 0x1312F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1312F4u;
    // 0x1312f8: 0x24a511b8  addiu       $a1, $a1, 0x11B8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4536));
    ctx->in_delay_slot = false;
    ctx->pc = 0x172BA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x172BA8u, 0x1312F4u, 0x1312FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1312FCu;
label_1312fc:
    // 0x1312fc: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x1312fcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x131300: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x131300u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x131304: 0xc05cafe  jal         func_172BF8
    ctx->pc = 0x131304u;
    SET_GPR_U32(ctx, 31, 0x13130Cu);
    ctx->pc = 0x131308u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x131304u;
    // 0x131308: 0x24a511c0  addiu       $a1, $a1, 0x11C0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4544));
    ctx->in_delay_slot = false;
    ctx->pc = 0x172BF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x172BF8u, 0x131304u, 0x13130Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13130Cu;
label_13130c:
    // 0x13130c: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x13130cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x131310: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x131310u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x131314: 0xc05cb12  jal         func_172C48
    ctx->pc = 0x131314u;
    SET_GPR_U32(ctx, 31, 0x13131Cu);
    ctx->pc = 0x131318u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x131314u;
    // 0x131318: 0x24a511c8  addiu       $a1, $a1, 0x11C8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4552));
    ctx->in_delay_slot = false;
    ctx->pc = 0x172C48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x172C48u, 0x131314u, 0x13131Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13131Cu;
label_13131c:
    // 0x13131c: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x13131cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x131320: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x131320u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x131324: 0xc05c996  jal         func_172658
    ctx->pc = 0x131324u;
    SET_GPR_U32(ctx, 31, 0x13132Cu);
    ctx->pc = 0x131328u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x131324u;
    // 0x131328: 0x24a5ba10  addiu       $a1, $a1, -0x45F0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294949392));
    ctx->in_delay_slot = false;
    ctx->pc = 0x172658u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x172658u, 0x131324u, 0x13132Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13132Cu;
label_13132c:
    // 0x13132c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x13132cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x131330: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x131330u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x131334: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x131334u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x131338: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x131338u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x13133c: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x13133cu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x131340: 0x24a5bcf8  addiu       $a1, $a1, -0x4308
    ctx->pc = 0x131340u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294950136));
    // 0x131344: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x131344u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x131348: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x131348u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x13134c: 0x805c9aa  j           func_1726A8
    ctx->pc = 0x13134Cu;
    ctx->pc = 0x131350u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13134Cu;
    // 0x131350: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1726A8u;
    sub_001726A8_0x1726a8(rdram, ctx, runtime); return;
    ctx->pc = 0x131354u;
    // 0x131354: 0x0  nop
    ctx->pc = 0x131354u;
    // NOP
    ctx->pc = 0x131358u;
}
