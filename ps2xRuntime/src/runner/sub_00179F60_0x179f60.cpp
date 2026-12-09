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

// Function: sub_00179F60
// Address: 0x179f60 - 0x17a1d8
void sub_00179F60_0x179f60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00179F60_0x179f60");
#endif

    switch (ctx->pc) {
        case 0x179f9cu: goto label_179f9c;
        case 0x179fa0u: goto label_179fa0;
        case 0x179fa8u: goto label_179fa8;
        case 0x179fc8u: goto label_179fc8;
        case 0x179fccu: goto label_179fcc;
        case 0x179fe0u: goto label_179fe0;
        case 0x179fecu: goto label_179fec;
        case 0x17a018u: goto label_17a018;
        case 0x17a01cu: goto label_17a01c;
        case 0x17a03cu: goto label_17a03c;
        case 0x17a044u: goto label_17a044;
        case 0x17a04cu: goto label_17a04c;
        case 0x17a054u: goto label_17a054;
        case 0x17a074u: goto label_17a074;
        case 0x17a080u: goto label_17a080;
        case 0x17a088u: goto label_17a088;
        case 0x17a090u: goto label_17a090;
        case 0x17a098u: goto label_17a098;
        case 0x17a0a0u: goto label_17a0a0;
        case 0x17a0a8u: goto label_17a0a8;
        case 0x17a0b0u: goto label_17a0b0;
        case 0x17a114u: goto label_17a114;
        case 0x17a124u: goto label_17a124;
        case 0x17a14cu: goto label_17a14c;
        case 0x17a1a0u: goto label_17a1a0;
        case 0x17a1acu: goto label_17a1ac;
        case 0x17a1bcu: goto label_17a1bc;
        default: break;
    }

    ctx->pc = 0x179f60u;

    // 0x179f60: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x179f60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x179f64: 0x8f8f9a1c  lw          $t7, -0x65E4($gp)
    ctx->pc = 0x179f64u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941212)));
    // 0x179f68: 0xffb00030  sd          $s0, 0x30($sp)
    ctx->pc = 0x179f68u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 16));
    // 0x179f6c: 0xffb10038  sd          $s1, 0x38($sp)
    ctx->pc = 0x179f6cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 17));
    // 0x179f70: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x179f70u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x179f74: 0x938e99a9  lbu         $t6, -0x6657($gp)
    ctx->pc = 0x179f74u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294941097)));
    // 0x179f78: 0x11c0004b  beqz        $t6, . + 4 + (0x4B << 2)
    ctx->pc = 0x179F78u;
    {
        const bool branch_taken_0x179f78 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x179F7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x179F78u;
        // 0x179f7c: 0x31f00001  andi        $s0, $t7, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x179f78) {
            ctx->pc = 0x17A0A8u;
            goto label_17a0a8;
        }
    }
    ctx->pc = 0x179F80u;
    // 0x179f80: 0x3c11003f  lui         $s1, 0x3F
    ctx->pc = 0x179f80u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)63 << 16));
    // 0x179f84: 0x26240120  addiu       $a0, $s1, 0x120
    ctx->pc = 0x179f84u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 288));
    // 0x179f88: 0x8c8f0030  lw          $t7, 0x30($a0)
    ctx->pc = 0x179f88u;
    SET_GPR_S32(ctx, 15, (int32_t)FAST_READ32(0x3F0150u));
    // 0x179f8c: 0x15e00042  bnez        $t7, . + 4 + (0x42 << 2)
    ctx->pc = 0x179F8Cu;
    {
        const bool branch_taken_0x179f8c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x179f8c) {
            ctx->pc = 0x17A098u;
            goto label_17a098;
        }
    }
    ctx->pc = 0x179F94u;
    // 0x179f94: 0xc05e28e  jal         func_178A38
    ctx->pc = 0x179F94u;
    SET_GPR_U32(ctx, 31, 0x179F9Cu);
    ctx->pc = 0x179F98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x179F94u;
    // 0x179f98: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x178A38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x178A38u, 0x179F94u, 0x179F9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x179F9Cu;
label_179f9c:
    // 0x179f9c: 0x938f99a9  lbu         $t7, -0x6657($gp)
    ctx->pc = 0x179f9cu;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294941097)));
label_179fa0:
    // 0x179fa0: 0x25efffff  addiu       $t7, $t7, -0x1
    ctx->pc = 0x179fa0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967295));
    // 0x179fa4: 0xa38f99a9  sb          $t7, -0x6657($gp)
    ctx->pc = 0x179fa4u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294941097), (uint8_t)GPR_U32(ctx, 15));
label_179fa8:
    // 0x179fa8: 0x938f99aa  lbu         $t7, -0x6656($gp)
    ctx->pc = 0x179fa8u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294941098)));
    // 0x179fac: 0x11e00009  beqz        $t7, . + 4 + (0x9 << 2)
    ctx->pc = 0x179FACu;
    {
        const bool branch_taken_0x179fac = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x179FB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x179FACu;
        // 0x179fb0: 0x26240120  addiu       $a0, $s1, 0x120 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 288));
        ctx->in_delay_slot = false;
        if (branch_taken_0x179fac) {
            ctx->pc = 0x179FD4u;
            goto label_179fd4;
        }
    }
    ctx->pc = 0x179FB4u;
    // 0x179fb4: 0x8c8f0030  lw          $t7, 0x30($a0)
    ctx->pc = 0x179fb4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 48)));
    // 0x179fb8: 0x15e00033  bnez        $t7, . + 4 + (0x33 << 2)
    ctx->pc = 0x179FB8u;
    {
        const bool branch_taken_0x179fb8 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x179fb8) {
            ctx->pc = 0x17A088u;
            goto label_17a088;
        }
    }
    ctx->pc = 0x179FC0u;
    // 0x179fc0: 0xc05e2b0  jal         func_178AC0
    ctx->pc = 0x179FC0u;
    SET_GPR_U32(ctx, 31, 0x179FC8u);
    ctx->pc = 0x179FC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x179FC0u;
    // 0x179fc4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x178AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x178AC0u, 0x179FC0u, 0x179FC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x179FC8u;
label_179fc8:
    // 0x179fc8: 0x938f99aa  lbu         $t7, -0x6656($gp)
    ctx->pc = 0x179fc8u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294941098)));
label_179fcc:
    // 0x179fcc: 0x25efffff  addiu       $t7, $t7, -0x1
    ctx->pc = 0x179fccu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967295));
    // 0x179fd0: 0xa38f99aa  sb          $t7, -0x6656($gp)
    ctx->pc = 0x179fd0u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294941098), (uint8_t)GPR_U32(ctx, 15));
label_179fd4:
    // 0x179fd4: 0x26300120  addiu       $s0, $s1, 0x120
    ctx->pc = 0x179fd4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 288));
    // 0x179fd8: 0xc068060  jal         func_1A0180
    ctx->pc = 0x179FD8u;
    SET_GPR_U32(ctx, 31, 0x179FE0u);
    ctx->pc = 0x179FDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x179FD8u;
    // 0x179fdc: 0x8e040100  lw          $a0, 0x100($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 256)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A0180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A0180u, 0x179FD8u, 0x179FE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x179FE0u;
label_179fe0:
    // 0x179fe0: 0x8e040100  lw          $a0, 0x100($s0)
    ctx->pc = 0x179fe0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 256)));
    // 0x179fe4: 0xc068d2e  jal         func_1A34B8
    ctx->pc = 0x179FE4u;
    SET_GPR_U32(ctx, 31, 0x179FECu);
    ctx->pc = 0x179FE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x179FE4u;
    // 0x179fe8: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A34B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A34B8u, 0x179FE4u, 0x179FECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x179FECu;
label_179fec:
    // 0x179fec: 0x8faf000c  lw          $t7, 0xC($sp)
    ctx->pc = 0x179fecu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x179ff0: 0x8e0c0030  lw          $t4, 0x30($s0)
    ctx->pc = 0x179ff0u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 48)));
    // 0x179ff4: 0x25ee0020  addiu       $t6, $t7, 0x20
    ctx->pc = 0x179ff4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 15), 32));
    // 0x179ff8: 0xae0f0108  sw          $t7, 0x108($s0)
    ctx->pc = 0x179ff8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 264), GPR_U32(ctx, 15));
    // 0x179ffc: 0xe6942  srl         $t5, $t6, 5
    ctx->pc = 0x179ffcu;
    SET_GPR_S32(ctx, 13, (int32_t)SRL32(GPR_U32(ctx, 14), 5));
    // 0x17a000: 0xae0e0104  sw          $t6, 0x104($s0)
    ctx->pc = 0x17a000u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 260), GPR_U32(ctx, 14));
    // 0x17a004: 0x1580001b  bnez        $t4, . + 4 + (0x1B << 2)
    ctx->pc = 0x17A004u;
    {
        const bool branch_taken_0x17a004 = (GPR_U64(ctx, 12) != GPR_U64(ctx, 0));
        ctx->pc = 0x17A008u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17A004u;
        // 0x17a008: 0xae0d0114  sw          $t5, 0x114($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 276), GPR_U32(ctx, 13));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17a004) {
            ctx->pc = 0x17A074u;
            goto label_17a074;
        }
    }
    ctx->pc = 0x17A00Cu;
    // 0x17a00c: 0x8f859a1c  lw          $a1, -0x65E4($gp)
    ctx->pc = 0x17a00cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941212)));
    // 0x17a010: 0xc05dbd6  jal         func_176F58
    ctx->pc = 0x17A010u;
    SET_GPR_U32(ctx, 31, 0x17A018u);
    ctx->pc = 0x17A014u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17A010u;
    // 0x17a014: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x176F58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x176F58u, 0x17A010u, 0x17A018u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17A018u;
label_17a018:
    // 0x17a018: 0x8f8f9a1c  lw          $t7, -0x65E4($gp)
    ctx->pc = 0x17a018u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941212)));
label_17a01c:
    // 0x17a01c: 0x262e0120  addiu       $t6, $s1, 0x120
    ctx->pc = 0x17a01cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 17), 288));
    // 0x17a020: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x17a020u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17a024: 0x2406ffff  addiu       $a2, $zero, -0x1
    ctx->pc = 0x17a024u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x17a028: 0x31ef0001  andi        $t7, $t7, 0x1
    ctx->pc = 0x17a028u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)1);
    // 0x17a02c: 0xf7880  sll         $t7, $t7, 2
    ctx->pc = 0x17a02cu;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 2));
    // 0x17a030: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x17a030u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x17a034: 0xc068cf2  jal         func_1A33C8
    ctx->pc = 0x17A034u;
    SET_GPR_U32(ctx, 31, 0x17A03Cu);
    ctx->pc = 0x17A038u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17A034u;
    // 0x17a038: 0x8de400d0  lw          $a0, 0xD0($t7) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 208)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A33C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A33C8u, 0x17A034u, 0x17A03Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17A03Cu;
label_17a03c:
    // 0x17a03c: 0xc068068  jal         func_1A01A0
    ctx->pc = 0x17A03Cu;
    SET_GPR_U32(ctx, 31, 0x17A044u);
    ctx->pc = 0x1A01A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A01A0u, 0x17A03Cu, 0x17A044u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17A044u;
label_17a044:
    // 0x17a044: 0xc063ed6  jal         func_18FB58
    ctx->pc = 0x17A044u;
    SET_GPR_U32(ctx, 31, 0x17A04Cu);
    ctx->pc = 0x18FB58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18FB58u, 0x17A044u, 0x17A04Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17A04Cu;
label_17a04c:
    // 0x17a04c: 0xc063ede  jal         func_18FB78
    ctx->pc = 0x17A04Cu;
    SET_GPR_U32(ctx, 31, 0x17A054u);
    ctx->pc = 0x18FB78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18FB78u, 0x17A04Cu, 0x17A054u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17A054u;
label_17a054:
    // 0x17a054: 0x8f8f9a1c  lw          $t7, -0x65E4($gp)
    ctx->pc = 0x17a054u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941212)));
    // 0x17a058: 0xdfb00030  ld          $s0, 0x30($sp)
    ctx->pc = 0x17a058u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x17a05c: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x17a05cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x17a060: 0xdfb10038  ld          $s1, 0x38($sp)
    ctx->pc = 0x17a060u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x17a064: 0xaf8f9a1c  sw          $t7, -0x65E4($gp)
    ctx->pc = 0x17a064u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294941212), GPR_U32(ctx, 15));
    // 0x17a068: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x17a068u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x17a06c: 0x3e00008  jr          $ra
    ctx->pc = 0x17A06Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x17A070u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17A06Cu;
        // 0x17a070: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x17A06Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x17A074u;
label_17a074:
    // 0x17a074: 0x8f859a1c  lw          $a1, -0x65E4($gp)
    ctx->pc = 0x17a074u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941212)));
    // 0x17a078: 0xc05dbfa  jal         func_176FE8
    ctx->pc = 0x17A078u;
    SET_GPR_U32(ctx, 31, 0x17A080u);
    ctx->pc = 0x17A07Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17A078u;
    // 0x17a07c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x176FE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x176FE8u, 0x17A078u, 0x17A080u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17A080u;
label_17a080:
    // 0x17a080: 0x1000ffe6  b           . + 4 + (-0x1A << 2)
    ctx->pc = 0x17A080u;
    {
        const bool branch_taken_0x17a080 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x17A084u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17A080u;
        // 0x17a084: 0x8f8f9a1c  lw          $t7, -0x65E4($gp) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941212)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17a080) {
            ctx->pc = 0x17A01Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_17a01c;
        }
    }
    ctx->pc = 0x17A088u;
label_17a088:
    // 0x17a088: 0xc05e3ba  jal         func_178EE8
    ctx->pc = 0x17A088u;
    SET_GPR_U32(ctx, 31, 0x17A090u);
    ctx->pc = 0x17A08Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17A088u;
    // 0x17a08c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x178EE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x178EE8u, 0x17A088u, 0x17A090u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17A090u;
label_17a090:
    // 0x17a090: 0x1000ffce  b           . + 4 + (-0x32 << 2)
    ctx->pc = 0x17A090u;
    {
        const bool branch_taken_0x17a090 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x17A094u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17A090u;
        // 0x17a094: 0x938f99aa  lbu         $t7, -0x6656($gp) (Delay Slot)
        SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294941098)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17a090) {
            ctx->pc = 0x179FCCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_179fcc;
        }
    }
    ctx->pc = 0x17A098u;
label_17a098:
    // 0x17a098: 0xc05e396  jal         func_178E58
    ctx->pc = 0x17A098u;
    SET_GPR_U32(ctx, 31, 0x17A0A0u);
    ctx->pc = 0x17A09Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17A098u;
    // 0x17a09c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x178E58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x178E58u, 0x17A098u, 0x17A0A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17A0A0u;
label_17a0a0:
    // 0x17a0a0: 0x1000ffbf  b           . + 4 + (-0x41 << 2)
    ctx->pc = 0x17A0A0u;
    {
        const bool branch_taken_0x17a0a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x17A0A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17A0A0u;
        // 0x17a0a4: 0x938f99a9  lbu         $t7, -0x6657($gp) (Delay Slot)
        SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294941097)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17a0a0) {
            ctx->pc = 0x179FA0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_179fa0;
        }
    }
    ctx->pc = 0x17A0A8u;
label_17a0a8:
    // 0x17a0a8: 0x1000ffbf  b           . + 4 + (-0x41 << 2)
    ctx->pc = 0x17A0A8u;
    {
        const bool branch_taken_0x17a0a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x17A0ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17A0A8u;
        // 0x17a0ac: 0x3c11003f  lui         $s1, 0x3F (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)63 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17a0a8) {
            ctx->pc = 0x179FA8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_179fa8;
        }
    }
    ctx->pc = 0x17A0B0u;
label_17a0b0:
    // 0x17a0b0: 0x27bde010  addiu       $sp, $sp, -0x1FF0
    ctx->pc = 0x17a0b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294959120));
    // 0x17a0b4: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x17a0b4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x17a0b8: 0xffbf1fe0  sd          $ra, 0x1FE0($sp)
    ctx->pc = 0x17a0b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8160), GPR_U64(ctx, 31));
    // 0x17a0bc: 0x2c8f0009  sltiu       $t7, $a0, 0x9
    ctx->pc = 0x17a0bcu;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)9) ? 1 : 0);
    // 0x17a0c0: 0x15e00008  bnez        $t7, . + 4 + (0x8 << 2)
    ctx->pc = 0x17A0C0u;
    {
        const bool branch_taken_0x17a0c0 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x17A0C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17A0C0u;
        // 0x17a0c4: 0x3c0f0038  lui         $t7, 0x38 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17a0c0) {
            ctx->pc = 0x17A0E4u;
            goto label_17a0e4;
        }
    }
    ctx->pc = 0x17A0C8u;
    // 0x17a0c8: 0x240f0009  addiu       $t7, $zero, 0x9
    ctx->pc = 0x17a0c8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x17a0cc: 0x8f001b  divu        $zero, $a0, $t7
    ctx->pc = 0x17a0ccu;
    { uint32_t divisor = GPR_U32(ctx, 15); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,4); } }
    // 0x17a0d0: 0x51e00001  beql        $t7, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x17A0D0u;
    {
        const bool branch_taken_0x17a0d0 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x17a0d0) {
            ctx->pc = 0x17A0D4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x17A0D0u;
            // 0x17a0d4: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x17A0D8u;
            goto label_17a0d8;
        }
    }
    ctx->pc = 0x17A0D8u;
label_17a0d8:
    // 0x17a0d8: 0x7010  mfhi        $t6
    ctx->pc = 0x17a0d8u;
    SET_GPR_U64(ctx, 14, ctx->hi);
    // 0x17a0dc: 0x31c400ff  andi        $a0, $t6, 0xFF
    ctx->pc = 0x17a0dcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 14) & (uint64_t)(uint16_t)255);
    // 0x17a0e0: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x17a0e0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
label_17a0e4:
    // 0x17a0e4: 0x42200  sll         $a0, $a0, 8
    ctx->pc = 0x17a0e4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 8));
    // 0x17a0e8: 0x25efb590  addiu       $t7, $t7, -0x4A70
    ctx->pc = 0x17a0e8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294948240));
    // 0x17a0ec: 0x582d  daddu       $t3, $zero, $zero
    ctx->pc = 0x17a0ecu;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17a0f0: 0xc5e40000  lwc1        $f4, 0x0($t7)
    ctx->pc = 0x17a0f0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x17a0f4: 0x3a0602d  daddu       $t4, $sp, $zero
    ctx->pc = 0x17a0f4u;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17a0f8: 0x3c0f003f  lui         $t7, 0x3F
    ctx->pc = 0x17a0f8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)63 << 16));
    // 0x17a0fc: 0x46002086  mov.s       $f2, $f4
    ctx->pc = 0x17a0fcu;
    ctx->f[2] = FPU_MOV_S(ctx->f[4]);
    // 0x17a100: 0x25e80120  addiu       $t0, $t7, 0x120
    ctx->pc = 0x17a100u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 15), 288));
    // 0x17a104: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x17a104u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x17a108: 0x100482d  daddu       $t1, $t0, $zero
    ctx->pc = 0x17a108u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17a10c: 0x25efb594  addiu       $t7, $t7, -0x4A6C
    ctx->pc = 0x17a10cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294948244));
    // 0x17a110: 0xc5e30000  lwc1        $f3, 0x0($t7)
    ctx->pc = 0x17a110u;
    { uint32_t bits = FAST_READ32(0x37B594u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
label_17a114:
    // 0x17a114: 0x5600029  bltz        $t3, . + 4 + (0x29 << 2)
    ctx->pc = 0x17A114u;
    {
        const bool branch_taken_0x17a114 = (GPR_S64(ctx, 11) < 0);
        ctx->pc = 0x17A118u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17A114u;
        // 0x17a118: 0x316f0001  andi        $t7, $t3, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x17a114) {
            ctx->pc = 0x17A1BCu;
            goto label_17a1bc;
        }
    }
    ctx->pc = 0x17A11Cu;
    // 0x17a11c: 0x448b0000  mtc1        $t3, $f0
    ctx->pc = 0x17a11cu;
    { uint32_t bits = GPR_U32(ctx, 11); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x17a120: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x17a120u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
label_17a124:
    // 0x17a124: 0x46040002  mul.s       $f0, $f0, $f4
    ctx->pc = 0x17a124u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[4]);
    // 0x17a128: 0x8d0e0004  lw          $t6, 0x4($t0)
    ctx->pc = 0x17a128u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
    // 0x17a12c: 0x180502d  daddu       $t2, $t4, $zero
    ctx->pc = 0x17a12cu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 12) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17a130: 0xe7842  srl         $t7, $t6, 1
    ctx->pc = 0x17a130u;
    SET_GPR_S32(ctx, 15, (int32_t)SRL32(GPR_U32(ctx, 14), 1));
    // 0x17a134: 0x31cd0001  andi        $t5, $t6, 0x1
    ctx->pc = 0x17a134u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 14) & (uint64_t)(uint16_t)1);
    // 0x17a138: 0x1af6825  or          $t5, $t5, $t7
    ctx->pc = 0x17a138u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) | GPR_U64(ctx, 15));
    // 0x17a13c: 0x5c0001b  bltz        $t6, . + 4 + (0x1B << 2)
    ctx->pc = 0x17A13Cu;
    {
        const bool branch_taken_0x17a13c = (GPR_S64(ctx, 14) < 0);
        ctx->pc = 0x17A140u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17A13Cu;
        // 0x17a140: 0xe5800000  swc1        $f0, 0x0($t4) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 12), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x17a13c) {
            ctx->pc = 0x17A1ACu;
            goto label_17a1ac;
        }
    }
    ctx->pc = 0x17A144u;
    // 0x17a144: 0x448e0800  mtc1        $t6, $f1
    ctx->pc = 0x17a144u;
    { uint32_t bits = GPR_U32(ctx, 14); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x17a148: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x17a148u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
label_17a14c:
    // 0x17a14c: 0x8d2f00e0  lw          $t7, 0xE0($t1)
    ctx->pc = 0x17a14cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 224)));
    // 0x17a150: 0x8b7021  addu        $t6, $a0, $t3
    ctx->pc = 0x17a150u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 11)));
    // 0x17a154: 0x256b0001  addiu       $t3, $t3, 0x1
    ctx->pc = 0x17a154u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 1));
    // 0x17a158: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x17a158u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x17a15c: 0x2d6d00ff  sltiu       $t5, $t3, 0xFF
    ctx->pc = 0x17a15cu;
    SET_GPR_U64(ctx, 13, ((uint64_t)GPR_U64(ctx, 11) < (uint64_t)(int64_t)(int32_t)255) ? 1 : 0);
    // 0x17a160: 0x91ee0000  lbu         $t6, 0x0($t7)
    ctx->pc = 0x17a160u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x17a164: 0x448e0000  mtc1        $t6, $f0
    ctx->pc = 0x17a164u;
    { uint32_t bits = GPR_U32(ctx, 14); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x17a168: 0xe5830008  swc1        $f3, 0x8($t4)
    ctx->pc = 0x17a168u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 12), 8), bits); }
    // 0x17a16c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x17a16cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x17a170: 0xe58c0010  swc1        $f12, 0x10($t4)
    ctx->pc = 0x17a170u;
    { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 12), 16), bits); }
    // 0x17a174: 0xe58d0014  swc1        $f13, 0x14($t4)
    ctx->pc = 0x17a174u;
    { float f = ctx->f[13]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 12), 20), bits); }
    // 0x17a178: 0xe58e0018  swc1        $f14, 0x18($t4)
    ctx->pc = 0x17a178u;
    { float f = ctx->f[14]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 12), 24), bits); }
    // 0x17a17c: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x17a17cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x17a180: 0x258c0020  addiu       $t4, $t4, 0x20
    ctx->pc = 0x17a180u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 32));
    // 0x17a184: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x17a184u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x17a188: 0x15a0ffe2  bnez        $t5, . + 4 + (-0x1E << 2)
    ctx->pc = 0x17A188u;
    {
        const bool branch_taken_0x17a188 = (GPR_U64(ctx, 13) != GPR_U64(ctx, 0));
        ctx->pc = 0x17A18Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17A188u;
        // 0x17a18c: 0xe5400004  swc1        $f0, 0x4($t2) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 10), 4), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x17a188) {
            ctx->pc = 0x17A114u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_17a114;
        }
    }
    ctx->pc = 0x17A190u;
    // 0x17a190: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x17a190u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17a194: 0x240500ff  addiu       $a1, $zero, 0xFF
    ctx->pc = 0x17a194u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x17a198: 0xc067622  jal         func_19D888
    ctx->pc = 0x17A198u;
    SET_GPR_U32(ctx, 31, 0x17A1A0u);
    ctx->pc = 0x17A19Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17A198u;
    // 0x17a19c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19D888u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19D888u, 0x17A198u, 0x17A1A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17A1A0u;
label_17a1a0:
    // 0x17a1a0: 0xdfbf1fe0  ld          $ra, 0x1FE0($sp)
    ctx->pc = 0x17a1a0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8160)));
    // 0x17a1a4: 0x3e00008  jr          $ra
    ctx->pc = 0x17A1A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x17A1A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17A1A4u;
        // 0x17a1a8: 0x27bd1ff0  addiu       $sp, $sp, 0x1FF0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 8176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x17A1A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x17A1ACu;
label_17a1ac:
    // 0x17a1ac: 0x448d0800  mtc1        $t5, $f1
    ctx->pc = 0x17a1acu;
    { uint32_t bits = GPR_U32(ctx, 13); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x17a1b0: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x17a1b0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x17a1b4: 0x1000ffe5  b           . + 4 + (-0x1B << 2)
    ctx->pc = 0x17A1B4u;
    {
        const bool branch_taken_0x17a1b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x17A1B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17A1B4u;
        // 0x17a1b8: 0x46010840  add.s       $f1, $f1, $f1 (Delay Slot)
        ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x17a1b4) {
            ctx->pc = 0x17A14Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_17a14c;
        }
    }
    ctx->pc = 0x17A1BCu;
label_17a1bc:
    // 0x17a1bc: 0xb7042  srl         $t6, $t3, 1
    ctx->pc = 0x17a1bcu;
    SET_GPR_S32(ctx, 14, (int32_t)SRL32(GPR_U32(ctx, 11), 1));
    // 0x17a1c0: 0x1ee7825  or          $t7, $t7, $t6
    ctx->pc = 0x17a1c0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | GPR_U64(ctx, 14));
    // 0x17a1c4: 0x448f0000  mtc1        $t7, $f0
    ctx->pc = 0x17a1c4u;
    { uint32_t bits = GPR_U32(ctx, 15); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x17a1c8: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x17a1c8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x17a1cc: 0x1000ffd5  b           . + 4 + (-0x2B << 2)
    ctx->pc = 0x17A1CCu;
    {
        const bool branch_taken_0x17a1cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x17A1D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17A1CCu;
        // 0x17a1d0: 0x46000000  add.s       $f0, $f0, $f0 (Delay Slot)
        ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x17a1cc) {
            ctx->pc = 0x17A124u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_17a124;
        }
    }
    ctx->pc = 0x17A1D4u;
    // 0x17a1d4: 0x0  nop
    ctx->pc = 0x17a1d4u;
    // NOP
    ctx->pc = 0x17a1d8u;
}
