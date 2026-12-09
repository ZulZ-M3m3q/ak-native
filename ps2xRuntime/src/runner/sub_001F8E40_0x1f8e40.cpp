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

// Function: sub_001F8E40
// Address: 0x1f8e40 - 0x1f8fa8
void sub_001F8E40_0x1f8e40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001F8E40_0x1f8e40");
#endif

    switch (ctx->pc) {
        case 0x1f8e7cu: goto label_1f8e7c;
        case 0x1f8e94u: goto label_1f8e94;
        case 0x1f8ec4u: goto label_1f8ec4;
        case 0x1f8ef4u: goto label_1f8ef4;
        case 0x1f8efcu: goto label_1f8efc;
        case 0x1f8f1cu: goto label_1f8f1c;
        case 0x1f8f44u: goto label_1f8f44;
        case 0x1f8f58u: goto label_1f8f58;
        case 0x1f8f7cu: goto label_1f8f7c;
        default: break;
    }

    ctx->pc = 0x1f8e40u;

    // 0x1f8e40: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x1f8e40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x1f8e44: 0x24060b50  addiu       $a2, $zero, 0xB50
    ctx->pc = 0x1f8e44u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2896));
    // 0x1f8e48: 0xffb10018  sd          $s1, 0x18($sp)
    ctx->pc = 0x1f8e48u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 17));
    // 0x1f8e4c: 0xffb40030  sd          $s4, 0x30($sp)
    ctx->pc = 0x1f8e4cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 20));
    // 0x1f8e50: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1f8e50u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f8e54: 0xffb60040  sd          $s6, 0x40($sp)
    ctx->pc = 0x1f8e54u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 22));
    // 0x1f8e58: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x1f8e58u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f8e5c: 0xffbf0048  sd          $ra, 0x48($sp)
    ctx->pc = 0x1f8e5cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 72), GPR_U64(ctx, 31));
    // 0x1f8e60: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x1f8e60u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f8e64: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x1f8e64u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
    // 0x1f8e68: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x1f8e68u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
    // 0x1f8e6c: 0xffb30028  sd          $s3, 0x28($sp)
    ctx->pc = 0x1f8e6cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 19));
    // 0x1f8e70: 0xffb50038  sd          $s5, 0x38($sp)
    ctx->pc = 0x1f8e70u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 21));
    // 0x1f8e74: 0xc07ffb0  jal         func_1FFEC0
    ctx->pc = 0x1F8E74u;
    SET_GPR_U32(ctx, 31, 0x1F8E7Cu);
    ctx->pc = 0x1F8E78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F8E74u;
    // 0x1f8e78: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FFEC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFEC0u, 0x1F8E74u, 0x1F8E7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F8E7Cu;
label_1f8e7c:
    // 0x1f8e7c: 0x8e2402c8  lw          $a0, 0x2C8($s1)
    ctx->pc = 0x1f8e7cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 712)));
    // 0x1f8e80: 0x262502d0  addiu       $a1, $s1, 0x2D0
    ctx->pc = 0x1f8e80u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 720));
    // 0x1f8e84: 0xfe2002e0  sd          $zero, 0x2E0($s1)
    ctx->pc = 0x1f8e84u;
    WRITE64(ADD32(GPR_U32(ctx, 17), 736), GPR_U64(ctx, 0));
    // 0x1f8e88: 0xae2002cc  sw          $zero, 0x2CC($s1)
    ctx->pc = 0x1f8e88u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 716), GPR_U32(ctx, 0));
    // 0x1f8e8c: 0xc07eeba  jal         func_1FBAE8
    ctx->pc = 0x1F8E8Cu;
    SET_GPR_U32(ctx, 31, 0x1F8E94u);
    ctx->pc = 0x1F8E90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F8E8Cu;
    // 0x1f8e90: 0x2484ffff  addiu       $a0, $a0, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FBAE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FBAE8u, 0x1F8E8Cu, 0x1F8E94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F8E94u;
label_1f8e94:
    // 0x1f8e94: 0x40b02d  daddu       $s6, $v0, $zero
    ctx->pc = 0x1f8e94u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f8e98: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x1f8e98u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f8e9c: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x1f8e9cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f8ea0: 0x12c00037  beqz        $s6, . + 4 + (0x37 << 2)
    ctx->pc = 0x1F8EA0u;
    {
        const bool branch_taken_0x1f8ea0 = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F8EA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F8EA0u;
        // 0x1f8ea4: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f8ea0) {
            ctx->pc = 0x1F8F80u;
            goto label_1f8f80;
        }
    }
    ctx->pc = 0x1F8EA8u;
    // 0x1f8ea8: 0x8ecf0004  lw          $t7, 0x4($s6)
    ctx->pc = 0x1f8ea8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 4)));
    // 0x1f8eac: 0x8e2e02d8  lw          $t6, 0x2D8($s1)
    ctx->pc = 0x1f8eacu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 728)));
    // 0x1f8eb0: 0x2cf8023  subu        $s0, $s6, $t7
    ctx->pc = 0x1f8eb0u;
    SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 22), GPR_U32(ctx, 15)));
    // 0x1f8eb4: 0x26120004  addiu       $s2, $s0, 0x4
    ctx->pc = 0x1f8eb4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    // 0x1f8eb8: 0xae8e0b30  sw          $t6, 0xB30($s4)
    ctx->pc = 0x1f8eb8u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 2864), GPR_U32(ctx, 14));
    // 0x1f8ebc: 0xc07e08c  jal         func_1F8230
    ctx->pc = 0x1F8EBCu;
    SET_GPR_U32(ctx, 31, 0x1F8EC4u);
    ctx->pc = 0x1F8EC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F8EBCu;
    // 0x1f8ec0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F8230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F8230u, 0x1F8EBCu, 0x1F8EC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F8EC4u;
label_1f8ec4:
    // 0x1f8ec4: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x1f8ec4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f8ec8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1f8ec8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f8ecc: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x1f8eccu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f8ed0: 0x280382d  daddu       $a3, $s4, $zero
    ctx->pc = 0x1f8ed0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f8ed4: 0x1260002a  beqz        $s3, . + 4 + (0x2A << 2)
    ctx->pc = 0x1F8ED4u;
    {
        const bool branch_taken_0x1f8ed4 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F8ED8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F8ED4u;
        // 0x1f8ed8: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f8ed4) {
            ctx->pc = 0x1F8F80u;
            goto label_1f8f80;
        }
    }
    ctx->pc = 0x1F8EDCu;
    // 0x1f8edc: 0x8e0f0004  lw          $t7, 0x4($s0)
    ctx->pc = 0x1f8edcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x1f8ee0: 0x26d50008  addiu       $s5, $s6, 0x8
    ctx->pc = 0x1f8ee0u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 22), 8));
    // 0x1f8ee4: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x1f8ee4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f8ee8: 0x24f7821  addu        $t7, $s2, $t7
    ctx->pc = 0x1f8ee8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 15)));
    // 0x1f8eec: 0xc07e24c  jal         func_1F8930
    ctx->pc = 0x1F8EECu;
    SET_GPR_U32(ctx, 31, 0x1F8EF4u);
    ctx->pc = 0x1F8EF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F8EECu;
    // 0x1f8ef0: 0x25e50004  addiu       $a1, $t7, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 15), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F8930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F8930u, 0x1F8EECu, 0x1F8EF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F8EF4u;
label_1f8ef4:
    // 0x1f8ef4: 0xc07dfc8  jal         func_1F7F20
    ctx->pc = 0x1F8EF4u;
    SET_GPR_U32(ctx, 31, 0x1F8EFCu);
    ctx->pc = 0x1F8EF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F8EF4u;
    // 0x1f8ef8: 0x92840b49  lbu         $a0, 0xB49($s4) (Delay Slot)
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 2889)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F7F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F7F20u, 0x1F8EF4u, 0x1F8EFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F8EFCu;
label_1f8efc:
    // 0x1f8efc: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x1f8efcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x1f8f00: 0x928f0b4b  lbu         $t7, 0xB4B($s4)
    ctx->pc = 0x1f8f00u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 2891)));
    // 0x1f8f04: 0x2a2a821  addu        $s5, $s5, $v0
    ctx->pc = 0x1f8f04u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 2)));
    // 0x1f8f08: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x1f8f08u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f8f0c: 0x11e00006  beqz        $t7, . + 4 + (0x6 << 2)
    ctx->pc = 0x1F8F0Cu;
    {
        const bool branch_taken_0x1f8f0c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F8F10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F8F0Cu;
        // 0x1f8f10: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f8f0c) {
            ctx->pc = 0x1F8F28u;
            goto label_1f8f28;
        }
    }
    ctx->pc = 0x1F8F14u;
    // 0x1f8f14: 0xc07e00e  jal         func_1F8038
    ctx->pc = 0x1F8F14u;
    SET_GPR_U32(ctx, 31, 0x1F8F1Cu);
    ctx->pc = 0x1F8038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F8038u, 0x1F8F14u, 0x1F8F1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F8F1Cu;
label_1f8f1c:
    // 0x1f8f1c: 0x8faf0000  lw          $t7, 0x0($sp)
    ctx->pc = 0x1f8f1cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1f8f20: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x1f8f20u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f8f24: 0x4f9821  addu        $s3, $v0, $t7
    ctx->pc = 0x1f8f24u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 15)));
label_1f8f28:
    // 0x1f8f28: 0x92920b4a  lbu         $s2, 0xB4A($s4)
    ctx->pc = 0x1f8f28u;
    SET_GPR_ZE32(ctx, 18, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 2890)));
    // 0x1f8f2c: 0x240f00ff  addiu       $t7, $zero, 0xFF
    ctx->pc = 0x1f8f2cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1f8f30: 0x124f000a  beq         $s2, $t7, . + 4 + (0xA << 2)
    ctx->pc = 0x1F8F30u;
    {
        const bool branch_taken_0x1f8f30 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 15));
        ctx->pc = 0x1F8F34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F8F30u;
        // 0x1f8f34: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f8f30) {
            ctx->pc = 0x1F8F5Cu;
            goto label_1f8f5c;
        }
    }
    ctx->pc = 0x1F8F38u;
    // 0x1f8f38: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x1f8f38u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f8f3c: 0xc07dfe2  jal         func_1F7F88
    ctx->pc = 0x1F8F3Cu;
    SET_GPR_U32(ctx, 31, 0x1F8F44u);
    ctx->pc = 0x1F8F40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F8F3Cu;
    // 0x1f8f40: 0x263002cc  addiu       $s0, $s1, 0x2CC (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 716));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F7F88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F7F88u, 0x1F8F3Cu, 0x1F8F44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F8F44u;
label_1f8f44:
    // 0x1f8f44: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x1f8f44u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f8f48: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1f8f48u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f8f4c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1f8f4cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f8f50: 0xc07e032  jal         func_1F80C8
    ctx->pc = 0x1F8F50u;
    SET_GPR_U32(ctx, 31, 0x1F8F58u);
    ctx->pc = 0x1F8F54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F8F50u;
    // 0x1f8f54: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F80C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F80C8u, 0x1F8F50u, 0x1F8F58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F8F58u;
label_1f8f58:
    // 0x1f8f58: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x1f8f58u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1f8f5c:
    // 0x1f8f5c: 0x8ecf0000  lw          $t7, 0x0($s6)
    ctx->pc = 0x1f8f5cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 0)));
    // 0x1f8f60: 0x2b3980a  movz        $s3, $s5, $s3
    ctx->pc = 0x1f8f60u;
    if (GPR_U64(ctx, 19) == 0) SET_GPR_VEC(ctx, 19, GPR_VEC(ctx, 21));
    // 0x1f8f64: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x1f8f64u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f8f68: 0x280382d  daddu       $a3, $s4, $zero
    ctx->pc = 0x1f8f68u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f8f6c: 0x2cf7821  addu        $t7, $s6, $t7
    ctx->pc = 0x1f8f6cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 15)));
    // 0x1f8f70: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x1f8f70u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f8f74: 0xc07e24c  jal         func_1F8930
    ctx->pc = 0x1F8F74u;
    SET_GPR_U32(ctx, 31, 0x1F8F7Cu);
    ctx->pc = 0x1F8F78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F8F74u;
    // 0x1f8f78: 0x25e50004  addiu       $a1, $t7, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 15), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F8930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F8930u, 0x1F8F74u, 0x1F8F7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F8F7Cu;
label_1f8f7c:
    // 0x1f8f7c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1f8f7cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1f8f80:
    // 0x1f8f80: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x1f8f80u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1f8f84: 0xdfb10018  ld          $s1, 0x18($sp)
    ctx->pc = 0x1f8f84u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1f8f88: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x1f8f88u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1f8f8c: 0xdfb30028  ld          $s3, 0x28($sp)
    ctx->pc = 0x1f8f8cu;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1f8f90: 0xdfb40030  ld          $s4, 0x30($sp)
    ctx->pc = 0x1f8f90u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1f8f94: 0xdfb50038  ld          $s5, 0x38($sp)
    ctx->pc = 0x1f8f94u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x1f8f98: 0xdfb60040  ld          $s6, 0x40($sp)
    ctx->pc = 0x1f8f98u;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1f8f9c: 0xdfbf0048  ld          $ra, 0x48($sp)
    ctx->pc = 0x1f8f9cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x1f8fa0: 0x3e00008  jr          $ra
    ctx->pc = 0x1F8FA0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1F8FA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F8FA0u;
        // 0x1f8fa4: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1F8FA0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1F8FA8u;
}
