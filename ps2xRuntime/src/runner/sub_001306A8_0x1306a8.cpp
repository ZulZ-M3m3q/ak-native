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

// Function: sub_001306A8
// Address: 0x1306a8 - 0x1307f8
void sub_001306A8_0x1306a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001306A8_0x1306a8");
#endif

    switch (ctx->pc) {
        case 0x1306b0u: goto label_1306b0;
        case 0x1306e0u: goto label_1306e0;
        case 0x1306f0u: goto label_1306f0;
        case 0x13071cu: goto label_13071c;
        case 0x13072cu: goto label_13072c;
        case 0x13073cu: goto label_13073c;
        case 0x13074cu: goto label_13074c;
        case 0x13075cu: goto label_13075c;
        case 0x13076cu: goto label_13076c;
        case 0x13077cu: goto label_13077c;
        case 0x13078cu: goto label_13078c;
        case 0x13079cu: goto label_13079c;
        case 0x1307acu: goto label_1307ac;
        case 0x1307bcu: goto label_1307bc;
        case 0x1307ccu: goto label_1307cc;
        default: break;
    }

    ctx->pc = 0x1306a8u;

    // 0x1306a8: 0x3e00008  jr          $ra
    ctx->pc = 0x1306A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1306A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1306B0u;
label_1306b0:
    // 0x1306b0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1306b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1306b4: 0x3c0f003d  lui         $t7, 0x3D
    ctx->pc = 0x1306b4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)61 << 16));
    // 0x1306b8: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1306b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1306bc: 0x3c0e0029  lui         $t6, 0x29
    ctx->pc = 0x1306bcu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)41 << 16));
    // 0x1306c0: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1306c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x1306c4: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x1306c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x1306c8: 0x25d0a2b0  addiu       $s0, $t6, -0x5D50
    ctx->pc = 0x1306c8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 14), 4294943408));
    // 0x1306cc: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x1306ccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x1306d0: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1306d0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1306d4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1306d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x1306d8: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x1306d8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1306dc: 0x25f33280  addiu       $s3, $t7, 0x3280
    ctx->pc = 0x1306dcu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 15), 12928));
label_1306e0:
    // 0x1306e0: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x1306e0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1306e4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1306e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1306e8: 0xc05cb9c  jal         func_172E70
    ctx->pc = 0x1306E8u;
    SET_GPR_U32(ctx, 31, 0x1306F0u);
    ctx->pc = 0x1306ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1306E8u;
    // 0x1306ec: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x172E70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x172E70u, 0x1306E8u, 0x1306F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1306F0u;
label_1306f0:
    // 0x1306f0: 0x8e0f0004  lw          $t7, 0x4($s0)
    ctx->pc = 0x1306f0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x1306f4: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x1306f4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1306f8: 0x531021  addu        $v0, $v0, $s3
    ctx->pc = 0x1306f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x1306fc: 0x2e2e0004  sltiu       $t6, $s1, 0x4
    ctx->pc = 0x1306fcu;
    SET_GPR_U64(ctx, 14, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
    // 0x130700: 0xac4f0000  sw          $t7, 0x0($v0)
    ctx->pc = 0x130700u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 15));
    // 0x130704: 0x15c0fff6  bnez        $t6, . + 4 + (-0xA << 2)
    ctx->pc = 0x130704u;
    {
        const bool branch_taken_0x130704 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 0));
        ctx->pc = 0x130708u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x130704u;
        // 0x130708: 0x26100008  addiu       $s0, $s0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x130704) {
            ctx->pc = 0x1306E0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1306e0;
        }
    }
    ctx->pc = 0x13070Cu;
    // 0x13070c: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x13070cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x130710: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x130710u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x130714: 0xc05ca4a  jal         func_172928
    ctx->pc = 0x130714u;
    SET_GPR_U32(ctx, 31, 0x13071Cu);
    ctx->pc = 0x130718u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x130714u;
    // 0x130718: 0x24a50630  addiu       $a1, $a1, 0x630 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1584));
    ctx->in_delay_slot = false;
    ctx->pc = 0x172928u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x172928u, 0x130714u, 0x13071Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13071Cu;
label_13071c:
    // 0x13071c: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x13071cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x130720: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x130720u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x130724: 0xc05ca5e  jal         func_172978
    ctx->pc = 0x130724u;
    SET_GPR_U32(ctx, 31, 0x13072Cu);
    ctx->pc = 0x130728u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x130724u;
    // 0x130728: 0x24a50638  addiu       $a1, $a1, 0x638 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1592));
    ctx->in_delay_slot = false;
    ctx->pc = 0x172978u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x172978u, 0x130724u, 0x13072Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13072Cu;
label_13072c:
    // 0x13072c: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x13072cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x130730: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x130730u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x130734: 0xc05ca72  jal         func_1729C8
    ctx->pc = 0x130734u;
    SET_GPR_U32(ctx, 31, 0x13073Cu);
    ctx->pc = 0x130738u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x130734u;
    // 0x130738: 0x24a50640  addiu       $a1, $a1, 0x640 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1600));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1729C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1729C8u, 0x130734u, 0x13073Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13073Cu;
label_13073c:
    // 0x13073c: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x13073cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x130740: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x130740u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x130744: 0xc05ca86  jal         func_172A18
    ctx->pc = 0x130744u;
    SET_GPR_U32(ctx, 31, 0x13074Cu);
    ctx->pc = 0x130748u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x130744u;
    // 0x130748: 0x24a50670  addiu       $a1, $a1, 0x670 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1648));
    ctx->in_delay_slot = false;
    ctx->pc = 0x172A18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x172A18u, 0x130744u, 0x13074Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13074Cu;
label_13074c:
    // 0x13074c: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x13074cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x130750: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x130750u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x130754: 0xc05ca9a  jal         func_172A68
    ctx->pc = 0x130754u;
    SET_GPR_U32(ctx, 31, 0x13075Cu);
    ctx->pc = 0x130758u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x130754u;
    // 0x130758: 0x24a50648  addiu       $a1, $a1, 0x648 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1608));
    ctx->in_delay_slot = false;
    ctx->pc = 0x172A68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x172A68u, 0x130754u, 0x13075Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13075Cu;
label_13075c:
    // 0x13075c: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x13075cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x130760: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x130760u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x130764: 0xc05caae  jal         func_172AB8
    ctx->pc = 0x130764u;
    SET_GPR_U32(ctx, 31, 0x13076Cu);
    ctx->pc = 0x130768u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x130764u;
    // 0x130768: 0x24a506a0  addiu       $a1, $a1, 0x6A0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1696));
    ctx->in_delay_slot = false;
    ctx->pc = 0x172AB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x172AB8u, 0x130764u, 0x13076Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13076Cu;
label_13076c:
    // 0x13076c: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x13076cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x130770: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x130770u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x130774: 0xc05cac2  jal         func_172B08
    ctx->pc = 0x130774u;
    SET_GPR_U32(ctx, 31, 0x13077Cu);
    ctx->pc = 0x130778u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x130774u;
    // 0x130778: 0x24a506a8  addiu       $a1, $a1, 0x6A8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1704));
    ctx->in_delay_slot = false;
    ctx->pc = 0x172B08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x172B08u, 0x130774u, 0x13077Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13077Cu;
label_13077c:
    // 0x13077c: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x13077cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x130780: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x130780u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x130784: 0xc05cad6  jal         func_172B58
    ctx->pc = 0x130784u;
    SET_GPR_U32(ctx, 31, 0x13078Cu);
    ctx->pc = 0x130788u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x130784u;
    // 0x130788: 0x24a50650  addiu       $a1, $a1, 0x650 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1616));
    ctx->in_delay_slot = false;
    ctx->pc = 0x172B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x172B58u, 0x130784u, 0x13078Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13078Cu;
label_13078c:
    // 0x13078c: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x13078cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x130790: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x130790u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x130794: 0xc05caea  jal         func_172BA8
    ctx->pc = 0x130794u;
    SET_GPR_U32(ctx, 31, 0x13079Cu);
    ctx->pc = 0x130798u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x130794u;
    // 0x130798: 0x24a50658  addiu       $a1, $a1, 0x658 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1624));
    ctx->in_delay_slot = false;
    ctx->pc = 0x172BA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x172BA8u, 0x130794u, 0x13079Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13079Cu;
label_13079c:
    // 0x13079c: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x13079cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x1307a0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1307a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1307a4: 0xc05cafe  jal         func_172BF8
    ctx->pc = 0x1307A4u;
    SET_GPR_U32(ctx, 31, 0x1307ACu);
    ctx->pc = 0x1307A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1307A4u;
    // 0x1307a8: 0x24a50660  addiu       $a1, $a1, 0x660 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1632));
    ctx->in_delay_slot = false;
    ctx->pc = 0x172BF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x172BF8u, 0x1307A4u, 0x1307ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1307ACu;
label_1307ac:
    // 0x1307ac: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x1307acu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x1307b0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1307b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1307b4: 0xc05cb12  jal         func_172C48
    ctx->pc = 0x1307B4u;
    SET_GPR_U32(ctx, 31, 0x1307BCu);
    ctx->pc = 0x1307B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1307B4u;
    // 0x1307b8: 0x24a50668  addiu       $a1, $a1, 0x668 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1640));
    ctx->in_delay_slot = false;
    ctx->pc = 0x172C48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x172C48u, 0x1307B4u, 0x1307BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1307BCu;
label_1307bc:
    // 0x1307bc: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x1307bcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x1307c0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1307c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1307c4: 0xc05c996  jal         func_172658
    ctx->pc = 0x1307C4u;
    SET_GPR_U32(ctx, 31, 0x1307CCu);
    ctx->pc = 0x1307C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1307C4u;
    // 0x1307c8: 0x24a5ba10  addiu       $a1, $a1, -0x45F0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294949392));
    ctx->in_delay_slot = false;
    ctx->pc = 0x172658u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x172658u, 0x1307C4u, 0x1307CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1307CCu;
label_1307cc:
    // 0x1307cc: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1307ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1307d0: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1307d0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1307d4: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x1307d4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x1307d8: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1307d8u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1307dc: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x1307dcu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1307e0: 0x24a5bcf8  addiu       $a1, $a1, -0x4308
    ctx->pc = 0x1307e0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294950136));
    // 0x1307e4: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x1307e4u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1307e8: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1307e8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1307ec: 0x805c9aa  j           func_1726A8
    ctx->pc = 0x1307ECu;
    ctx->pc = 0x1307F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1307ECu;
    // 0x1307f0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1726A8u;
    sub_001726A8_0x1726a8(rdram, ctx, runtime); return;
    ctx->pc = 0x1307F4u;
    // 0x1307f4: 0x0  nop
    ctx->pc = 0x1307f4u;
    // NOP
    ctx->pc = 0x1307f8u;
}
