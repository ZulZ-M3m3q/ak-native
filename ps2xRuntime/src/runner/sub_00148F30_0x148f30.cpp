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

// Function: sub_00148F30
// Address: 0x148f30 - 0x14a3a0
void sub_00148F30_0x148f30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00148F30_0x148f30");
#endif

    switch (ctx->pc) {
        case 0x148f6cu: goto label_148f6c;
        case 0x149004u: goto label_149004;
        case 0x149018u: goto label_149018;
        case 0x149028u: goto label_149028;
        case 0x149034u: goto label_149034;
        case 0x14904cu: goto label_14904c;
        case 0x149064u: goto label_149064;
        case 0x149130u: goto label_149130;
        case 0x149200u: goto label_149200;
        case 0x1492d4u: goto label_1492d4;
        case 0x1493d0u: goto label_1493d0;
        case 0x1494a4u: goto label_1494a4;
        case 0x149578u: goto label_149578;
        case 0x149620u: goto label_149620;
        case 0x14962cu: goto label_14962c;
        case 0x14968cu: goto label_14968c;
        case 0x1496acu: goto label_1496ac;
        case 0x1496e4u: goto label_1496e4;
        case 0x1497d4u: goto label_1497d4;
        case 0x149840u: goto label_149840;
        case 0x1498e8u: goto label_1498e8;
        case 0x14992cu: goto label_14992c;
        case 0x149950u: goto label_149950;
        case 0x149974u: goto label_149974;
        case 0x149988u: goto label_149988;
        case 0x14999cu: goto label_14999c;
        case 0x1499acu: goto label_1499ac;
        case 0x1499b4u: goto label_1499b4;
        case 0x1499bcu: goto label_1499bc;
        case 0x1499ecu: goto label_1499ec;
        case 0x1499f4u: goto label_1499f4;
        case 0x1499fcu: goto label_1499fc;
        case 0x149a14u: goto label_149a14;
        case 0x149a48u: goto label_149a48;
        case 0x149a64u: goto label_149a64;
        case 0x149a80u: goto label_149a80;
        case 0x149a9cu: goto label_149a9c;
        case 0x149aa4u: goto label_149aa4;
        case 0x149aacu: goto label_149aac;
        case 0x149ad8u: goto label_149ad8;
        case 0x149b18u: goto label_149b18;
        case 0x149b24u: goto label_149b24;
        case 0x149b2cu: goto label_149b2c;
        case 0x149b34u: goto label_149b34;
        case 0x149b94u: goto label_149b94;
        case 0x149c68u: goto label_149c68;
        case 0x149d3cu: goto label_149d3c;
        case 0x149dd4u: goto label_149dd4;
        case 0x149de8u: goto label_149de8;
        case 0x149df4u: goto label_149df4;
        case 0x149dfcu: goto label_149dfc;
        case 0x149e40u: goto label_149e40;
        case 0x149f14u: goto label_149f14;
        case 0x149fe8u: goto label_149fe8;
        case 0x14a084u: goto label_14a084;
        case 0x14a0a8u: goto label_14a0a8;
        case 0x14a0b0u: goto label_14a0b0;
        case 0x14a0b8u: goto label_14a0b8;
        case 0x14a0c0u: goto label_14a0c0;
        case 0x14a0c8u: goto label_14a0c8;
        case 0x14a0d0u: goto label_14a0d0;
        case 0x14a0d8u: goto label_14a0d8;
        case 0x14a0e0u: goto label_14a0e0;
        case 0x14a0e8u: goto label_14a0e8;
        case 0x14a0f0u: goto label_14a0f0;
        case 0x14a0f8u: goto label_14a0f8;
        case 0x14a100u: goto label_14a100;
        case 0x14a110u: goto label_14a110;
        case 0x14a154u: goto label_14a154;
        case 0x14a178u: goto label_14a178;
        case 0x14a180u: goto label_14a180;
        case 0x14a1bcu: goto label_14a1bc;
        case 0x14a214u: goto label_14a214;
        case 0x14a2e8u: goto label_14a2e8;
        case 0x14a388u: goto label_14a388;
        case 0x14a390u: goto label_14a390;
        case 0x14a398u: goto label_14a398;
        default: break;
    }

    ctx->pc = 0x148f30u;

    // 0x148f30: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x148f30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x148f34: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x148f34u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x148f38: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x148f38u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x148f3c: 0x8c8e00dc  lw          $t6, 0xDC($a0)
    ctx->pc = 0x148f3cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 220)));
    // 0x148f40: 0x15cf000a  bne         $t6, $t7, . + 4 + (0xA << 2)
    ctx->pc = 0x148F40u;
    {
        const bool branch_taken_0x148f40 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        ctx->pc = 0x148F44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x148F40u;
        // 0x148f44: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x148f40) {
            ctx->pc = 0x148F6Cu;
            goto label_148f6c;
        }
    }
    ctx->pc = 0x148F48u;
    // 0x148f48: 0x8c8f00d0  lw          $t7, 0xD0($a0)
    ctx->pc = 0x148f48u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 208)));
    // 0x148f4c: 0x240e04a0  addiu       $t6, $zero, 0x4A0
    ctx->pc = 0x148f4cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 1184));
    // 0x148f50: 0x95ed002c  lhu         $t5, 0x2C($t7)
    ctx->pc = 0x148f50u;
    SET_GPR_ZE32(ctx, 13, (uint16_t)READ16(ADD32(GPR_U32(ctx, 15), 44)));
    // 0x148f54: 0x11ae0003  beq         $t5, $t6, . + 4 + (0x3 << 2)
    ctx->pc = 0x148F54u;
    {
        const bool branch_taken_0x148f54 = (GPR_U64(ctx, 13) == GPR_U64(ctx, 14));
        ctx->pc = 0x148F58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x148F54u;
        // 0x148f58: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x148f54) {
            ctx->pc = 0x148F64u;
            goto label_148f64;
        }
    }
    ctx->pc = 0x148F5Cu;
    // 0x148f5c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x148f5cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x148f60: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x148f60u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_148f64:
    // 0x148f64: 0x80523de  j           func_148F78
    ctx->pc = 0x148F64u;
    ctx->pc = 0x148F68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x148F64u;
    // 0x148f68: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x148F78u;
    goto label_148f78;
    ctx->pc = 0x148F6Cu;
label_148f6c:
    // 0x148f6c: 0x3e00008  jr          $ra
    ctx->pc = 0x148F6Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x148F70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x148F6Cu;
        // 0x148f70: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x148F6Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x148F74u;
    // 0x148f74: 0x0  nop
    ctx->pc = 0x148f74u;
    // NOP
label_148f78:
    // 0x148f78: 0x27bdfef0  addiu       $sp, $sp, -0x110
    ctx->pc = 0x148f78u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967024));
    // 0x148f7c: 0x3c0c0036  lui         $t4, 0x36
    ctx->pc = 0x148f7cu;
    SET_GPR_S32(ctx, 12, (int32_t)((uint32_t)54 << 16));
    // 0x148f80: 0xffb100c8  sd          $s1, 0xC8($sp)
    ctx->pc = 0x148f80u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 200), GPR_U64(ctx, 17));
    // 0x148f84: 0x258b05f0  addiu       $t3, $t4, 0x5F0
    ctx->pc = 0x148f84u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 12), 1520));
    // 0x148f88: 0xffb200d0  sd          $s2, 0xD0($sp)
    ctx->pc = 0x148f88u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 208), GPR_U64(ctx, 18));
    // 0x148f8c: 0x24060050  addiu       $a2, $zero, 0x50
    ctx->pc = 0x148f8cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
    // 0x148f90: 0xffb400e0  sd          $s4, 0xE0($sp)
    ctx->pc = 0x148f90u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 224), GPR_U64(ctx, 20));
    // 0x148f94: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x148f94u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x148f98: 0xe7b50104  swc1        $f21, 0x104($sp)
    ctx->pc = 0x148f98u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 260), bits); }
    // 0x148f9c: 0xe7b40100  swc1        $f20, 0x100($sp)
    ctx->pc = 0x148f9cu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 256), bits); }
    // 0x148fa0: 0x30b400ff  andi        $s4, $a1, 0xFF
    ctx->pc = 0x148fa0u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x148fa4: 0xffb000c0  sd          $s0, 0xC0($sp)
    ctx->pc = 0x148fa4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 192), GPR_U64(ctx, 16));
    // 0x148fa8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x148fa8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x148fac: 0xffb300d8  sd          $s3, 0xD8($sp)
    ctx->pc = 0x148facu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 216), GPR_U64(ctx, 19));
    // 0x148fb0: 0xffb500e8  sd          $s5, 0xE8($sp)
    ctx->pc = 0x148fb0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 232), GPR_U64(ctx, 21));
    // 0x148fb4: 0xffb600f0  sd          $s6, 0xF0($sp)
    ctx->pc = 0x148fb4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 240), GPR_U64(ctx, 22));
    // 0x148fb8: 0xffbf00f8  sd          $ra, 0xF8($sp)
    ctx->pc = 0x148fb8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 248), GPR_U64(ctx, 31));
    // 0x148fbc: 0x4480a000  mtc1        $zero, $f20
    ctx->pc = 0x148fbcu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x148fc0: 0x8c8e00d0  lw          $t6, 0xD0($a0)
    ctx->pc = 0x148fc0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 208)));
    // 0x148fc4: 0x8c8f00ec  lw          $t7, 0xEC($a0)
    ctx->pc = 0x148fc4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 236)));
    // 0x148fc8: 0x4600a546  mov.s       $f21, $f20
    ctx->pc = 0x148fc8u;
    ctx->f[21] = FPU_MOV_S(ctx->f[20]);
    // 0x148fcc: 0x8dcd005c  lw          $t5, 0x5C($t6)
    ctx->pc = 0x148fccu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 92)));
    // 0x148fd0: 0xf79c0  sll         $t7, $t7, 7
    ctx->pc = 0x148fd0u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 7));
    // 0x148fd4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x148fd4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x148fd8: 0x8d8e05f0  lw          $t6, 0x5F0($t4)
    ctx->pc = 0x148fd8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 1520)));
    // 0x148fdc: 0x1af9021  addu        $s2, $t5, $t7
    ctx->pc = 0x148fdcu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 15)));
    // 0x148fe0: 0xde530000  ld          $s3, 0x0($s2)
    ctx->pc = 0x148fe0u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x148fe4: 0x8e560068  lw          $s6, 0x68($s2)
    ctx->pc = 0x148fe4u;
    SET_GPR_S32(ctx, 22, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 104)));
    // 0x148fe8: 0x86550036  lh          $s5, 0x36($s2)
    ctx->pc = 0x148fe8u;
    SET_GPR_S32(ctx, 21, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 54)));
    // 0x148fec: 0x8d6f0004  lw          $t7, 0x4($t3)
    ctx->pc = 0x148fecu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 4)));
    // 0x148ff0: 0x8d6c0008  lw          $t4, 0x8($t3)
    ctx->pc = 0x148ff0u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 8)));
    // 0x148ff4: 0xafae0050  sw          $t6, 0x50($sp)
    ctx->pc = 0x148ff4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 14));
    // 0x148ff8: 0xafaf0054  sw          $t7, 0x54($sp)
    ctx->pc = 0x148ff8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 84), GPR_U32(ctx, 15));
    // 0x148ffc: 0xc07ffb0  jal         func_1FFEC0
    ctx->pc = 0x148FFCu;
    SET_GPR_U32(ctx, 31, 0x149004u);
    ctx->pc = 0x149000u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x148FFCu;
    // 0x149000: 0xafac0058  sw          $t4, 0x58($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FFEC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFEC0u, 0x148FFCu, 0x149004u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x149004u;
label_149004:
    // 0x149004: 0x8e2e00d0  lw          $t6, 0xD0($s1)
    ctx->pc = 0x149004u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 208)));
    // 0x149008: 0x8dcf0070  lw          $t7, 0x70($t6)
    ctx->pc = 0x149008u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 112)));
    // 0x14900c: 0xf7a00  sll         $t7, $t7, 8
    ctx->pc = 0x14900cu;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 8));
    // 0x149010: 0xc068490  jal         func_1A1240
    ctx->pc = 0x149010u;
    SET_GPR_U32(ctx, 31, 0x149018u);
    ctx->pc = 0x149014u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x149010u;
    // 0x149014: 0xafaf0044  sw          $t7, 0x44($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A1240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A1240u, 0x149010u, 0x149018u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x149018u;
label_149018:
    // 0x149018: 0x1280001e  beqz        $s4, . + 4 + (0x1E << 2)
    ctx->pc = 0x149018u;
    {
        const bool branch_taken_0x149018 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x14901Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x149018u;
        // 0x14901c: 0x3c0f000e  lui         $t7, 0xE (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)14 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x149018) {
            ctx->pc = 0x149094u;
            goto label_149094;
        }
    }
    ctx->pc = 0x149020u;
    // 0x149020: 0xc068490  jal         func_1A1240
    ctx->pc = 0x149020u;
    SET_GPR_U32(ctx, 31, 0x149028u);
    ctx->pc = 0x1A1240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A1240u, 0x149020u, 0x149028u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x149028u;
label_149028:
    // 0x149028: 0x27b00060  addiu       $s0, $sp, 0x60
    ctx->pc = 0x149028u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x14902c: 0xc067af4  jal         func_19EBD0
    ctx->pc = 0x14902Cu;
    SET_GPR_U32(ctx, 31, 0x149034u);
    ctx->pc = 0x149030u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14902Cu;
    // 0x149030: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19EBD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19EBD0u, 0x14902Cu, 0x149034u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x149034u;
label_149034:
    // 0x149034: 0xda1c0000  lqc2        $vf28, 0x0($s0)
    ctx->pc = 0x149034u;
    ctx->vu0_vf[28] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x149038: 0xda1d0010  lqc2        $vf29, 0x10($s0)
    ctx->pc = 0x149038u;
    ctx->vu0_vf[29] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x14903c: 0xda1e0020  lqc2        $vf30, 0x20($s0)
    ctx->pc = 0x14903cu;
    ctx->vu0_vf[30] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x149040: 0xda1f0030  lqc2        $vf31, 0x30($s0)
    ctx->pc = 0x149040u;
    ctx->vu0_vf[31] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 16), 48)));
    // 0x149044: 0xc0684ee  jal         func_1A13B8
    ctx->pc = 0x149044u;
    SET_GPR_U32(ctx, 31, 0x14904Cu);
    ctx->pc = 0x1A13B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A13B8u, 0x149044u, 0x14904Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14904Cu;
label_14904c:
    // 0x14904c: 0xfbbc0060  sqc2        $vf28, 0x60($sp)
    ctx->pc = 0x14904cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), _mm_castps_si128(ctx->vu0_vf[28]));
    // 0x149050: 0xfbbd0070  sqc2        $vf29, 0x70($sp)
    ctx->pc = 0x149050u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), _mm_castps_si128(ctx->vu0_vf[29]));
    // 0x149054: 0xfbbe0080  sqc2        $vf30, 0x80($sp)
    ctx->pc = 0x149054u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), _mm_castps_si128(ctx->vu0_vf[30]));
    // 0x149058: 0xfbbf0090  sqc2        $vf31, 0x90($sp)
    ctx->pc = 0x149058u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), _mm_castps_si128(ctx->vu0_vf[31]));
    // 0x14905c: 0xc0684ae  jal         func_1A12B8
    ctx->pc = 0x14905Cu;
    SET_GPR_U32(ctx, 31, 0x149064u);
    ctx->pc = 0x1A12B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A12B8u, 0x14905Cu, 0x149064u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x149064u;
label_149064:
    // 0x149064: 0x3c0e0038  lui         $t6, 0x38
    ctx->pc = 0x149064u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)56 << 16));
    // 0x149068: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x149068u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x14906c: 0x25ceaa24  addiu       $t6, $t6, -0x55DC
    ctx->pc = 0x14906cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294945316));
    // 0x149070: 0xc5c00000  lwc1        $f0, 0x0($t6)
    ctx->pc = 0x149070u;
    { uint32_t bits = FAST_READ32(0x37AA24u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x149074: 0xe7a10090  swc1        $f1, 0x90($sp)
    ctx->pc = 0x149074u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 144), bits); }
    // 0x149078: 0xe7a0009c  swc1        $f0, 0x9C($sp)
    ctx->pc = 0x149078u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 156), bits); }
    // 0x14907c: 0xe7a1008c  swc1        $f1, 0x8C($sp)
    ctx->pc = 0x14907cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 140), bits); }
    // 0x149080: 0xe7a1007c  swc1        $f1, 0x7C($sp)
    ctx->pc = 0x149080u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 124), bits); }
    // 0x149084: 0xe7a1006c  swc1        $f1, 0x6C($sp)
    ctx->pc = 0x149084u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 108), bits); }
    // 0x149088: 0xe7a10098  swc1        $f1, 0x98($sp)
    ctx->pc = 0x149088u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 152), bits); }
    // 0x14908c: 0xe7a10094  swc1        $f1, 0x94($sp)
    ctx->pc = 0x14908cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 148), bits); }
    // 0x149090: 0x3c0f000e  lui         $t7, 0xE
    ctx->pc = 0x149090u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)14 << 16));
label_149094:
    // 0x149094: 0x35ef0003  ori         $t7, $t7, 0x3
    ctx->pc = 0x149094u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)3);
    // 0x149098: 0xf7a7c  dsll32      $t7, $t7, 9
    ctx->pc = 0x149098u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 9));
    // 0x14909c: 0x26f7824  and         $t7, $s3, $t7
    ctx->pc = 0x14909cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 19) & GPR_U64(ctx, 15));
    // 0x1490a0: 0x11e0041b  beqz        $t7, . + 4 + (0x41B << 2)
    ctx->pc = 0x1490A0u;
    {
        const bool branch_taken_0x1490a0 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x1490a0) {
            ctx->pc = 0x14A110u;
            goto label_14a110;
        }
    }
    ctx->pc = 0x1490A8u;
    // 0x1490a8: 0xda3c0090  lqc2        $vf28, 0x90($s1)
    ctx->pc = 0x1490a8u;
    ctx->vu0_vf[28] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 17), 144)));
    // 0x1490ac: 0xda3d00a0  lqc2        $vf29, 0xA0($s1)
    ctx->pc = 0x1490acu;
    ctx->vu0_vf[29] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 17), 160)));
    // 0x1490b0: 0xda3e00b0  lqc2        $vf30, 0xB0($s1)
    ctx->pc = 0x1490b0u;
    ctx->vu0_vf[30] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 17), 176)));
    // 0x1490b4: 0xda3f00c0  lqc2        $vf31, 0xC0($s1)
    ctx->pc = 0x1490b4u;
    ctx->vu0_vf[31] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 17), 192)));
    // 0x1490b8: 0x8e2e00d0  lw          $t6, 0xD0($s1)
    ctx->pc = 0x1490b8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 208)));
    // 0x1490bc: 0x8dcf0008  lw          $t7, 0x8($t6)
    ctx->pc = 0x1490bcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 8)));
    // 0x1490c0: 0x8dcc000c  lw          $t4, 0xC($t6)
    ctx->pc = 0x1490c0u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 12)));
    // 0x1490c4: 0x8dcd0004  lw          $t5, 0x4($t6)
    ctx->pc = 0x1490c4u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
    // 0x1490c8: 0x48ad0800  qmtc2.ni    $t5, $vf1
    ctx->pc = 0x1490c8u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(GPR_VEC(ctx, 13));
    // 0x1490cc: 0x48af1000  qmtc2.ni    $t7, $vf2
    ctx->pc = 0x1490ccu;
    ctx->vu0_vf[2] = _mm_castsi128_ps(GPR_VEC(ctx, 15));
    // 0x1490d0: 0x48ac1800  qmtc2.ni    $t4, $vf3
    ctx->pc = 0x1490d0u;
    ctx->vu0_vf[3] = _mm_castsi128_ps(GPR_VEC(ctx, 12));
    // 0x1490d4: 0x4be1e1bc  vmulax.xyzw $ACC, $vf28, $vf1x
    ctx->pc = 0x1490d4u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[28], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x1490d8: 0x4be2e8bc  vmaddax.xyzw $ACC, $vf29, $vf2x
    ctx->pc = 0x1490d8u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[29], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(0,0,0,0))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x1490dc: 0x4be3f0bc  vmaddax.xyzw $ACC, $vf30, $vf3x
    ctx->pc = 0x1490dcu;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[30], _mm_shuffle_ps(ctx->vu0_vf[3], ctx->vu0_vf[3], _MM_SHUFFLE(0,0,0,0))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x1490e0: 0x4be0ffcb  vmaddw.xyzw $vf31, $vf31, $vf0w
    ctx->pc = 0x1490e0u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[31], _mm_shuffle_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _MM_SHUFFLE(3,3,3,3))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[31] = _mm_blendv_ps(ctx->vu0_vf[31], res, _mm_castsi128_ps(mask)); }
    // 0x1490e4: 0x8e2b00d0  lw          $t3, 0xD0($s1)
    ctx->pc = 0x1490e4u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 208)));
    // 0x1490e8: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x1490e8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x1490ec: 0x25efaa28  addiu       $t7, $t7, -0x55D8
    ctx->pc = 0x1490ecu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294945320));
    // 0x1490f0: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1490f0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1490f4: 0xc563001c  lwc1        $f3, 0x1C($t3)
    ctx->pc = 0x1490f4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 11), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x1490f8: 0x3c0e0038  lui         $t6, 0x38
    ctx->pc = 0x1490f8u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)56 << 16));
    // 0x1490fc: 0xc5e20000  lwc1        $f2, 0x0($t7)
    ctx->pc = 0x1490fcu;
    { uint32_t bits = FAST_READ32(0x37AA28u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x149100: 0x25ceaa2c  addiu       $t6, $t6, -0x55D4
    ctx->pc = 0x149100u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294945324));
    // 0x149104: 0xc5c10000  lwc1        $f1, 0x0($t6)
    ctx->pc = 0x149104u;
    { uint32_t bits = FAST_READ32(0x37AA2Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x149108: 0x46021882  mul.s       $f2, $f3, $f2
    ctx->pc = 0x149108u;
    ctx->f[2] = FPU_MUL_S(ctx->f[3], ctx->f[2]);
    // 0x14910c: 0x46001834  c.lt.s      $f3, $f0
    ctx->pc = 0x14910cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[3], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x149110: 0x0  nop
    ctx->pc = 0x149110u;
    // NOP
    // 0x149114: 0x0  nop
    ctx->pc = 0x149114u;
    // NOP
    // 0x149118: 0x46011083  div.s       $f2, $f2, $f1
    ctx->pc = 0x149118u;
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[2] = FPU_DIV_S(ctx->f[2], ctx->f[1]); }
    // 0x14911c: 0x450003f8  bc1f        . + 4 + (0x3F8 << 2)
    ctx->pc = 0x14911Cu;
    {
        const bool branch_taken_0x14911c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x149120u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14911Cu;
        // 0x149120: 0x160402d  daddu       $t0, $t3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14911c) {
            ctx->pc = 0x14A100u;
            goto label_14a100;
        }
    }
    ctx->pc = 0x149124u;
    // 0x149124: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x149124u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x149128: 0x25efaa30  addiu       $t7, $t7, -0x55D0
    ctx->pc = 0x149128u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294945328));
    // 0x14912c: 0xc5e00000  lwc1        $f0, 0x0($t7)
    ctx->pc = 0x14912cu;
    { uint32_t bits = FAST_READ32(0x37AA30u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_149130:
    // 0x149130: 0x46001000  add.s       $f0, $f2, $f0
    ctx->pc = 0x149130u;
    ctx->f[0] = FPU_ADD_S(ctx->f[2], ctx->f[0]);
    // 0x149134: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x149134u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x149138: 0x440b0800  mfc1        $t3, $f1
    ctx->pc = 0x149138u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 11, bits); }
    // 0x14913c: 0x256d4000  addiu       $t5, $t3, 0x4000
    ctx->pc = 0x14913cu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 11), 16384));
    // 0x149140: 0x31af4000  andi        $t7, $t5, 0x4000
    ctx->pc = 0x149140u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 13) & (uint64_t)(uint16_t)16384);
    // 0x149144: 0x11e00003  beqz        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x149144u;
    {
        const bool branch_taken_0x149144 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x149148u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x149144u;
        // 0x149148: 0x316e3fff  andi        $t6, $t3, 0x3FFF (Delay Slot)
        SET_GPR_U64(ctx, 14, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)16383);
        ctx->in_delay_slot = false;
        if (branch_taken_0x149144) {
            ctx->pc = 0x149154u;
            goto label_149154;
        }
    }
    ctx->pc = 0x14914Cu;
    // 0x14914c: 0x240f4000  addiu       $t7, $zero, 0x4000
    ctx->pc = 0x14914cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 16384));
    // 0x149150: 0x1ee7023  subu        $t6, $t7, $t6
    ctx->pc = 0x149150u;
    SET_GPR_S32(ctx, 14, (int32_t)SUB32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
label_149154:
    // 0x149154: 0x3c0f002c  lui         $t7, 0x2C
    ctx->pc = 0x149154u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)44 << 16));
    // 0x149158: 0xe7080  sll         $t6, $t6, 2
    ctx->pc = 0x149158u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 14), 2));
    // 0x14915c: 0x25e97b40  addiu       $t1, $t7, 0x7B40
    ctx->pc = 0x14915cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 15), 31552));
    // 0x149160: 0x31ad8000  andi        $t5, $t5, 0x8000
    ctx->pc = 0x149160u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) & (uint64_t)(uint16_t)32768);
    // 0x149164: 0x1c97021  addu        $t6, $t6, $t1
    ctx->pc = 0x149164u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 9)));
    // 0x149168: 0xd6c00  sll         $t5, $t5, 16
    ctx->pc = 0x149168u;
    SET_GPR_S32(ctx, 13, (int32_t)SLL32(GPR_U32(ctx, 13), 16));
    // 0x14916c: 0x8dcc0000  lw          $t4, 0x0($t6)
    ctx->pc = 0x14916cu;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x149170: 0x316f4000  andi        $t7, $t3, 0x4000
    ctx->pc = 0x149170u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)16384);
    // 0x149174: 0x316e3fff  andi        $t6, $t3, 0x3FFF
    ctx->pc = 0x149174u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)16383);
    // 0x149178: 0x11e00003  beqz        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x149178u;
    {
        const bool branch_taken_0x149178 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x14917Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x149178u;
        // 0x14917c: 0x18d5025  or          $t2, $t4, $t5 (Delay Slot)
        SET_GPR_U64(ctx, 10, GPR_U64(ctx, 12) | GPR_U64(ctx, 13));
        ctx->in_delay_slot = false;
        if (branch_taken_0x149178) {
            ctx->pc = 0x149188u;
            goto label_149188;
        }
    }
    ctx->pc = 0x149180u;
    // 0x149180: 0x240f4000  addiu       $t7, $zero, 0x4000
    ctx->pc = 0x149180u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 16384));
    // 0x149184: 0x1ee7023  subu        $t6, $t7, $t6
    ctx->pc = 0x149184u;
    SET_GPR_S32(ctx, 14, (int32_t)SUB32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
label_149188:
    // 0x149188: 0xe7080  sll         $t6, $t6, 2
    ctx->pc = 0x149188u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 14), 2));
    // 0x14918c: 0x316d8000  andi        $t5, $t3, 0x8000
    ctx->pc = 0x14918cu;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)32768);
    // 0x149190: 0x1c97021  addu        $t6, $t6, $t1
    ctx->pc = 0x149190u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 9)));
    // 0x149194: 0xd6c00  sll         $t5, $t5, 16
    ctx->pc = 0x149194u;
    SET_GPR_S32(ctx, 13, (int32_t)SLL32(GPR_U32(ctx, 13), 16));
    // 0x149198: 0x8dcc0000  lw          $t4, 0x0($t6)
    ctx->pc = 0x149198u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x14919c: 0x18d7825  or          $t7, $t4, $t5
    ctx->pc = 0x14919cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 12) | GPR_U64(ctx, 13));
    // 0x1491a0: 0x48af1000  qmtc2.ni    $t7, $vf2
    ctx->pc = 0x1491a0u;
    ctx->vu0_vf[2] = _mm_castsi128_ps(GPR_VEC(ctx, 15));
    // 0x1491a4: 0x48aa0800  qmtc2.ni    $t2, $vf1
    ctx->pc = 0x1491a4u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(GPR_VEC(ctx, 10));
    // 0x1491a8: 0x4be2e9bc  vmulax.xyzw $ACC, $vf29, $vf2x
    ctx->pc = 0x1491a8u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[29], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x1491ac: 0x4be1e0c8  vmaddx.xyzw $vf3, $vf28, $vf1x
    ctx->pc = 0x1491acu;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[28], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[3] = _mm_blendv_ps(ctx->vu0_vf[3], res, _mm_castsi128_ps(mask)); }
    // 0x1491b0: 0x4be1e9bc  vmulax.xyzw $ACC, $vf29, $vf1x
    ctx->pc = 0x1491b0u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[29], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x1491b4: 0x4be2e74c  vmsubx.xyzw $vf29, $vf28, $vf2x
    ctx->pc = 0x1491b4u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[28], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(0,0,0,0))); __m128 res = PS2_VSUB(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[29] = _mm_blendv_ps(ctx->vu0_vf[29], res, _mm_castsi128_ps(mask)); }
    // 0x1491b8: 0x4bfc1b3c  vmove.xyzw  $vf28, $vf3
    ctx->pc = 0x1491b8u;
    { __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[28] = _mm_blendv_ps(ctx->vu0_vf[28], ctx->vu0_vf[3], _mm_castsi128_ps(mask)); }
    // 0x1491bc: 0x3c0e0038  lui         $t6, 0x38
    ctx->pc = 0x1491bcu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)56 << 16));
    // 0x1491c0: 0xc5030018  lwc1        $f3, 0x18($t0)
    ctx->pc = 0x1491c0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 8), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x1491c4: 0x25ceaa28  addiu       $t6, $t6, -0x55D8
    ctx->pc = 0x1491c4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294945320));
    // 0x1491c8: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1491c8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1491cc: 0xc5c20000  lwc1        $f2, 0x0($t6)
    ctx->pc = 0x1491ccu;
    { uint32_t bits = FAST_READ32(0x37AA28u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1491d0: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x1491d0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x1491d4: 0x25efaa2c  addiu       $t7, $t7, -0x55D4
    ctx->pc = 0x1491d4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294945324));
    // 0x1491d8: 0x46001834  c.lt.s      $f3, $f0
    ctx->pc = 0x1491d8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[3], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1491dc: 0x46021882  mul.s       $f2, $f3, $f2
    ctx->pc = 0x1491dcu;
    ctx->f[2] = FPU_MUL_S(ctx->f[3], ctx->f[2]);
    // 0x1491e0: 0xc5e10000  lwc1        $f1, 0x0($t7)
    ctx->pc = 0x1491e0u;
    { uint32_t bits = FAST_READ32(0x37AA2Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1491e4: 0x0  nop
    ctx->pc = 0x1491e4u;
    // NOP
    // 0x1491e8: 0x0  nop
    ctx->pc = 0x1491e8u;
    // NOP
    // 0x1491ec: 0x46011083  div.s       $f2, $f2, $f1
    ctx->pc = 0x1491ecu;
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[2] = FPU_DIV_S(ctx->f[2], ctx->f[1]); }
    // 0x1491f0: 0x450203c1  bc1fl       . + 4 + (0x3C1 << 2)
    ctx->pc = 0x1491F0u;
    {
        const bool branch_taken_0x1491f0 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1491f0) {
            ctx->pc = 0x1491F4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1491F0u;
            // 0x1491f4: 0x3c0e0038  lui         $t6, 0x38 (Delay Slot)
            SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)56 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x14A0F8u;
            goto label_14a0f8;
        }
    }
    ctx->pc = 0x1491F8u;
    // 0x1491f8: 0x3c0e0038  lui         $t6, 0x38
    ctx->pc = 0x1491f8u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)56 << 16));
    // 0x1491fc: 0x25ceaa30  addiu       $t6, $t6, -0x55D0
    ctx->pc = 0x1491fcu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294945328));
label_149200:
    // 0x149200: 0xc5c00000  lwc1        $f0, 0x0($t6)
    ctx->pc = 0x149200u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 14), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x149204: 0x46001000  add.s       $f0, $f2, $f0
    ctx->pc = 0x149204u;
    ctx->f[0] = FPU_ADD_S(ctx->f[2], ctx->f[0]);
    // 0x149208: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x149208u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x14920c: 0x440b0800  mfc1        $t3, $f1
    ctx->pc = 0x14920cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 11, bits); }
    // 0x149210: 0x256d4000  addiu       $t5, $t3, 0x4000
    ctx->pc = 0x149210u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 11), 16384));
    // 0x149214: 0x31af4000  andi        $t7, $t5, 0x4000
    ctx->pc = 0x149214u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 13) & (uint64_t)(uint16_t)16384);
    // 0x149218: 0x11e00003  beqz        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x149218u;
    {
        const bool branch_taken_0x149218 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x14921Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x149218u;
        // 0x14921c: 0x316e3fff  andi        $t6, $t3, 0x3FFF (Delay Slot)
        SET_GPR_U64(ctx, 14, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)16383);
        ctx->in_delay_slot = false;
        if (branch_taken_0x149218) {
            ctx->pc = 0x149228u;
            goto label_149228;
        }
    }
    ctx->pc = 0x149220u;
    // 0x149220: 0x240f4000  addiu       $t7, $zero, 0x4000
    ctx->pc = 0x149220u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 16384));
    // 0x149224: 0x1ee7023  subu        $t6, $t7, $t6
    ctx->pc = 0x149224u;
    SET_GPR_S32(ctx, 14, (int32_t)SUB32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
label_149228:
    // 0x149228: 0x3c0f002c  lui         $t7, 0x2C
    ctx->pc = 0x149228u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)44 << 16));
    // 0x14922c: 0xe7080  sll         $t6, $t6, 2
    ctx->pc = 0x14922cu;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 14), 2));
    // 0x149230: 0x25e97b40  addiu       $t1, $t7, 0x7B40
    ctx->pc = 0x149230u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 15), 31552));
    // 0x149234: 0x31ad8000  andi        $t5, $t5, 0x8000
    ctx->pc = 0x149234u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) & (uint64_t)(uint16_t)32768);
    // 0x149238: 0x1c97021  addu        $t6, $t6, $t1
    ctx->pc = 0x149238u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 9)));
    // 0x14923c: 0xd6c00  sll         $t5, $t5, 16
    ctx->pc = 0x14923cu;
    SET_GPR_S32(ctx, 13, (int32_t)SLL32(GPR_U32(ctx, 13), 16));
    // 0x149240: 0x8dcc0000  lw          $t4, 0x0($t6)
    ctx->pc = 0x149240u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x149244: 0x316f4000  andi        $t7, $t3, 0x4000
    ctx->pc = 0x149244u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)16384);
    // 0x149248: 0x316e3fff  andi        $t6, $t3, 0x3FFF
    ctx->pc = 0x149248u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)16383);
    // 0x14924c: 0x11e00003  beqz        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x14924Cu;
    {
        const bool branch_taken_0x14924c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x149250u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14924Cu;
        // 0x149250: 0x18d5025  or          $t2, $t4, $t5 (Delay Slot)
        SET_GPR_U64(ctx, 10, GPR_U64(ctx, 12) | GPR_U64(ctx, 13));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14924c) {
            ctx->pc = 0x14925Cu;
            goto label_14925c;
        }
    }
    ctx->pc = 0x149254u;
    // 0x149254: 0x240f4000  addiu       $t7, $zero, 0x4000
    ctx->pc = 0x149254u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 16384));
    // 0x149258: 0x1ee7023  subu        $t6, $t7, $t6
    ctx->pc = 0x149258u;
    SET_GPR_S32(ctx, 14, (int32_t)SUB32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
label_14925c:
    // 0x14925c: 0xe7080  sll         $t6, $t6, 2
    ctx->pc = 0x14925cu;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 14), 2));
    // 0x149260: 0x316d8000  andi        $t5, $t3, 0x8000
    ctx->pc = 0x149260u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)32768);
    // 0x149264: 0x1c97021  addu        $t6, $t6, $t1
    ctx->pc = 0x149264u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 9)));
    // 0x149268: 0xd6c00  sll         $t5, $t5, 16
    ctx->pc = 0x149268u;
    SET_GPR_S32(ctx, 13, (int32_t)SLL32(GPR_U32(ctx, 13), 16));
    // 0x14926c: 0x8dcc0000  lw          $t4, 0x0($t6)
    ctx->pc = 0x14926cu;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x149270: 0x18d7825  or          $t7, $t4, $t5
    ctx->pc = 0x149270u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 12) | GPR_U64(ctx, 13));
    // 0x149274: 0x48af1000  qmtc2.ni    $t7, $vf2
    ctx->pc = 0x149274u;
    ctx->vu0_vf[2] = _mm_castsi128_ps(GPR_VEC(ctx, 15));
    // 0x149278: 0x48aa0800  qmtc2.ni    $t2, $vf1
    ctx->pc = 0x149278u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(GPR_VEC(ctx, 10));
    // 0x14927c: 0x4be2e1bc  vmulax.xyzw $ACC, $vf28, $vf2x
    ctx->pc = 0x14927cu;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[28], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x149280: 0x4be1f0c8  vmaddx.xyzw $vf3, $vf30, $vf1x
    ctx->pc = 0x149280u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[30], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[3] = _mm_blendv_ps(ctx->vu0_vf[3], res, _mm_castsi128_ps(mask)); }
    // 0x149284: 0x4be1e1bc  vmulax.xyzw $ACC, $vf28, $vf1x
    ctx->pc = 0x149284u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[28], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x149288: 0x4be2f70c  vmsubx.xyzw $vf28, $vf30, $vf2x
    ctx->pc = 0x149288u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[30], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(0,0,0,0))); __m128 res = PS2_VSUB(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[28] = _mm_blendv_ps(ctx->vu0_vf[28], res, _mm_castsi128_ps(mask)); }
    // 0x14928c: 0x4bfe1b3c  vmove.xyzw  $vf30, $vf3
    ctx->pc = 0x14928cu;
    { __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[30] = _mm_blendv_ps(ctx->vu0_vf[30], ctx->vu0_vf[3], _mm_castsi128_ps(mask)); }
    // 0x149290: 0x3c0e0038  lui         $t6, 0x38
    ctx->pc = 0x149290u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)56 << 16));
    // 0x149294: 0xc5030014  lwc1        $f3, 0x14($t0)
    ctx->pc = 0x149294u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 8), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x149298: 0x25ceaa28  addiu       $t6, $t6, -0x55D8
    ctx->pc = 0x149298u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294945320));
    // 0x14929c: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x14929cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1492a0: 0xc5c20000  lwc1        $f2, 0x0($t6)
    ctx->pc = 0x1492a0u;
    { uint32_t bits = FAST_READ32(0x37AA28u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1492a4: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x1492a4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x1492a8: 0x25efaa2c  addiu       $t7, $t7, -0x55D4
    ctx->pc = 0x1492a8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294945324));
    // 0x1492ac: 0x46001834  c.lt.s      $f3, $f0
    ctx->pc = 0x1492acu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[3], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1492b0: 0x46021882  mul.s       $f2, $f3, $f2
    ctx->pc = 0x1492b0u;
    ctx->f[2] = FPU_MUL_S(ctx->f[3], ctx->f[2]);
    // 0x1492b4: 0xc5e10000  lwc1        $f1, 0x0($t7)
    ctx->pc = 0x1492b4u;
    { uint32_t bits = FAST_READ32(0x37AA2Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1492b8: 0x0  nop
    ctx->pc = 0x1492b8u;
    // NOP
    // 0x1492bc: 0x0  nop
    ctx->pc = 0x1492bcu;
    // NOP
    // 0x1492c0: 0x46011083  div.s       $f2, $f2, $f1
    ctx->pc = 0x1492c0u;
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[2] = FPU_DIV_S(ctx->f[2], ctx->f[1]); }
    // 0x1492c4: 0x4502038a  bc1fl       . + 4 + (0x38A << 2)
    ctx->pc = 0x1492C4u;
    {
        const bool branch_taken_0x1492c4 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1492c4) {
            ctx->pc = 0x1492C8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1492C4u;
            // 0x1492c8: 0x3c0e0038  lui         $t6, 0x38 (Delay Slot)
            SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)56 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x14A0F0u;
            goto label_14a0f0;
        }
    }
    ctx->pc = 0x1492CCu;
    // 0x1492cc: 0x3c0e0038  lui         $t6, 0x38
    ctx->pc = 0x1492ccu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)56 << 16));
    // 0x1492d0: 0x25ceaa30  addiu       $t6, $t6, -0x55D0
    ctx->pc = 0x1492d0u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294945328));
label_1492d4:
    // 0x1492d4: 0xc5c00000  lwc1        $f0, 0x0($t6)
    ctx->pc = 0x1492d4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 14), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1492d8: 0x46001000  add.s       $f0, $f2, $f0
    ctx->pc = 0x1492d8u;
    ctx->f[0] = FPU_ADD_S(ctx->f[2], ctx->f[0]);
    // 0x1492dc: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1492dcu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x1492e0: 0x440b0800  mfc1        $t3, $f1
    ctx->pc = 0x1492e0u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 11, bits); }
    // 0x1492e4: 0x256d4000  addiu       $t5, $t3, 0x4000
    ctx->pc = 0x1492e4u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 11), 16384));
    // 0x1492e8: 0x31af4000  andi        $t7, $t5, 0x4000
    ctx->pc = 0x1492e8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 13) & (uint64_t)(uint16_t)16384);
    // 0x1492ec: 0x11e00003  beqz        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x1492ECu;
    {
        const bool branch_taken_0x1492ec = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1492F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1492ECu;
        // 0x1492f0: 0x316e3fff  andi        $t6, $t3, 0x3FFF (Delay Slot)
        SET_GPR_U64(ctx, 14, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)16383);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1492ec) {
            ctx->pc = 0x1492FCu;
            goto label_1492fc;
        }
    }
    ctx->pc = 0x1492F4u;
    // 0x1492f4: 0x240f4000  addiu       $t7, $zero, 0x4000
    ctx->pc = 0x1492f4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 16384));
    // 0x1492f8: 0x1ee7023  subu        $t6, $t7, $t6
    ctx->pc = 0x1492f8u;
    SET_GPR_S32(ctx, 14, (int32_t)SUB32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
label_1492fc:
    // 0x1492fc: 0x3c0f002c  lui         $t7, 0x2C
    ctx->pc = 0x1492fcu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)44 << 16));
    // 0x149300: 0xe7080  sll         $t6, $t6, 2
    ctx->pc = 0x149300u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 14), 2));
    // 0x149304: 0x25e97b40  addiu       $t1, $t7, 0x7B40
    ctx->pc = 0x149304u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 15), 31552));
    // 0x149308: 0x31ad8000  andi        $t5, $t5, 0x8000
    ctx->pc = 0x149308u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) & (uint64_t)(uint16_t)32768);
    // 0x14930c: 0x1c97021  addu        $t6, $t6, $t1
    ctx->pc = 0x14930cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 9)));
    // 0x149310: 0xd6c00  sll         $t5, $t5, 16
    ctx->pc = 0x149310u;
    SET_GPR_S32(ctx, 13, (int32_t)SLL32(GPR_U32(ctx, 13), 16));
    // 0x149314: 0x8dcc0000  lw          $t4, 0x0($t6)
    ctx->pc = 0x149314u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x149318: 0x316f4000  andi        $t7, $t3, 0x4000
    ctx->pc = 0x149318u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)16384);
    // 0x14931c: 0x316e3fff  andi        $t6, $t3, 0x3FFF
    ctx->pc = 0x14931cu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)16383);
    // 0x149320: 0x11e00003  beqz        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x149320u;
    {
        const bool branch_taken_0x149320 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x149324u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x149320u;
        // 0x149324: 0x18d5025  or          $t2, $t4, $t5 (Delay Slot)
        SET_GPR_U64(ctx, 10, GPR_U64(ctx, 12) | GPR_U64(ctx, 13));
        ctx->in_delay_slot = false;
        if (branch_taken_0x149320) {
            ctx->pc = 0x149330u;
            goto label_149330;
        }
    }
    ctx->pc = 0x149328u;
    // 0x149328: 0x240f4000  addiu       $t7, $zero, 0x4000
    ctx->pc = 0x149328u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 16384));
    // 0x14932c: 0x1ee7023  subu        $t6, $t7, $t6
    ctx->pc = 0x14932cu;
    SET_GPR_S32(ctx, 14, (int32_t)SUB32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
label_149330:
    // 0x149330: 0xe7080  sll         $t6, $t6, 2
    ctx->pc = 0x149330u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 14), 2));
    // 0x149334: 0x316d8000  andi        $t5, $t3, 0x8000
    ctx->pc = 0x149334u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)32768);
    // 0x149338: 0x1c97021  addu        $t6, $t6, $t1
    ctx->pc = 0x149338u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 9)));
    // 0x14933c: 0xd6c00  sll         $t5, $t5, 16
    ctx->pc = 0x14933cu;
    SET_GPR_S32(ctx, 13, (int32_t)SLL32(GPR_U32(ctx, 13), 16));
    // 0x149340: 0x8dcc0000  lw          $t4, 0x0($t6)
    ctx->pc = 0x149340u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x149344: 0x18d7825  or          $t7, $t4, $t5
    ctx->pc = 0x149344u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 12) | GPR_U64(ctx, 13));
    // 0x149348: 0x48af1000  qmtc2.ni    $t7, $vf2
    ctx->pc = 0x149348u;
    ctx->vu0_vf[2] = _mm_castsi128_ps(GPR_VEC(ctx, 15));
    // 0x14934c: 0x48aa0800  qmtc2.ni    $t2, $vf1
    ctx->pc = 0x14934cu;
    ctx->vu0_vf[1] = _mm_castsi128_ps(GPR_VEC(ctx, 10));
    // 0x149350: 0x4be2f1bc  vmulax.xyzw $ACC, $vf30, $vf2x
    ctx->pc = 0x149350u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[30], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x149354: 0x4be1e8c8  vmaddx.xyzw $vf3, $vf29, $vf1x
    ctx->pc = 0x149354u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[29], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[3] = _mm_blendv_ps(ctx->vu0_vf[3], res, _mm_castsi128_ps(mask)); }
    // 0x149358: 0x4be1f1bc  vmulax.xyzw $ACC, $vf30, $vf1x
    ctx->pc = 0x149358u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[30], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x14935c: 0x4be2ef8c  vmsubx.xyzw $vf30, $vf29, $vf2x
    ctx->pc = 0x14935cu;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[29], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(0,0,0,0))); __m128 res = PS2_VSUB(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[30] = _mm_blendv_ps(ctx->vu0_vf[30], res, _mm_castsi128_ps(mask)); }
    // 0x149360: 0x4bfd1b3c  vmove.xyzw  $vf29, $vf3
    ctx->pc = 0x149360u;
    { __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[29] = _mm_blendv_ps(ctx->vu0_vf[29], ctx->vu0_vf[3], _mm_castsi128_ps(mask)); }
    // 0x149364: 0x8e2e0008  lw          $t6, 0x8($s1)
    ctx->pc = 0x149364u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x149368: 0x8e2f000c  lw          $t7, 0xC($s1)
    ctx->pc = 0x149368u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x14936c: 0x8e2d0004  lw          $t5, 0x4($s1)
    ctx->pc = 0x14936cu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x149370: 0x48ad0800  qmtc2.ni    $t5, $vf1
    ctx->pc = 0x149370u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(GPR_VEC(ctx, 13));
    // 0x149374: 0x48ae1000  qmtc2.ni    $t6, $vf2
    ctx->pc = 0x149374u;
    ctx->vu0_vf[2] = _mm_castsi128_ps(GPR_VEC(ctx, 14));
    // 0x149378: 0x48af1800  qmtc2.ni    $t7, $vf3
    ctx->pc = 0x149378u;
    ctx->vu0_vf[3] = _mm_castsi128_ps(GPR_VEC(ctx, 15));
    // 0x14937c: 0x4be1e1bc  vmulax.xyzw $ACC, $vf28, $vf1x
    ctx->pc = 0x14937cu;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[28], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x149380: 0x4be2e8bc  vmaddax.xyzw $ACC, $vf29, $vf2x
    ctx->pc = 0x149380u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[29], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(0,0,0,0))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x149384: 0x4be3f0bc  vmaddax.xyzw $ACC, $vf30, $vf3x
    ctx->pc = 0x149384u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[30], _mm_shuffle_ps(ctx->vu0_vf[3], ctx->vu0_vf[3], _MM_SHUFFLE(0,0,0,0))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x149388: 0x4be0ffcb  vmaddw.xyzw $vf31, $vf31, $vf0w
    ctx->pc = 0x149388u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[31], _mm_shuffle_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _MM_SHUFFLE(3,3,3,3))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[31] = _mm_blendv_ps(ctx->vu0_vf[31], res, _mm_castsi128_ps(mask)); }
    // 0x14938c: 0x3c0e0038  lui         $t6, 0x38
    ctx->pc = 0x14938cu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)56 << 16));
    // 0x149390: 0xc623001c  lwc1        $f3, 0x1C($s1)
    ctx->pc = 0x149390u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x149394: 0x25ceaa28  addiu       $t6, $t6, -0x55D8
    ctx->pc = 0x149394u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294945320));
    // 0x149398: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x149398u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x14939c: 0xc5c20000  lwc1        $f2, 0x0($t6)
    ctx->pc = 0x14939cu;
    { uint32_t bits = FAST_READ32(0x37AA28u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1493a0: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x1493a0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x1493a4: 0x25efaa2c  addiu       $t7, $t7, -0x55D4
    ctx->pc = 0x1493a4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294945324));
    // 0x1493a8: 0x46001834  c.lt.s      $f3, $f0
    ctx->pc = 0x1493a8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[3], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1493ac: 0x46021882  mul.s       $f2, $f3, $f2
    ctx->pc = 0x1493acu;
    ctx->f[2] = FPU_MUL_S(ctx->f[3], ctx->f[2]);
    // 0x1493b0: 0xc5e10000  lwc1        $f1, 0x0($t7)
    ctx->pc = 0x1493b0u;
    { uint32_t bits = FAST_READ32(0x37AA2Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1493b4: 0x0  nop
    ctx->pc = 0x1493b4u;
    // NOP
    // 0x1493b8: 0x0  nop
    ctx->pc = 0x1493b8u;
    // NOP
    // 0x1493bc: 0x46011083  div.s       $f2, $f2, $f1
    ctx->pc = 0x1493bcu;
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[2] = FPU_DIV_S(ctx->f[2], ctx->f[1]); }
    // 0x1493c0: 0x45020349  bc1fl       . + 4 + (0x349 << 2)
    ctx->pc = 0x1493C0u;
    {
        const bool branch_taken_0x1493c0 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1493c0) {
            ctx->pc = 0x1493C4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1493C0u;
            // 0x1493c4: 0x3c0e0038  lui         $t6, 0x38 (Delay Slot)
            SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)56 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x14A0E8u;
            goto label_14a0e8;
        }
    }
    ctx->pc = 0x1493C8u;
    // 0x1493c8: 0x3c0e0038  lui         $t6, 0x38
    ctx->pc = 0x1493c8u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)56 << 16));
    // 0x1493cc: 0x25ceaa30  addiu       $t6, $t6, -0x55D0
    ctx->pc = 0x1493ccu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294945328));
label_1493d0:
    // 0x1493d0: 0xc5c00000  lwc1        $f0, 0x0($t6)
    ctx->pc = 0x1493d0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 14), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1493d4: 0x46001000  add.s       $f0, $f2, $f0
    ctx->pc = 0x1493d4u;
    ctx->f[0] = FPU_ADD_S(ctx->f[2], ctx->f[0]);
    // 0x1493d8: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1493d8u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x1493dc: 0x440b0800  mfc1        $t3, $f1
    ctx->pc = 0x1493dcu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 11, bits); }
    // 0x1493e0: 0x256d4000  addiu       $t5, $t3, 0x4000
    ctx->pc = 0x1493e0u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 11), 16384));
    // 0x1493e4: 0x31af4000  andi        $t7, $t5, 0x4000
    ctx->pc = 0x1493e4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 13) & (uint64_t)(uint16_t)16384);
    // 0x1493e8: 0x11e00003  beqz        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x1493E8u;
    {
        const bool branch_taken_0x1493e8 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1493ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1493E8u;
        // 0x1493ec: 0x316e3fff  andi        $t6, $t3, 0x3FFF (Delay Slot)
        SET_GPR_U64(ctx, 14, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)16383);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1493e8) {
            ctx->pc = 0x1493F8u;
            goto label_1493f8;
        }
    }
    ctx->pc = 0x1493F0u;
    // 0x1493f0: 0x240f4000  addiu       $t7, $zero, 0x4000
    ctx->pc = 0x1493f0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 16384));
    // 0x1493f4: 0x1ee7023  subu        $t6, $t7, $t6
    ctx->pc = 0x1493f4u;
    SET_GPR_S32(ctx, 14, (int32_t)SUB32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
label_1493f8:
    // 0x1493f8: 0x3c0f002c  lui         $t7, 0x2C
    ctx->pc = 0x1493f8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)44 << 16));
    // 0x1493fc: 0xe7080  sll         $t6, $t6, 2
    ctx->pc = 0x1493fcu;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 14), 2));
    // 0x149400: 0x25e97b40  addiu       $t1, $t7, 0x7B40
    ctx->pc = 0x149400u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 15), 31552));
    // 0x149404: 0x31ad8000  andi        $t5, $t5, 0x8000
    ctx->pc = 0x149404u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) & (uint64_t)(uint16_t)32768);
    // 0x149408: 0x1c97021  addu        $t6, $t6, $t1
    ctx->pc = 0x149408u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 9)));
    // 0x14940c: 0xd6c00  sll         $t5, $t5, 16
    ctx->pc = 0x14940cu;
    SET_GPR_S32(ctx, 13, (int32_t)SLL32(GPR_U32(ctx, 13), 16));
    // 0x149410: 0x8dcc0000  lw          $t4, 0x0($t6)
    ctx->pc = 0x149410u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x149414: 0x316f4000  andi        $t7, $t3, 0x4000
    ctx->pc = 0x149414u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)16384);
    // 0x149418: 0x316e3fff  andi        $t6, $t3, 0x3FFF
    ctx->pc = 0x149418u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)16383);
    // 0x14941c: 0x11e00003  beqz        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x14941Cu;
    {
        const bool branch_taken_0x14941c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x149420u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14941Cu;
        // 0x149420: 0x18d5025  or          $t2, $t4, $t5 (Delay Slot)
        SET_GPR_U64(ctx, 10, GPR_U64(ctx, 12) | GPR_U64(ctx, 13));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14941c) {
            ctx->pc = 0x14942Cu;
            goto label_14942c;
        }
    }
    ctx->pc = 0x149424u;
    // 0x149424: 0x240f4000  addiu       $t7, $zero, 0x4000
    ctx->pc = 0x149424u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 16384));
    // 0x149428: 0x1ee7023  subu        $t6, $t7, $t6
    ctx->pc = 0x149428u;
    SET_GPR_S32(ctx, 14, (int32_t)SUB32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
label_14942c:
    // 0x14942c: 0xe7080  sll         $t6, $t6, 2
    ctx->pc = 0x14942cu;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 14), 2));
    // 0x149430: 0x316d8000  andi        $t5, $t3, 0x8000
    ctx->pc = 0x149430u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)32768);
    // 0x149434: 0x1c97021  addu        $t6, $t6, $t1
    ctx->pc = 0x149434u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 9)));
    // 0x149438: 0xd6c00  sll         $t5, $t5, 16
    ctx->pc = 0x149438u;
    SET_GPR_S32(ctx, 13, (int32_t)SLL32(GPR_U32(ctx, 13), 16));
    // 0x14943c: 0x8dcc0000  lw          $t4, 0x0($t6)
    ctx->pc = 0x14943cu;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x149440: 0x18d7825  or          $t7, $t4, $t5
    ctx->pc = 0x149440u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 12) | GPR_U64(ctx, 13));
    // 0x149444: 0x48af1000  qmtc2.ni    $t7, $vf2
    ctx->pc = 0x149444u;
    ctx->vu0_vf[2] = _mm_castsi128_ps(GPR_VEC(ctx, 15));
    // 0x149448: 0x48aa0800  qmtc2.ni    $t2, $vf1
    ctx->pc = 0x149448u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(GPR_VEC(ctx, 10));
    // 0x14944c: 0x4be2e9bc  vmulax.xyzw $ACC, $vf29, $vf2x
    ctx->pc = 0x14944cu;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[29], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x149450: 0x4be1e0c8  vmaddx.xyzw $vf3, $vf28, $vf1x
    ctx->pc = 0x149450u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[28], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[3] = _mm_blendv_ps(ctx->vu0_vf[3], res, _mm_castsi128_ps(mask)); }
    // 0x149454: 0x4be1e9bc  vmulax.xyzw $ACC, $vf29, $vf1x
    ctx->pc = 0x149454u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[29], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x149458: 0x4be2e74c  vmsubx.xyzw $vf29, $vf28, $vf2x
    ctx->pc = 0x149458u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[28], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(0,0,0,0))); __m128 res = PS2_VSUB(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[29] = _mm_blendv_ps(ctx->vu0_vf[29], res, _mm_castsi128_ps(mask)); }
    // 0x14945c: 0x4bfc1b3c  vmove.xyzw  $vf28, $vf3
    ctx->pc = 0x14945cu;
    { __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[28] = _mm_blendv_ps(ctx->vu0_vf[28], ctx->vu0_vf[3], _mm_castsi128_ps(mask)); }
    // 0x149460: 0x3c0e0038  lui         $t6, 0x38
    ctx->pc = 0x149460u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)56 << 16));
    // 0x149464: 0xc6230018  lwc1        $f3, 0x18($s1)
    ctx->pc = 0x149464u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x149468: 0x25ceaa28  addiu       $t6, $t6, -0x55D8
    ctx->pc = 0x149468u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294945320));
    // 0x14946c: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x14946cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x149470: 0xc5c20000  lwc1        $f2, 0x0($t6)
    ctx->pc = 0x149470u;
    { uint32_t bits = FAST_READ32(0x37AA28u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x149474: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x149474u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x149478: 0x25efaa2c  addiu       $t7, $t7, -0x55D4
    ctx->pc = 0x149478u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294945324));
    // 0x14947c: 0x46001834  c.lt.s      $f3, $f0
    ctx->pc = 0x14947cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[3], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x149480: 0x46021882  mul.s       $f2, $f3, $f2
    ctx->pc = 0x149480u;
    ctx->f[2] = FPU_MUL_S(ctx->f[3], ctx->f[2]);
    // 0x149484: 0xc5e10000  lwc1        $f1, 0x0($t7)
    ctx->pc = 0x149484u;
    { uint32_t bits = FAST_READ32(0x37AA2Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x149488: 0x0  nop
    ctx->pc = 0x149488u;
    // NOP
    // 0x14948c: 0x0  nop
    ctx->pc = 0x14948cu;
    // NOP
    // 0x149490: 0x46011083  div.s       $f2, $f2, $f1
    ctx->pc = 0x149490u;
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[2] = FPU_DIV_S(ctx->f[2], ctx->f[1]); }
    // 0x149494: 0x45020312  bc1fl       . + 4 + (0x312 << 2)
    ctx->pc = 0x149494u;
    {
        const bool branch_taken_0x149494 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x149494) {
            ctx->pc = 0x149498u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x149494u;
            // 0x149498: 0x3c0e0038  lui         $t6, 0x38 (Delay Slot)
            SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)56 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x14A0E0u;
            goto label_14a0e0;
        }
    }
    ctx->pc = 0x14949Cu;
    // 0x14949c: 0x3c0e0038  lui         $t6, 0x38
    ctx->pc = 0x14949cu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)56 << 16));
    // 0x1494a0: 0x25ceaa30  addiu       $t6, $t6, -0x55D0
    ctx->pc = 0x1494a0u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294945328));
label_1494a4:
    // 0x1494a4: 0xc5c00000  lwc1        $f0, 0x0($t6)
    ctx->pc = 0x1494a4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 14), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1494a8: 0x46001000  add.s       $f0, $f2, $f0
    ctx->pc = 0x1494a8u;
    ctx->f[0] = FPU_ADD_S(ctx->f[2], ctx->f[0]);
    // 0x1494ac: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1494acu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x1494b0: 0x440b0800  mfc1        $t3, $f1
    ctx->pc = 0x1494b0u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 11, bits); }
    // 0x1494b4: 0x256d4000  addiu       $t5, $t3, 0x4000
    ctx->pc = 0x1494b4u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 11), 16384));
    // 0x1494b8: 0x31af4000  andi        $t7, $t5, 0x4000
    ctx->pc = 0x1494b8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 13) & (uint64_t)(uint16_t)16384);
    // 0x1494bc: 0x11e00003  beqz        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x1494BCu;
    {
        const bool branch_taken_0x1494bc = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1494C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1494BCu;
        // 0x1494c0: 0x316e3fff  andi        $t6, $t3, 0x3FFF (Delay Slot)
        SET_GPR_U64(ctx, 14, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)16383);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1494bc) {
            ctx->pc = 0x1494CCu;
            goto label_1494cc;
        }
    }
    ctx->pc = 0x1494C4u;
    // 0x1494c4: 0x240f4000  addiu       $t7, $zero, 0x4000
    ctx->pc = 0x1494c4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 16384));
    // 0x1494c8: 0x1ee7023  subu        $t6, $t7, $t6
    ctx->pc = 0x1494c8u;
    SET_GPR_S32(ctx, 14, (int32_t)SUB32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
label_1494cc:
    // 0x1494cc: 0x3c0f002c  lui         $t7, 0x2C
    ctx->pc = 0x1494ccu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)44 << 16));
    // 0x1494d0: 0xe7080  sll         $t6, $t6, 2
    ctx->pc = 0x1494d0u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 14), 2));
    // 0x1494d4: 0x25e97b40  addiu       $t1, $t7, 0x7B40
    ctx->pc = 0x1494d4u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 15), 31552));
    // 0x1494d8: 0x31ad8000  andi        $t5, $t5, 0x8000
    ctx->pc = 0x1494d8u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) & (uint64_t)(uint16_t)32768);
    // 0x1494dc: 0x1c97021  addu        $t6, $t6, $t1
    ctx->pc = 0x1494dcu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 9)));
    // 0x1494e0: 0xd6c00  sll         $t5, $t5, 16
    ctx->pc = 0x1494e0u;
    SET_GPR_S32(ctx, 13, (int32_t)SLL32(GPR_U32(ctx, 13), 16));
    // 0x1494e4: 0x8dcc0000  lw          $t4, 0x0($t6)
    ctx->pc = 0x1494e4u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x1494e8: 0x316f4000  andi        $t7, $t3, 0x4000
    ctx->pc = 0x1494e8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)16384);
    // 0x1494ec: 0x316e3fff  andi        $t6, $t3, 0x3FFF
    ctx->pc = 0x1494ecu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)16383);
    // 0x1494f0: 0x11e00003  beqz        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x1494F0u;
    {
        const bool branch_taken_0x1494f0 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1494F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1494F0u;
        // 0x1494f4: 0x18d5025  or          $t2, $t4, $t5 (Delay Slot)
        SET_GPR_U64(ctx, 10, GPR_U64(ctx, 12) | GPR_U64(ctx, 13));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1494f0) {
            ctx->pc = 0x149500u;
            goto label_149500;
        }
    }
    ctx->pc = 0x1494F8u;
    // 0x1494f8: 0x240f4000  addiu       $t7, $zero, 0x4000
    ctx->pc = 0x1494f8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 16384));
    // 0x1494fc: 0x1ee7023  subu        $t6, $t7, $t6
    ctx->pc = 0x1494fcu;
    SET_GPR_S32(ctx, 14, (int32_t)SUB32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
label_149500:
    // 0x149500: 0xe7080  sll         $t6, $t6, 2
    ctx->pc = 0x149500u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 14), 2));
    // 0x149504: 0x316d8000  andi        $t5, $t3, 0x8000
    ctx->pc = 0x149504u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)32768);
    // 0x149508: 0x1c97021  addu        $t6, $t6, $t1
    ctx->pc = 0x149508u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 9)));
    // 0x14950c: 0xd6c00  sll         $t5, $t5, 16
    ctx->pc = 0x14950cu;
    SET_GPR_S32(ctx, 13, (int32_t)SLL32(GPR_U32(ctx, 13), 16));
    // 0x149510: 0x8dcc0000  lw          $t4, 0x0($t6)
    ctx->pc = 0x149510u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x149514: 0x18d7825  or          $t7, $t4, $t5
    ctx->pc = 0x149514u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 12) | GPR_U64(ctx, 13));
    // 0x149518: 0x48af1000  qmtc2.ni    $t7, $vf2
    ctx->pc = 0x149518u;
    ctx->vu0_vf[2] = _mm_castsi128_ps(GPR_VEC(ctx, 15));
    // 0x14951c: 0x48aa0800  qmtc2.ni    $t2, $vf1
    ctx->pc = 0x14951cu;
    ctx->vu0_vf[1] = _mm_castsi128_ps(GPR_VEC(ctx, 10));
    // 0x149520: 0x4be2e1bc  vmulax.xyzw $ACC, $vf28, $vf2x
    ctx->pc = 0x149520u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[28], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x149524: 0x4be1f0c8  vmaddx.xyzw $vf3, $vf30, $vf1x
    ctx->pc = 0x149524u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[30], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[3] = _mm_blendv_ps(ctx->vu0_vf[3], res, _mm_castsi128_ps(mask)); }
    // 0x149528: 0x4be1e1bc  vmulax.xyzw $ACC, $vf28, $vf1x
    ctx->pc = 0x149528u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[28], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x14952c: 0x4be2f70c  vmsubx.xyzw $vf28, $vf30, $vf2x
    ctx->pc = 0x14952cu;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[30], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(0,0,0,0))); __m128 res = PS2_VSUB(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[28] = _mm_blendv_ps(ctx->vu0_vf[28], res, _mm_castsi128_ps(mask)); }
    // 0x149530: 0x4bfe1b3c  vmove.xyzw  $vf30, $vf3
    ctx->pc = 0x149530u;
    { __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[30] = _mm_blendv_ps(ctx->vu0_vf[30], ctx->vu0_vf[3], _mm_castsi128_ps(mask)); }
    // 0x149534: 0x3c0e0038  lui         $t6, 0x38
    ctx->pc = 0x149534u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)56 << 16));
    // 0x149538: 0xc6230014  lwc1        $f3, 0x14($s1)
    ctx->pc = 0x149538u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x14953c: 0x25ceaa28  addiu       $t6, $t6, -0x55D8
    ctx->pc = 0x14953cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294945320));
    // 0x149540: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x149540u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x149544: 0xc5c20000  lwc1        $f2, 0x0($t6)
    ctx->pc = 0x149544u;
    { uint32_t bits = FAST_READ32(0x37AA28u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x149548: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x149548u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x14954c: 0x25efaa2c  addiu       $t7, $t7, -0x55D4
    ctx->pc = 0x14954cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294945324));
    // 0x149550: 0x46001834  c.lt.s      $f3, $f0
    ctx->pc = 0x149550u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[3], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x149554: 0x46021882  mul.s       $f2, $f3, $f2
    ctx->pc = 0x149554u;
    ctx->f[2] = FPU_MUL_S(ctx->f[3], ctx->f[2]);
    // 0x149558: 0xc5e10000  lwc1        $f1, 0x0($t7)
    ctx->pc = 0x149558u;
    { uint32_t bits = FAST_READ32(0x37AA2Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x14955c: 0x0  nop
    ctx->pc = 0x14955cu;
    // NOP
    // 0x149560: 0x0  nop
    ctx->pc = 0x149560u;
    // NOP
    // 0x149564: 0x46011083  div.s       $f2, $f2, $f1
    ctx->pc = 0x149564u;
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[2] = FPU_DIV_S(ctx->f[2], ctx->f[1]); }
    // 0x149568: 0x450202db  bc1fl       . + 4 + (0x2DB << 2)
    ctx->pc = 0x149568u;
    {
        const bool branch_taken_0x149568 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x149568) {
            ctx->pc = 0x14956Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x149568u;
            // 0x14956c: 0x3c0e0038  lui         $t6, 0x38 (Delay Slot)
            SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)56 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x14A0D8u;
            goto label_14a0d8;
        }
    }
    ctx->pc = 0x149570u;
    // 0x149570: 0x3c0e0038  lui         $t6, 0x38
    ctx->pc = 0x149570u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)56 << 16));
    // 0x149574: 0x25ceaa30  addiu       $t6, $t6, -0x55D0
    ctx->pc = 0x149574u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294945328));
label_149578:
    // 0x149578: 0xc5c00000  lwc1        $f0, 0x0($t6)
    ctx->pc = 0x149578u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 14), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x14957c: 0x46001000  add.s       $f0, $f2, $f0
    ctx->pc = 0x14957cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[2], ctx->f[0]);
    // 0x149580: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x149580u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x149584: 0x440b0800  mfc1        $t3, $f1
    ctx->pc = 0x149584u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 11, bits); }
    // 0x149588: 0x256d4000  addiu       $t5, $t3, 0x4000
    ctx->pc = 0x149588u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 11), 16384));
    // 0x14958c: 0x31af4000  andi        $t7, $t5, 0x4000
    ctx->pc = 0x14958cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 13) & (uint64_t)(uint16_t)16384);
    // 0x149590: 0x11e00003  beqz        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x149590u;
    {
        const bool branch_taken_0x149590 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x149594u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x149590u;
        // 0x149594: 0x316e3fff  andi        $t6, $t3, 0x3FFF (Delay Slot)
        SET_GPR_U64(ctx, 14, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)16383);
        ctx->in_delay_slot = false;
        if (branch_taken_0x149590) {
            ctx->pc = 0x1495A0u;
            goto label_1495a0;
        }
    }
    ctx->pc = 0x149598u;
    // 0x149598: 0x240f4000  addiu       $t7, $zero, 0x4000
    ctx->pc = 0x149598u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 16384));
    // 0x14959c: 0x1ee7023  subu        $t6, $t7, $t6
    ctx->pc = 0x14959cu;
    SET_GPR_S32(ctx, 14, (int32_t)SUB32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
label_1495a0:
    // 0x1495a0: 0x3c0f002c  lui         $t7, 0x2C
    ctx->pc = 0x1495a0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)44 << 16));
    // 0x1495a4: 0xe7080  sll         $t6, $t6, 2
    ctx->pc = 0x1495a4u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 14), 2));
    // 0x1495a8: 0x25e97b40  addiu       $t1, $t7, 0x7B40
    ctx->pc = 0x1495a8u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 15), 31552));
    // 0x1495ac: 0x31ad8000  andi        $t5, $t5, 0x8000
    ctx->pc = 0x1495acu;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) & (uint64_t)(uint16_t)32768);
    // 0x1495b0: 0x1c97021  addu        $t6, $t6, $t1
    ctx->pc = 0x1495b0u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 9)));
    // 0x1495b4: 0xd6c00  sll         $t5, $t5, 16
    ctx->pc = 0x1495b4u;
    SET_GPR_S32(ctx, 13, (int32_t)SLL32(GPR_U32(ctx, 13), 16));
    // 0x1495b8: 0x8dcc0000  lw          $t4, 0x0($t6)
    ctx->pc = 0x1495b8u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x1495bc: 0x316f4000  andi        $t7, $t3, 0x4000
    ctx->pc = 0x1495bcu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)16384);
    // 0x1495c0: 0x316e3fff  andi        $t6, $t3, 0x3FFF
    ctx->pc = 0x1495c0u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)16383);
    // 0x1495c4: 0x11e00003  beqz        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x1495C4u;
    {
        const bool branch_taken_0x1495c4 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1495C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1495C4u;
        // 0x1495c8: 0x18d5025  or          $t2, $t4, $t5 (Delay Slot)
        SET_GPR_U64(ctx, 10, GPR_U64(ctx, 12) | GPR_U64(ctx, 13));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1495c4) {
            ctx->pc = 0x1495D4u;
            goto label_1495d4;
        }
    }
    ctx->pc = 0x1495CCu;
    // 0x1495cc: 0x240f4000  addiu       $t7, $zero, 0x4000
    ctx->pc = 0x1495ccu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 16384));
    // 0x1495d0: 0x1ee7023  subu        $t6, $t7, $t6
    ctx->pc = 0x1495d0u;
    SET_GPR_S32(ctx, 14, (int32_t)SUB32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
label_1495d4:
    // 0x1495d4: 0xe7080  sll         $t6, $t6, 2
    ctx->pc = 0x1495d4u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 14), 2));
    // 0x1495d8: 0x316d8000  andi        $t5, $t3, 0x8000
    ctx->pc = 0x1495d8u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)32768);
    // 0x1495dc: 0x1c97021  addu        $t6, $t6, $t1
    ctx->pc = 0x1495dcu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 9)));
    // 0x1495e0: 0xd6c00  sll         $t5, $t5, 16
    ctx->pc = 0x1495e0u;
    SET_GPR_S32(ctx, 13, (int32_t)SLL32(GPR_U32(ctx, 13), 16));
    // 0x1495e4: 0x8dcc0000  lw          $t4, 0x0($t6)
    ctx->pc = 0x1495e4u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x1495e8: 0x18d7825  or          $t7, $t4, $t5
    ctx->pc = 0x1495e8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 12) | GPR_U64(ctx, 13));
    // 0x1495ec: 0x48af1000  qmtc2.ni    $t7, $vf2
    ctx->pc = 0x1495ecu;
    ctx->vu0_vf[2] = _mm_castsi128_ps(GPR_VEC(ctx, 15));
    // 0x1495f0: 0x48aa0800  qmtc2.ni    $t2, $vf1
    ctx->pc = 0x1495f0u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(GPR_VEC(ctx, 10));
    // 0x1495f4: 0x4be2f1bc  vmulax.xyzw $ACC, $vf30, $vf2x
    ctx->pc = 0x1495f4u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[30], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x1495f8: 0x4be1e8c8  vmaddx.xyzw $vf3, $vf29, $vf1x
    ctx->pc = 0x1495f8u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[29], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[3] = _mm_blendv_ps(ctx->vu0_vf[3], res, _mm_castsi128_ps(mask)); }
    // 0x1495fc: 0x4be1f1bc  vmulax.xyzw $ACC, $vf30, $vf1x
    ctx->pc = 0x1495fcu;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[30], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x149600: 0x4be2ef8c  vmsubx.xyzw $vf30, $vf29, $vf2x
    ctx->pc = 0x149600u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[29], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(0,0,0,0))); __m128 res = PS2_VSUB(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[30] = _mm_blendv_ps(ctx->vu0_vf[30], res, _mm_castsi128_ps(mask)); }
    // 0x149604: 0x4bfd1b3c  vmove.xyzw  $vf29, $vf3
    ctx->pc = 0x149604u;
    { __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[29] = _mm_blendv_ps(ctx->vu0_vf[29], ctx->vu0_vf[3], _mm_castsi128_ps(mask)); }
    // 0x149608: 0x12800148  beqz        $s4, . + 4 + (0x148 << 2)
    ctx->pc = 0x149608u;
    {
        const bool branch_taken_0x149608 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x14960Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x149608u;
        // 0x14960c: 0x27b000a0  addiu       $s0, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        if (branch_taken_0x149608) {
            ctx->pc = 0x149B2Cu;
            goto label_149b2c;
        }
    }
    ctx->pc = 0x149610u;
    // 0x149610: 0x26250054  addiu       $a1, $s1, 0x54
    ctx->pc = 0x149610u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 84));
    // 0x149614: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x149614u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x149618: 0xc07ff43  jal         func_1FFD0C
    ctx->pc = 0x149618u;
    SET_GPR_U32(ctx, 31, 0x149620u);
    ctx->pc = 0x14961Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x149618u;
    // 0x14961c: 0x24060010  addiu       $a2, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FFD0Cu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFD0Cu, 0x149618u, 0x149620u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x149620u;
label_149620:
    // 0x149620: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x149620u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x149624: 0xc068634  jal         func_1A18D0
    ctx->pc = 0x149624u;
    SET_GPR_U32(ctx, 31, 0x14962Cu);
    ctx->pc = 0x149628u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x149624u;
    // 0x149628: 0x27a400b0  addiu       $a0, $sp, 0xB0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A18D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A18D0u, 0x149624u, 0x14962Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14962Cu;
label_14962c:
    // 0x14962c: 0x4ae00714  vminix.yzw  $vf28, $vf0, $vf0x
    ctx->pc = 0x14962cu;
    { __m128 res = _mm_min_ps(ctx->vu0_vf[0], _mm_shuffle_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, 0); ctx->vu0_vf[28] = _mm_blendv_ps(ctx->vu0_vf[28], res, _mm_castsi128_ps(mask)); }
    // 0x149630: 0x4b000713  vmaxw.x     $vf28, $vf0, $vf0w
    ctx->pc = 0x149630u;
    { __m128 res = _mm_max_ps(ctx->vu0_vf[0], _mm_shuffle_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _MM_SHUFFLE(3,3,3,3))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[28] = _mm_blendv_ps(ctx->vu0_vf[28], res, _mm_castsi128_ps(mask)); }
    // 0x149634: 0x4b600754  vminix.xzw  $vf29, $vf0, $vf0x
    ctx->pc = 0x149634u;
    { __m128 res = _mm_min_ps(ctx->vu0_vf[0], _mm_shuffle_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, 0, -1); ctx->vu0_vf[29] = _mm_blendv_ps(ctx->vu0_vf[29], res, _mm_castsi128_ps(mask)); }
    // 0x149638: 0x4a800753  vmaxw.y     $vf29, $vf0, $vf0w
    ctx->pc = 0x149638u;
    { __m128 res = _mm_max_ps(ctx->vu0_vf[0], _mm_shuffle_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _MM_SHUFFLE(3,3,3,3))); __m128i mask = _mm_set_epi32(0, 0, -1, 0); ctx->vu0_vf[29] = _mm_blendv_ps(ctx->vu0_vf[29], res, _mm_castsi128_ps(mask)); }
    // 0x14963c: 0x4ba00794  vminix.xyw  $vf30, $vf0, $vf0x
    ctx->pc = 0x14963cu;
    { __m128 res = _mm_min_ps(ctx->vu0_vf[0], _mm_shuffle_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, 0, -1, -1); ctx->vu0_vf[30] = _mm_blendv_ps(ctx->vu0_vf[30], res, _mm_castsi128_ps(mask)); }
    // 0x149640: 0x4a400793  vmaxw.z     $vf30, $vf0, $vf0w
    ctx->pc = 0x149640u;
    { __m128 res = _mm_max_ps(ctx->vu0_vf[0], _mm_shuffle_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _MM_SHUFFLE(3,3,3,3))); __m128i mask = _mm_set_epi32(0, -1, 0, 0); ctx->vu0_vf[30] = _mm_blendv_ps(ctx->vu0_vf[30], res, _mm_castsi128_ps(mask)); }
    // 0x149644: 0x4bff033c  vmove.xyzw  $vf31, $vf0
    ctx->pc = 0x149644u;
    { __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[31] = _mm_blendv_ps(ctx->vu0_vf[31], ctx->vu0_vf[0], _mm_castsi128_ps(mask)); }
    // 0x149648: 0x3c0e0038  lui         $t6, 0x38
    ctx->pc = 0x149648u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)56 << 16));
    // 0x14964c: 0xc623006c  lwc1        $f3, 0x6C($s1)
    ctx->pc = 0x14964cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 108)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x149650: 0x25ceaa28  addiu       $t6, $t6, -0x55D8
    ctx->pc = 0x149650u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294945320));
    // 0x149654: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x149654u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x149658: 0xc5c20000  lwc1        $f2, 0x0($t6)
    ctx->pc = 0x149658u;
    { uint32_t bits = FAST_READ32(0x37AA28u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x14965c: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x14965cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x149660: 0x25efaa2c  addiu       $t7, $t7, -0x55D4
    ctx->pc = 0x149660u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294945324));
    // 0x149664: 0x46001834  c.lt.s      $f3, $f0
    ctx->pc = 0x149664u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[3], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x149668: 0x46021882  mul.s       $f2, $f3, $f2
    ctx->pc = 0x149668u;
    ctx->f[2] = FPU_MUL_S(ctx->f[3], ctx->f[2]);
    // 0x14966c: 0xc5e10000  lwc1        $f1, 0x0($t7)
    ctx->pc = 0x14966cu;
    { uint32_t bits = FAST_READ32(0x37AA2Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x149670: 0x0  nop
    ctx->pc = 0x149670u;
    // NOP
    // 0x149674: 0x0  nop
    ctx->pc = 0x149674u;
    // NOP
    // 0x149678: 0x46011083  div.s       $f2, $f2, $f1
    ctx->pc = 0x149678u;
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[2] = FPU_DIV_S(ctx->f[2], ctx->f[1]); }
    // 0x14967c: 0x45000129  bc1f        . + 4 + (0x129 << 2)
    ctx->pc = 0x14967Cu;
    {
        const bool branch_taken_0x14967c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x149680u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14967Cu;
        // 0x149680: 0x3c0e0038  lui         $t6, 0x38 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)56 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14967c) {
            ctx->pc = 0x149B24u;
            goto label_149b24;
        }
    }
    ctx->pc = 0x149684u;
    // 0x149684: 0x3c0e0038  lui         $t6, 0x38
    ctx->pc = 0x149684u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)56 << 16));
    // 0x149688: 0x25ceaa30  addiu       $t6, $t6, -0x55D0
    ctx->pc = 0x149688u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294945328));
label_14968c:
    // 0x14968c: 0xc5c00000  lwc1        $f0, 0x0($t6)
    ctx->pc = 0x14968cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 14), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x149690: 0x8fad00b0  lw          $t5, 0xB0($sp)
    ctx->pc = 0x149690u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x149694: 0x46001000  add.s       $f0, $f2, $f0
    ctx->pc = 0x149694u;
    ctx->f[0] = FPU_ADD_S(ctx->f[2], ctx->f[0]);
    // 0x149698: 0x8fae00b4  lw          $t6, 0xB4($sp)
    ctx->pc = 0x149698u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 180)));
    // 0x14969c: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x14969cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x1496a0: 0x440f0800  mfc1        $t7, $f1
    ctx->pc = 0x1496a0u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 15, bits); }
    // 0x1496a4: 0xafaf0028  sw          $t7, 0x28($sp)
    ctx->pc = 0x1496a4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 15));
    // 0x1496a8: 0x8faf00b8  lw          $t7, 0xB8($sp)
    ctx->pc = 0x1496a8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 184)));
label_1496ac:
    // 0x1496ac: 0x48ad0800  qmtc2.ni    $t5, $vf1
    ctx->pc = 0x1496acu;
    ctx->vu0_vf[1] = _mm_castsi128_ps(GPR_VEC(ctx, 13));
    // 0x1496b0: 0x48ae1000  qmtc2.ni    $t6, $vf2
    ctx->pc = 0x1496b0u;
    ctx->vu0_vf[2] = _mm_castsi128_ps(GPR_VEC(ctx, 14));
    // 0x1496b4: 0x48af1800  qmtc2.ni    $t7, $vf3
    ctx->pc = 0x1496b4u;
    ctx->vu0_vf[3] = _mm_castsi128_ps(GPR_VEC(ctx, 15));
    // 0x1496b8: 0x4be1e1bc  vmulax.xyzw $ACC, $vf28, $vf1x
    ctx->pc = 0x1496b8u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[28], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x1496bc: 0x4be2e8bc  vmaddax.xyzw $ACC, $vf29, $vf2x
    ctx->pc = 0x1496bcu;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[29], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(0,0,0,0))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x1496c0: 0x4be3f0bc  vmaddax.xyzw $ACC, $vf30, $vf3x
    ctx->pc = 0x1496c0u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[30], _mm_shuffle_ps(ctx->vu0_vf[3], ctx->vu0_vf[3], _MM_SHUFFLE(0,0,0,0))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x1496c4: 0x4be0ffcb  vmaddw.xyzw $vf31, $vf31, $vf0w
    ctx->pc = 0x1496c4u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[31], _mm_shuffle_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _MM_SHUFFLE(3,3,3,3))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[31] = _mm_blendv_ps(ctx->vu0_vf[31], res, _mm_castsi128_ps(mask)); }
    // 0x1496c8: 0xdbb80060  lqc2        $vf24, 0x60($sp)
    ctx->pc = 0x1496c8u;
    ctx->vu0_vf[24] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1496cc: 0xdbb90070  lqc2        $vf25, 0x70($sp)
    ctx->pc = 0x1496ccu;
    ctx->vu0_vf[25] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1496d0: 0xdbba0080  lqc2        $vf26, 0x80($sp)
    ctx->pc = 0x1496d0u;
    ctx->vu0_vf[26] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1496d4: 0xdbbb0090  lqc2        $vf27, 0x90($sp)
    ctx->pc = 0x1496d4u;
    ctx->vu0_vf[27] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x1496d8: 0x4a006038  vcallms     0xC00
    ctx->pc = 0x1496d8u;
    {     ctx->vu0_tpc = 0xC00;     runtime->executeVU0Microprogram(rdram, ctx, 0xC00); }
    // 0x1496dc: 0x4be0033c  vmove.xyzw  $vf0, $vf0
    ctx->pc = 0x1496dcu;
    { __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[0] = _mm_blendv_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _mm_castsi128_ps(mask)); }
    // 0x1496e0: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x1496e0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1496e4:
    // 0x1496e4: 0xf7e7c  dsll32      $t7, $t7, 25
    ctx->pc = 0x1496e4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 25));
    // 0x1496e8: 0x26f7824  and         $t7, $s3, $t7
    ctx->pc = 0x1496e8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 19) & GPR_U64(ctx, 15));
    // 0x1496ec: 0x11e0000e  beqz        $t7, . + 4 + (0xE << 2)
    ctx->pc = 0x1496ECu;
    {
        const bool branch_taken_0x1496ec = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1496F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1496ECu;
        // 0x1496f0: 0x32cf1000  andi        $t7, $s6, 0x1000 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 22) & (uint64_t)(uint16_t)4096);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1496ec) {
            ctx->pc = 0x149728u;
            goto label_149728;
        }
    }
    ctx->pc = 0x1496F4u;
    // 0x1496f4: 0x924f0058  lbu         $t7, 0x58($s2)
    ctx->pc = 0x1496f4u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 88)));
    // 0x1496f8: 0x448f0000  mtc1        $t7, $f0
    ctx->pc = 0x1496f8u;
    { uint32_t bits = GPR_U32(ctx, 15); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1496fc: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1496fcu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x149700: 0xe7a00050  swc1        $f0, 0x50($sp)
    ctx->pc = 0x149700u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 80), bits); }
    // 0x149704: 0x924f0059  lbu         $t7, 0x59($s2)
    ctx->pc = 0x149704u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 89)));
    // 0x149708: 0x448f0000  mtc1        $t7, $f0
    ctx->pc = 0x149708u;
    { uint32_t bits = GPR_U32(ctx, 15); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x14970c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x14970cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x149710: 0xe7a00054  swc1        $f0, 0x54($sp)
    ctx->pc = 0x149710u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 84), bits); }
    // 0x149714: 0x924f005a  lbu         $t7, 0x5A($s2)
    ctx->pc = 0x149714u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 90)));
    // 0x149718: 0x448f0000  mtc1        $t7, $f0
    ctx->pc = 0x149718u;
    { uint32_t bits = GPR_U32(ctx, 15); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x14971c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x14971cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x149720: 0xe7a00058  swc1        $f0, 0x58($sp)
    ctx->pc = 0x149720u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 88), bits); }
    // 0x149724: 0x32cf1000  andi        $t7, $s6, 0x1000
    ctx->pc = 0x149724u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 22) & (uint64_t)(uint16_t)4096);
label_149728:
    // 0x149728: 0x11e000e0  beqz        $t7, . + 4 + (0xE0 << 2)
    ctx->pc = 0x149728u;
    {
        const bool branch_taken_0x149728 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x14972Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x149728u;
        // 0x14972c: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x149728) {
            ctx->pc = 0x149AACu;
            goto label_149aac;
        }
    }
    ctx->pc = 0x149730u;
    // 0x149730: 0xf7e3c  dsll32      $t7, $t7, 24
    ctx->pc = 0x149730u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 24));
    // 0x149734: 0x26f7824  and         $t7, $s3, $t7
    ctx->pc = 0x149734u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 19) & GPR_U64(ctx, 15));
    // 0x149738: 0x55e00007  bnel        $t7, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x149738u;
    {
        const bool branch_taken_0x149738 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x149738) {
            ctx->pc = 0x14973Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x149738u;
            // 0x14973c: 0x8e3500f8  lw          $s5, 0xF8($s1) (Delay Slot)
            SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 248)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x149758u;
            goto label_149758;
        }
    }
    ctx->pc = 0x149740u;
    // 0x149740: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x149740u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x149744: 0xf7dfc  dsll32      $t7, $t7, 23
    ctx->pc = 0x149744u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 23));
    // 0x149748: 0x26f7824  and         $t7, $s3, $t7
    ctx->pc = 0x149748u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 19) & GPR_U64(ctx, 15));
    // 0x14974c: 0x51e00002  beql        $t7, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x14974Cu;
    {
        const bool branch_taken_0x14974c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x14974c) {
            ctx->pc = 0x149750u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x14974Cu;
            // 0x149750: 0x8e3500f8  lw          $s5, 0xF8($s1) (Delay Slot)
            SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 248)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x149758u;
            goto label_149758;
        }
    }
    ctx->pc = 0x149754u;
    // 0x149754: 0x86550036  lh          $s5, 0x36($s2)
    ctx->pc = 0x149754u;
    SET_GPR_S32(ctx, 21, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 54)));
label_149758:
    // 0x149758: 0x924f007a  lbu         $t7, 0x7A($s2)
    ctx->pc = 0x149758u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 122)));
    // 0x14975c: 0x924e007b  lbu         $t6, 0x7B($s2)
    ctx->pc = 0x14975cu;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 123)));
    // 0x149760: 0x448f2000  mtc1        $t7, $f4
    ctx->pc = 0x149760u;
    { uint32_t bits = GPR_U32(ctx, 15); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x149764: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x149764u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x149768: 0x46802120  cvt.s.w     $f4, $f4
    ctx->pc = 0x149768u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[4], sizeof(tmp)); ctx->f[4] = FPU_CVT_S_W(tmp); }
    // 0x14976c: 0x448e2800  mtc1        $t6, $f5
    ctx->pc = 0x14976cu;
    { uint32_t bits = GPR_U32(ctx, 14); std::memcpy(&ctx->f[5], &bits, sizeof(bits)); }
    // 0x149770: 0x46040034  c.lt.s      $f0, $f4
    ctx->pc = 0x149770u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[4])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x149774: 0x450000cb  bc1f        . + 4 + (0xCB << 2)
    ctx->pc = 0x149774u;
    {
        const bool branch_taken_0x149774 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x149778u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x149774u;
        // 0x149778: 0x46802960  cvt.s.w     $f5, $f5 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[5], sizeof(tmp)); ctx->f[5] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x149774) {
            ctx->pc = 0x149AA4u;
            goto label_149aa4;
        }
    }
    ctx->pc = 0x14977Cu;
    // 0x14977c: 0x8e2b00d0  lw          $t3, 0xD0($s1)
    ctx->pc = 0x14977cu;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 208)));
    // 0x149780: 0x240e0001  addiu       $t6, $zero, 0x1
    ctx->pc = 0x149780u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x149784: 0x956f0038  lhu         $t7, 0x38($t3)
    ctx->pc = 0x149784u;
    SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 11), 56)));
    // 0x149788: 0x448f0000  mtc1        $t7, $f0
    ctx->pc = 0x149788u;
    { uint32_t bits = GPR_U32(ctx, 15); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x14978c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x14978cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x149790: 0x0  nop
    ctx->pc = 0x149790u;
    // NOP
    // 0x149794: 0x0  nop
    ctx->pc = 0x149794u;
    // NOP
    // 0x149798: 0x46040003  div.s       $f0, $f0, $f4
    ctx->pc = 0x149798u;
    { if (ctx->f[4] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[4]); }
    // 0x14979c: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x14979cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x1497a0: 0x440f0800  mfc1        $t7, $f1
    ctx->pc = 0x1497a0u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 15, bits); }
    // 0x1497a4: 0x1cf780a  movz        $t7, $t6, $t7
    ctx->pc = 0x1497a4u;
    if (GPR_U64(ctx, 15) == 0) SET_GPR_VEC(ctx, 15, GPR_VEC(ctx, 14));
    // 0x1497a8: 0x2af001a  div         $zero, $s5, $t7
    ctx->pc = 0x1497a8u;
    { int32_t divisor = GPR_S32(ctx, 15);    int32_t dividend = GPR_S32(ctx, 21);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x1497ac: 0x51e00001  beql        $t7, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1497ACu;
    {
        const bool branch_taken_0x1497ac = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x1497ac) {
            ctx->pc = 0x1497B0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1497ACu;
            // 0x1497b0: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1497B4u;
            goto label_1497b4;
        }
    }
    ctx->pc = 0x1497B4u;
label_1497b4:
    // 0x1497b4: 0x6012  mflo        $t4
    ctx->pc = 0x1497b4u;
    SET_GPR_U64(ctx, 12, ctx->lo);
    // 0x1497b8: 0x6810  mfhi        $t5
    ctx->pc = 0x1497b8u;
    SET_GPR_U64(ctx, 13, ctx->hi);
    // 0x1497bc: 0x448d0000  mtc1        $t5, $f0
    ctx->pc = 0x1497bcu;
    { uint32_t bits = GPR_U32(ctx, 13); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1497c0: 0x448c0800  mtc1        $t4, $f1
    ctx->pc = 0x1497c0u;
    { uint32_t bits = GPR_U32(ctx, 12); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1497c4: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1497c4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1497c8: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x1497c8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1497cc: 0x46040542  mul.s       $f21, $f0, $f4
    ctx->pc = 0x1497ccu;
    ctx->f[21] = FPU_MUL_S(ctx->f[0], ctx->f[4]);
    // 0x1497d0: 0x46050d02  mul.s       $f20, $f1, $f5
    ctx->pc = 0x1497d0u;
    ctx->f[20] = FPU_MUL_S(ctx->f[1], ctx->f[5]);
label_1497d4:
    // 0x1497d4: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1497d4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1497d8: 0x240f0260  addiu       $t7, $zero, 0x260
    ctx->pc = 0x1497d8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 608));
    // 0x1497dc: 0xe7b50010  swc1        $f21, 0x10($sp)
    ctx->pc = 0x1497dcu;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x1497e0: 0x46002034  c.lt.s      $f4, $f0
    ctx->pc = 0x1497e0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[4], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1497e4: 0xafaf0040  sw          $t7, 0x40($sp)
    ctx->pc = 0x1497e4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 15));
    // 0x1497e8: 0xe7b40014  swc1        $f20, 0x14($sp)
    ctx->pc = 0x1497e8u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
    // 0x1497ec: 0xe7a40018  swc1        $f4, 0x18($sp)
    ctx->pc = 0x1497ecu;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 24), bits); }
    // 0x1497f0: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x1497F0u;
    {
        const bool branch_taken_0x1497f0 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x1497F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1497F0u;
        // 0x1497f4: 0xe7a5001c  swc1        $f5, 0x1C($sp) (Delay Slot)
        { float f = ctx->f[5]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 28), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1497f0) {
            ctx->pc = 0x149800u;
            goto label_149800;
        }
    }
    ctx->pc = 0x1497F8u;
    // 0x1497f8: 0x240f1260  addiu       $t7, $zero, 0x1260
    ctx->pc = 0x1497f8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4704));
    // 0x1497fc: 0xafaf0040  sw          $t7, 0x40($sp)
    ctx->pc = 0x1497fcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 15));
label_149800:
    // 0x149800: 0x46002834  c.lt.s      $f5, $f0
    ctx->pc = 0x149800u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[5], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x149804: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x149804u;
    {
        const bool branch_taken_0x149804 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x149808u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x149804u;
        // 0x149808: 0x8faf0040  lw          $t7, 0x40($sp) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x149804) {
            ctx->pc = 0x149814u;
            goto label_149814;
        }
    }
    ctx->pc = 0x14980Cu;
    // 0x14980c: 0x35ef2000  ori         $t7, $t7, 0x2000
    ctx->pc = 0x14980cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)8192);
    // 0x149810: 0xafaf0040  sw          $t7, 0x40($sp)
    ctx->pc = 0x149810u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 15));
label_149814:
    // 0x149814: 0x3c0f0020  lui         $t7, 0x20
    ctx->pc = 0x149814u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)32 << 16));
    // 0x149818: 0x2cf7824  and         $t7, $s6, $t7
    ctx->pc = 0x149818u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 22) & GPR_U64(ctx, 15));
    // 0x14981c: 0x11e00091  beqz        $t7, . + 4 + (0x91 << 2)
    ctx->pc = 0x14981Cu;
    {
        const bool branch_taken_0x14981c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x149820u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14981Cu;
        // 0x149820: 0x8fad0040  lw          $t5, 0x40($sp) (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14981c) {
            ctx->pc = 0x149A64u;
            goto label_149a64;
        }
    }
    ctx->pc = 0x149824u;
    // 0x149824: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x149824u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x149828: 0xf7dbc  dsll32      $t7, $t7, 22
    ctx->pc = 0x149828u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 22));
    // 0x14982c: 0x35ae0400  ori         $t6, $t5, 0x400
    ctx->pc = 0x14982cu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 13) | (uint64_t)(uint16_t)1024);
    // 0x149830: 0x26f7824  and         $t7, $s3, $t7
    ctx->pc = 0x149830u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 19) & GPR_U64(ctx, 15));
    // 0x149834: 0x11e00084  beqz        $t7, . + 4 + (0x84 << 2)
    ctx->pc = 0x149834u;
    {
        const bool branch_taken_0x149834 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x149838u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x149834u;
        // 0x149838: 0xafae0040  sw          $t6, 0x40($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x149834) {
            ctx->pc = 0x149A48u;
            goto label_149a48;
        }
    }
    ctx->pc = 0x14983Cu;
    // 0x14983c: 0x35af0403  ori         $t7, $t5, 0x403
    ctx->pc = 0x14983cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 13) | (uint64_t)(uint16_t)1027);
label_149840:
    // 0x149840: 0x3c0e0038  lui         $t6, 0x38
    ctx->pc = 0x149840u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)56 << 16));
    // 0x149844: 0xc7a00050  lwc1        $f0, 0x50($sp)
    ctx->pc = 0x149844u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x149848: 0x25ceaa38  addiu       $t6, $t6, -0x55C8
    ctx->pc = 0x149848u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294945336));
    // 0x14984c: 0xafaf0040  sw          $t7, 0x40($sp)
    ctx->pc = 0x14984cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 15));
    // 0x149850: 0xc5c30000  lwc1        $f3, 0x0($t6)
    ctx->pc = 0x149850u;
    { uint32_t bits = FAST_READ32(0x37AA38u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x149854: 0xc6210108  lwc1        $f1, 0x108($s1)
    ctx->pc = 0x149854u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 264)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x149858: 0x0  nop
    ctx->pc = 0x149858u;
    // NOP
    // 0x14985c: 0x0  nop
    ctx->pc = 0x14985cu;
    // NOP
    // 0x149860: 0x46030003  div.s       $f0, $f0, $f3
    ctx->pc = 0x149860u;
    { if (ctx->f[3] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[3]); }
    // 0x149864: 0xc7a20054  lwc1        $f2, 0x54($sp)
    ctx->pc = 0x149864u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 84)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x149868: 0x0  nop
    ctx->pc = 0x149868u;
    // NOP
    // 0x14986c: 0x0  nop
    ctx->pc = 0x14986cu;
    // NOP
    // 0x149870: 0x46030843  div.s       $f1, $f1, $f3
    ctx->pc = 0x149870u;
    { if (ctx->f[3] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = FPU_DIV_S(ctx->f[1], ctx->f[3]); }
    // 0x149874: 0xe7a00030  swc1        $f0, 0x30($sp)
    ctx->pc = 0x149874u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 48), bits); }
    // 0x149878: 0xc7a00058  lwc1        $f0, 0x58($sp)
    ctx->pc = 0x149878u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 88)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x14987c: 0x0  nop
    ctx->pc = 0x14987cu;
    // NOP
    // 0x149880: 0x0  nop
    ctx->pc = 0x149880u;
    // NOP
    // 0x149884: 0x46031083  div.s       $f2, $f2, $f3
    ctx->pc = 0x149884u;
    { if (ctx->f[3] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[2] = FPU_DIV_S(ctx->f[2], ctx->f[3]); }
    // 0x149888: 0xe7a1003c  swc1        $f1, 0x3C($sp)
    ctx->pc = 0x149888u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 60), bits); }
    // 0x14988c: 0x0  nop
    ctx->pc = 0x14988cu;
    // NOP
    // 0x149890: 0x0  nop
    ctx->pc = 0x149890u;
    // NOP
    // 0x149894: 0x46030003  div.s       $f0, $f0, $f3
    ctx->pc = 0x149894u;
    { if (ctx->f[3] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[3]); }
    // 0x149898: 0xe7a20034  swc1        $f2, 0x34($sp)
    ctx->pc = 0x149898u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 52), bits); }
    // 0x14989c: 0xe7a00038  swc1        $f0, 0x38($sp)
    ctx->pc = 0x14989cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 56), bits); }
    // 0x1498a0: 0x956f002e  lhu         $t7, 0x2E($t3)
    ctx->pc = 0x1498a0u;
    SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 11), 46)));
    // 0x1498a4: 0x31ef0004  andi        $t7, $t7, 0x4
    ctx->pc = 0x1498a4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)4);
    // 0x1498a8: 0x11e00062  beqz        $t7, . + 4 + (0x62 << 2)
    ctx->pc = 0x1498A8u;
    {
        const bool branch_taken_0x1498a8 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1498ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1498A8u;
        // 0x1498ac: 0xc6220100  lwc1        $f2, 0x100($s1) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 256)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1498a8) {
            ctx->pc = 0x149A34u;
            goto label_149a34;
        }
    }
    ctx->pc = 0x1498B0u;
    // 0x1498b0: 0x956f0034  lhu         $t7, 0x34($t3)
    ctx->pc = 0x1498b0u;
    SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 11), 52)));
    // 0x1498b4: 0x448f0000  mtc1        $t7, $f0
    ctx->pc = 0x1498b4u;
    { uint32_t bits = GPR_U32(ctx, 15); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1498b8: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x1498b8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x1498bc: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1498bcu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1498c0: 0x25efaa3c  addiu       $t7, $t7, -0x55C4
    ctx->pc = 0x1498c0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294945340));
    // 0x1498c4: 0xc5e10000  lwc1        $f1, 0x0($t7)
    ctx->pc = 0x1498c4u;
    { uint32_t bits = FAST_READ32(0x37AA3Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1498c8: 0x0  nop
    ctx->pc = 0x1498c8u;
    // NOP
    // 0x1498cc: 0x0  nop
    ctx->pc = 0x1498ccu;
    // NOP
    // 0x1498d0: 0x46010003  div.s       $f0, $f0, $f1
    ctx->pc = 0x1498d0u;
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[1]); }
    // 0x1498d4: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x1498d4u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x1498d8: 0x0  nop
    ctx->pc = 0x1498d8u;
    // NOP
    // 0x1498dc: 0x0  nop
    ctx->pc = 0x1498dcu;
    // NOP
    // 0x1498e0: 0x46040003  div.s       $f0, $f0, $f4
    ctx->pc = 0x1498e0u;
    { if (ctx->f[4] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[4]); }
    // 0x1498e4: 0xe7a00020  swc1        $f0, 0x20($sp)
    ctx->pc = 0x1498e4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
label_1498e8:
    // 0x1498e8: 0x956f002e  lhu         $t7, 0x2E($t3)
    ctx->pc = 0x1498e8u;
    SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 11), 46)));
    // 0x1498ec: 0x31ef0008  andi        $t7, $t7, 0x8
    ctx->pc = 0x1498ecu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)8);
    // 0x1498f0: 0x11e0004b  beqz        $t7, . + 4 + (0x4B << 2)
    ctx->pc = 0x1498F0u;
    {
        const bool branch_taken_0x1498f0 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1498F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1498F0u;
        // 0x1498f4: 0x3c0e0038  lui         $t6, 0x38 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)56 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1498f0) {
            ctx->pc = 0x149A20u;
            goto label_149a20;
        }
    }
    ctx->pc = 0x1498F8u;
    // 0x1498f8: 0x956f0036  lhu         $t7, 0x36($t3)
    ctx->pc = 0x1498f8u;
    SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 11), 54)));
    // 0x1498fc: 0x25ceaa3c  addiu       $t6, $t6, -0x55C4
    ctx->pc = 0x1498fcu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294945340));
    // 0x149900: 0x448f0000  mtc1        $t7, $f0
    ctx->pc = 0x149900u;
    { uint32_t bits = GPR_U32(ctx, 15); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x149904: 0xc5c10000  lwc1        $f1, 0x0($t6)
    ctx->pc = 0x149904u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 14), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x149908: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x149908u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x14990c: 0x0  nop
    ctx->pc = 0x14990cu;
    // NOP
    // 0x149910: 0x0  nop
    ctx->pc = 0x149910u;
    // NOP
    // 0x149914: 0x46010003  div.s       $f0, $f0, $f1
    ctx->pc = 0x149914u;
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[1]); }
    // 0x149918: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x149918u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x14991c: 0x0  nop
    ctx->pc = 0x14991cu;
    // NOP
    // 0x149920: 0x0  nop
    ctx->pc = 0x149920u;
    // NOP
    // 0x149924: 0x46050003  div.s       $f0, $f0, $f5
    ctx->pc = 0x149924u;
    { if (ctx->f[5] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[5]); }
    // 0x149928: 0xe7a00024  swc1        $f0, 0x24($sp)
    ctx->pc = 0x149928u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 36), bits); }
label_14992c:
    // 0x14992c: 0x956e002e  lhu         $t6, 0x2E($t3)
    ctx->pc = 0x14992cu;
    SET_GPR_ZE32(ctx, 14, (uint16_t)READ16(ADD32(GPR_U32(ctx, 11), 46)));
    // 0x149930: 0x31cf0002  andi        $t7, $t6, 0x2
    ctx->pc = 0x149930u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 14) & (uint64_t)(uint16_t)2);
    // 0x149934: 0x11e00031  beqz        $t7, . + 4 + (0x31 << 2)
    ctx->pc = 0x149934u;
    {
        const bool branch_taken_0x149934 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x149938u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x149934u;
        // 0x149938: 0x31cf0010  andi        $t7, $t6, 0x10 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 14) & (uint64_t)(uint16_t)16);
        ctx->in_delay_slot = false;
        if (branch_taken_0x149934) {
            ctx->pc = 0x1499FCu;
            goto label_1499fc;
        }
    }
    ctx->pc = 0x14993Cu;
    // 0x14993c: 0x11e0002b  beqz        $t7, . + 4 + (0x2B << 2)
    ctx->pc = 0x14993Cu;
    {
        const bool branch_taken_0x14993c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x149940u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14993Cu;
        // 0x149940: 0x3c0f0038  lui         $t7, 0x38 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14993c) {
            ctx->pc = 0x1499ECu;
            goto label_1499ec;
        }
    }
    ctx->pc = 0x149944u;
    // 0x149944: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x149944u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x149948: 0x25efaa34  addiu       $t7, $t7, -0x55CC
    ctx->pc = 0x149948u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294945332));
    // 0x14994c: 0xc5e20000  lwc1        $f2, 0x0($t7)
    ctx->pc = 0x14994cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
label_149950:
    // 0x149950: 0xc7a10024  lwc1        $f1, 0x24($sp)
    ctx->pc = 0x149950u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x149954: 0x240f0008  addiu       $t7, $zero, 0x8
    ctx->pc = 0x149954u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x149958: 0xc7a00020  lwc1        $f0, 0x20($sp)
    ctx->pc = 0x149958u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x14995c: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x14995cu;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x149960: 0xafaf002c  sw          $t7, 0x2C($sp)
    ctx->pc = 0x149960u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 44), GPR_U32(ctx, 15));
    // 0x149964: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x149964u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x149968: 0xe7a10024  swc1        $f1, 0x24($sp)
    ctx->pc = 0x149968u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 36), bits); }
    // 0x14996c: 0xc066d42  jal         func_19B508
    ctx->pc = 0x14996Cu;
    SET_GPR_U32(ctx, 31, 0x149974u);
    ctx->pc = 0x149970u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14996Cu;
    // 0x149970: 0xe7a00020  swc1        $f0, 0x20($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x19B508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19B508u, 0x14996Cu, 0x149974u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x149974u;
label_149974:
    // 0x149974: 0xc7a00020  lwc1        $f0, 0x20($sp)
    ctx->pc = 0x149974u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x149978: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x149978u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14997c: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x14997cu;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x149980: 0xc066d42  jal         func_19B508
    ctx->pc = 0x149980u;
    SET_GPR_U32(ctx, 31, 0x149988u);
    ctx->pc = 0x149984u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x149980u;
    // 0x149984: 0xe7a00020  swc1        $f0, 0x20($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x19B508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19B508u, 0x149980u, 0x149988u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x149988u;
label_149988:
    // 0x149988: 0xc7a00024  lwc1        $f0, 0x24($sp)
    ctx->pc = 0x149988u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x14998c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x14998cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x149990: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x149990u;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x149994: 0xc066d42  jal         func_19B508
    ctx->pc = 0x149994u;
    SET_GPR_U32(ctx, 31, 0x14999Cu);
    ctx->pc = 0x149998u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x149994u;
    // 0x149998: 0xe7a00024  swc1        $f0, 0x24($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 36), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x19B508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19B508u, 0x149994u, 0x14999Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14999Cu;
label_14999c:
    // 0x14999c: 0xc7a00020  lwc1        $f0, 0x20($sp)
    ctx->pc = 0x14999cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1499a0: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x1499a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1499a4: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x1499a4u;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x1499a8: 0xe7a00020  swc1        $f0, 0x20($sp)
    ctx->pc = 0x1499a8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
label_1499ac:
    // 0x1499ac: 0xc066d42  jal         func_19B508
    ctx->pc = 0x1499ACu;
    SET_GPR_U32(ctx, 31, 0x1499B4u);
    ctx->pc = 0x19B508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19B508u, 0x1499ACu, 0x1499B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1499B4u;
label_1499b4:
    // 0x1499b4: 0xc0684ae  jal         func_1A12B8
    ctx->pc = 0x1499B4u;
    SET_GPR_U32(ctx, 31, 0x1499BCu);
    ctx->pc = 0x1A12B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A12B8u, 0x1499B4u, 0x1499BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1499BCu;
label_1499bc:
    // 0x1499bc: 0xdfb000c0  ld          $s0, 0xC0($sp)
    ctx->pc = 0x1499bcu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x1499c0: 0xdfb100c8  ld          $s1, 0xC8($sp)
    ctx->pc = 0x1499c0u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 200)));
    // 0x1499c4: 0xdfb200d0  ld          $s2, 0xD0($sp)
    ctx->pc = 0x1499c4u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x1499c8: 0xdfb300d8  ld          $s3, 0xD8($sp)
    ctx->pc = 0x1499c8u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 216)));
    // 0x1499cc: 0xdfb400e0  ld          $s4, 0xE0($sp)
    ctx->pc = 0x1499ccu;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x1499d0: 0xdfb500e8  ld          $s5, 0xE8($sp)
    ctx->pc = 0x1499d0u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 232)));
    // 0x1499d4: 0xdfb600f0  ld          $s6, 0xF0($sp)
    ctx->pc = 0x1499d4u;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x1499d8: 0xdfbf00f8  ld          $ra, 0xF8($sp)
    ctx->pc = 0x1499d8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 248)));
    // 0x1499dc: 0xc7b50104  lwc1        $f21, 0x104($sp)
    ctx->pc = 0x1499dcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 260)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x1499e0: 0xc7b40100  lwc1        $f20, 0x100($sp)
    ctx->pc = 0x1499e0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 256)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x1499e4: 0x3e00008  jr          $ra
    ctx->pc = 0x1499E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1499E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1499E4u;
        // 0x1499e8: 0x27bd0110  addiu       $sp, $sp, 0x110 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1499E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1499ECu;
label_1499ec:
    // 0x1499ec: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x1499ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1499f0: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x1499f0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1499f4:
    // 0x1499f4: 0x1000ffed  b           . + 4 + (-0x13 << 2)
    ctx->pc = 0x1499F4u;
    {
        const bool branch_taken_0x1499f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1499F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1499F4u;
        // 0x1499f8: 0xafaf002c  sw          $t7, 0x2C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 44), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1499f4) {
            ctx->pc = 0x1499ACu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1499ac;
        }
    }
    ctx->pc = 0x1499FCu;
label_1499fc:
    // 0x1499fc: 0x11e00005  beqz        $t7, . + 4 + (0x5 << 2)
    ctx->pc = 0x1499FCu;
    {
        const bool branch_taken_0x1499fc = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x149A00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1499FCu;
        // 0x149a00: 0x3c0e0038  lui         $t6, 0x38 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)56 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1499fc) {
            ctx->pc = 0x149A14u;
            goto label_149a14;
        }
    }
    ctx->pc = 0x149A04u;
    // 0x149a04: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x149a04u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x149a08: 0x25ceaa34  addiu       $t6, $t6, -0x55CC
    ctx->pc = 0x149a08u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294945332));
    // 0x149a0c: 0x1000ffd0  b           . + 4 + (-0x30 << 2)
    ctx->pc = 0x149A0Cu;
    {
        const bool branch_taken_0x149a0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x149A10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x149A0Cu;
        // 0x149a10: 0xc5c20000  lwc1        $f2, 0x0($t6) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 14), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x149a0c) {
            ctx->pc = 0x149950u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_149950;
        }
    }
    ctx->pc = 0x149A14u;
label_149a14:
    // 0x149a14: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x149a14u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x149a18: 0x1000fff6  b           . + 4 + (-0xA << 2)
    ctx->pc = 0x149A18u;
    {
        const bool branch_taken_0x149a18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x149A1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x149A18u;
        // 0x149a1c: 0x240f0004  addiu       $t7, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x149a18) {
            ctx->pc = 0x1499F4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1499f4;
        }
    }
    ctx->pc = 0x149A20u;
label_149a20:
    // 0x149a20: 0x0  nop
    ctx->pc = 0x149a20u;
    // NOP
    // 0x149a24: 0x0  nop
    ctx->pc = 0x149a24u;
    // NOP
    // 0x149a28: 0x46051003  div.s       $f0, $f2, $f5
    ctx->pc = 0x149a28u;
    { if (ctx->f[5] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[2], ctx->f[5]); }
    // 0x149a2c: 0x1000ffbf  b           . + 4 + (-0x41 << 2)
    ctx->pc = 0x149A2Cu;
    {
        const bool branch_taken_0x149a2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x149A30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x149A2Cu;
        // 0x149a30: 0xe7a00024  swc1        $f0, 0x24($sp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 36), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x149a2c) {
            ctx->pc = 0x14992Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14992c;
        }
    }
    ctx->pc = 0x149A34u;
label_149a34:
    // 0x149a34: 0x0  nop
    ctx->pc = 0x149a34u;
    // NOP
    // 0x149a38: 0x0  nop
    ctx->pc = 0x149a38u;
    // NOP
    // 0x149a3c: 0x46041003  div.s       $f0, $f2, $f4
    ctx->pc = 0x149a3cu;
    { if (ctx->f[4] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[2], ctx->f[4]); }
    // 0x149a40: 0x1000ffa9  b           . + 4 + (-0x57 << 2)
    ctx->pc = 0x149A40u;
    {
        const bool branch_taken_0x149a40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x149A44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x149A40u;
        // 0x149a44: 0xe7a00020  swc1        $f0, 0x20($sp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x149a40) {
            ctx->pc = 0x1498E8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1498e8;
        }
    }
    ctx->pc = 0x149A48u;
label_149a48:
    // 0x149a48: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x149a48u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x149a4c: 0xf7d7c  dsll32      $t7, $t7, 21
    ctx->pc = 0x149a4cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 21));
    // 0x149a50: 0x26f7824  and         $t7, $s3, $t7
    ctx->pc = 0x149a50u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 19) & GPR_U64(ctx, 15));
    // 0x149a54: 0x51e0ff7a  beql        $t7, $zero, . + 4 + (-0x86 << 2)
    ctx->pc = 0x149A54u;
    {
        const bool branch_taken_0x149a54 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x149a54) {
            ctx->pc = 0x149A58u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x149A54u;
            // 0x149a58: 0x35af0401  ori         $t7, $t5, 0x401 (Delay Slot)
            SET_GPR_U64(ctx, 15, GPR_U64(ctx, 13) | (uint64_t)(uint16_t)1025);
            ctx->in_delay_slot = false;
            ctx->pc = 0x149840u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_149840;
        }
    }
    ctx->pc = 0x149A5Cu;
    // 0x149a5c: 0x1000ff78  b           . + 4 + (-0x88 << 2)
    ctx->pc = 0x149A5Cu;
    {
        const bool branch_taken_0x149a5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x149A60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x149A5Cu;
        // 0x149a60: 0x35af0402  ori         $t7, $t5, 0x402 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 13) | (uint64_t)(uint16_t)1026);
        ctx->in_delay_slot = false;
        if (branch_taken_0x149a5c) {
            ctx->pc = 0x149840u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_149840;
        }
    }
    ctx->pc = 0x149A64u;
label_149a64:
    // 0x149a64: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x149a64u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x149a68: 0xf7dbc  dsll32      $t7, $t7, 22
    ctx->pc = 0x149a68u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 22));
    // 0x149a6c: 0x26f7824  and         $t7, $s3, $t7
    ctx->pc = 0x149a6cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 19) & GPR_U64(ctx, 15));
    // 0x149a70: 0x11e00003  beqz        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x149A70u;
    {
        const bool branch_taken_0x149a70 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x149A74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x149A70u;
        // 0x149a74: 0x8faf0040  lw          $t7, 0x40($sp) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x149a70) {
            ctx->pc = 0x149A80u;
            goto label_149a80;
        }
    }
    ctx->pc = 0x149A78u;
    // 0x149a78: 0x1000ff71  b           . + 4 + (-0x8F << 2)
    ctx->pc = 0x149A78u;
    {
        const bool branch_taken_0x149a78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x149A7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x149A78u;
        // 0x149a7c: 0x35ef0003  ori         $t7, $t7, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)3);
        ctx->in_delay_slot = false;
        if (branch_taken_0x149a78) {
            ctx->pc = 0x149840u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_149840;
        }
    }
    ctx->pc = 0x149A80u;
label_149a80:
    // 0x149a80: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x149a80u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x149a84: 0xf7d7c  dsll32      $t7, $t7, 21
    ctx->pc = 0x149a84u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 21));
    // 0x149a88: 0x26f7824  and         $t7, $s3, $t7
    ctx->pc = 0x149a88u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 19) & GPR_U64(ctx, 15));
    // 0x149a8c: 0x11e00003  beqz        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x149A8Cu;
    {
        const bool branch_taken_0x149a8c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x149A90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x149A8Cu;
        // 0x149a90: 0x8faf0040  lw          $t7, 0x40($sp) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x149a8c) {
            ctx->pc = 0x149A9Cu;
            goto label_149a9c;
        }
    }
    ctx->pc = 0x149A94u;
    // 0x149a94: 0x1000ff6a  b           . + 4 + (-0x96 << 2)
    ctx->pc = 0x149A94u;
    {
        const bool branch_taken_0x149a94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x149A98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x149A94u;
        // 0x149a98: 0x35ef0002  ori         $t7, $t7, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)2);
        ctx->in_delay_slot = false;
        if (branch_taken_0x149a94) {
            ctx->pc = 0x149840u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_149840;
        }
    }
    ctx->pc = 0x149A9Cu;
label_149a9c:
    // 0x149a9c: 0x1000ff68  b           . + 4 + (-0x98 << 2)
    ctx->pc = 0x149A9Cu;
    {
        const bool branch_taken_0x149a9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x149AA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x149A9Cu;
        // 0x149aa0: 0x35ef0001  ori         $t7, $t7, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x149a9c) {
            ctx->pc = 0x149840u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_149840;
        }
    }
    ctx->pc = 0x149AA4u;
label_149aa4:
    // 0x149aa4: 0x1000ff4b  b           . + 4 + (-0xB5 << 2)
    ctx->pc = 0x149AA4u;
    {
        const bool branch_taken_0x149aa4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x149AA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x149AA4u;
        // 0x149aa8: 0x8e2b00d0  lw          $t3, 0xD0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 208)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x149aa4) {
            ctx->pc = 0x1497D4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1497d4;
        }
    }
    ctx->pc = 0x149AACu;
label_149aac:
    // 0x149aac: 0x8e2b00d0  lw          $t3, 0xD0($s1)
    ctx->pc = 0x149aacu;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 208)));
    // 0x149ab0: 0xf7e3c  dsll32      $t7, $t7, 24
    ctx->pc = 0x149ab0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 24));
    // 0x149ab4: 0x26f7824  and         $t7, $s3, $t7
    ctx->pc = 0x149ab4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 19) & GPR_U64(ctx, 15));
    // 0x149ab8: 0x15e00017  bnez        $t7, . + 4 + (0x17 << 2)
    ctx->pc = 0x149AB8u;
    {
        const bool branch_taken_0x149ab8 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x149ABCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x149AB8u;
        // 0x149abc: 0x8d6e003c  lw          $t6, 0x3C($t3) (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 60)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x149ab8) {
            ctx->pc = 0x149B18u;
            goto label_149b18;
        }
    }
    ctx->pc = 0x149AC0u;
    // 0x149ac0: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x149ac0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x149ac4: 0xf7dfc  dsll32      $t7, $t7, 23
    ctx->pc = 0x149ac4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 23));
    // 0x149ac8: 0x26f7824  and         $t7, $s3, $t7
    ctx->pc = 0x149ac8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 19) & GPR_U64(ctx, 15));
    // 0x149acc: 0x51e00013  beql        $t7, $zero, . + 4 + (0x13 << 2)
    ctx->pc = 0x149ACCu;
    {
        const bool branch_taken_0x149acc = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x149acc) {
            ctx->pc = 0x149AD0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x149ACCu;
            // 0x149ad0: 0x8e2f00f8  lw          $t7, 0xF8($s1) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 248)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x149B1Cu;
            goto label_149b1c;
        }
    }
    ctx->pc = 0x149AD4u;
    // 0x149ad4: 0x157880  sll         $t7, $s5, 2
    ctx->pc = 0x149ad4u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 21), 2));
label_149ad8:
    // 0x149ad8: 0x1cf7021  addu        $t6, $t6, $t7
    ctx->pc = 0x149ad8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x149adc: 0x91cf0003  lbu         $t7, 0x3($t6)
    ctx->pc = 0x149adcu;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 14), 3)));
    // 0x149ae0: 0x91cd0000  lbu         $t5, 0x0($t6)
    ctx->pc = 0x149ae0u;
    SET_GPR_ZE32(ctx, 13, (uint8_t)READ8(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x149ae4: 0x91cc0001  lbu         $t4, 0x1($t6)
    ctx->pc = 0x149ae4u;
    SET_GPR_ZE32(ctx, 12, (uint8_t)READ8(ADD32(GPR_U32(ctx, 14), 1)));
    // 0x149ae8: 0x448f0800  mtc1        $t7, $f1
    ctx->pc = 0x149ae8u;
    { uint32_t bits = GPR_U32(ctx, 15); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x149aec: 0x91ce0002  lbu         $t6, 0x2($t6)
    ctx->pc = 0x149aecu;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 14), 2)));
    // 0x149af0: 0x448da800  mtc1        $t5, $f21
    ctx->pc = 0x149af0u;
    { uint32_t bits = GPR_U32(ctx, 13); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x149af4: 0x448ca000  mtc1        $t4, $f20
    ctx->pc = 0x149af4u;
    { uint32_t bits = GPR_U32(ctx, 12); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x149af8: 0x448e0000  mtc1        $t6, $f0
    ctx->pc = 0x149af8u;
    { uint32_t bits = GPR_U32(ctx, 14); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x149afc: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x149afcu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x149b00: 0x4680ad60  cvt.s.w     $f21, $f21
    ctx->pc = 0x149b00u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[21], sizeof(tmp)); ctx->f[21] = FPU_CVT_S_W(tmp); }
    // 0x149b04: 0x4680a520  cvt.s.w     $f20, $f20
    ctx->pc = 0x149b04u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[20], sizeof(tmp)); ctx->f[20] = FPU_CVT_S_W(tmp); }
    // 0x149b08: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x149b08u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x149b0c: 0x46140941  sub.s       $f5, $f1, $f20
    ctx->pc = 0x149b0cu;
    ctx->f[5] = FPU_SUB_S(ctx->f[1], ctx->f[20]);
    // 0x149b10: 0x1000ff30  b           . + 4 + (-0xD0 << 2)
    ctx->pc = 0x149B10u;
    {
        const bool branch_taken_0x149b10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x149B14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x149B10u;
        // 0x149b14: 0x46150101  sub.s       $f4, $f0, $f21 (Delay Slot)
        ctx->f[4] = FPU_SUB_S(ctx->f[0], ctx->f[21]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x149b10) {
            ctx->pc = 0x1497D4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1497d4;
        }
    }
    ctx->pc = 0x149B18u;
label_149b18:
    // 0x149b18: 0x8e2f00f8  lw          $t7, 0xF8($s1)
    ctx->pc = 0x149b18u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 248)));
label_149b1c:
    // 0x149b1c: 0x1000ffee  b           . + 4 + (-0x12 << 2)
    ctx->pc = 0x149B1Cu;
    {
        const bool branch_taken_0x149b1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x149B20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x149B1Cu;
        // 0x149b20: 0xf7880  sll         $t7, $t7, 2 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x149b1c) {
            ctx->pc = 0x149AD8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_149ad8;
        }
    }
    ctx->pc = 0x149B24u;
label_149b24:
    // 0x149b24: 0x1000fed9  b           . + 4 + (-0x127 << 2)
    ctx->pc = 0x149B24u;
    {
        const bool branch_taken_0x149b24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x149B28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x149B24u;
        // 0x149b28: 0x25ceaa34  addiu       $t6, $t6, -0x55CC (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294945332));
        ctx->in_delay_slot = false;
        if (branch_taken_0x149b24) {
            ctx->pc = 0x14968Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14968c;
        }
    }
    ctx->pc = 0x149B2Cu;
label_149b2c:
    // 0x149b2c: 0xc068490  jal         func_1A1240
    ctx->pc = 0x149B2Cu;
    SET_GPR_U32(ctx, 31, 0x149B34u);
    ctx->pc = 0x1A1240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A1240u, 0x149B2Cu, 0x149B34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x149B34u;
label_149b34:
    // 0x149b34: 0x4ae00714  vminix.yzw  $vf28, $vf0, $vf0x
    ctx->pc = 0x149b34u;
    { __m128 res = _mm_min_ps(ctx->vu0_vf[0], _mm_shuffle_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, 0); ctx->vu0_vf[28] = _mm_blendv_ps(ctx->vu0_vf[28], res, _mm_castsi128_ps(mask)); }
    // 0x149b38: 0x4b000713  vmaxw.x     $vf28, $vf0, $vf0w
    ctx->pc = 0x149b38u;
    { __m128 res = _mm_max_ps(ctx->vu0_vf[0], _mm_shuffle_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _MM_SHUFFLE(3,3,3,3))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[28] = _mm_blendv_ps(ctx->vu0_vf[28], res, _mm_castsi128_ps(mask)); }
    // 0x149b3c: 0x4b600754  vminix.xzw  $vf29, $vf0, $vf0x
    ctx->pc = 0x149b3cu;
    { __m128 res = _mm_min_ps(ctx->vu0_vf[0], _mm_shuffle_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, 0, -1); ctx->vu0_vf[29] = _mm_blendv_ps(ctx->vu0_vf[29], res, _mm_castsi128_ps(mask)); }
    // 0x149b40: 0x4a800753  vmaxw.y     $vf29, $vf0, $vf0w
    ctx->pc = 0x149b40u;
    { __m128 res = _mm_max_ps(ctx->vu0_vf[0], _mm_shuffle_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _MM_SHUFFLE(3,3,3,3))); __m128i mask = _mm_set_epi32(0, 0, -1, 0); ctx->vu0_vf[29] = _mm_blendv_ps(ctx->vu0_vf[29], res, _mm_castsi128_ps(mask)); }
    // 0x149b44: 0x4ba00794  vminix.xyw  $vf30, $vf0, $vf0x
    ctx->pc = 0x149b44u;
    { __m128 res = _mm_min_ps(ctx->vu0_vf[0], _mm_shuffle_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, 0, -1, -1); ctx->vu0_vf[30] = _mm_blendv_ps(ctx->vu0_vf[30], res, _mm_castsi128_ps(mask)); }
    // 0x149b48: 0x4a400793  vmaxw.z     $vf30, $vf0, $vf0w
    ctx->pc = 0x149b48u;
    { __m128 res = _mm_max_ps(ctx->vu0_vf[0], _mm_shuffle_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _MM_SHUFFLE(3,3,3,3))); __m128i mask = _mm_set_epi32(0, -1, 0, 0); ctx->vu0_vf[30] = _mm_blendv_ps(ctx->vu0_vf[30], res, _mm_castsi128_ps(mask)); }
    // 0x149b4c: 0x4bff033c  vmove.xyzw  $vf31, $vf0
    ctx->pc = 0x149b4cu;
    { __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[31] = _mm_blendv_ps(ctx->vu0_vf[31], ctx->vu0_vf[0], _mm_castsi128_ps(mask)); }
    // 0x149b50: 0x3c0e0038  lui         $t6, 0x38
    ctx->pc = 0x149b50u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)56 << 16));
    // 0x149b54: 0xc623006c  lwc1        $f3, 0x6C($s1)
    ctx->pc = 0x149b54u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 108)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x149b58: 0x25ceaa28  addiu       $t6, $t6, -0x55D8
    ctx->pc = 0x149b58u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294945320));
    // 0x149b5c: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x149b5cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x149b60: 0xc5c20000  lwc1        $f2, 0x0($t6)
    ctx->pc = 0x149b60u;
    { uint32_t bits = FAST_READ32(0x37AA28u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x149b64: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x149b64u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x149b68: 0x25efaa2c  addiu       $t7, $t7, -0x55D4
    ctx->pc = 0x149b68u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294945324));
    // 0x149b6c: 0x46001834  c.lt.s      $f3, $f0
    ctx->pc = 0x149b6cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[3], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x149b70: 0x46021882  mul.s       $f2, $f3, $f2
    ctx->pc = 0x149b70u;
    ctx->f[2] = FPU_MUL_S(ctx->f[3], ctx->f[2]);
    // 0x149b74: 0xc5e10000  lwc1        $f1, 0x0($t7)
    ctx->pc = 0x149b74u;
    { uint32_t bits = FAST_READ32(0x37AA2Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x149b78: 0x0  nop
    ctx->pc = 0x149b78u;
    // NOP
    // 0x149b7c: 0x0  nop
    ctx->pc = 0x149b7cu;
    // NOP
    // 0x149b80: 0x46011083  div.s       $f2, $f2, $f1
    ctx->pc = 0x149b80u;
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[2] = FPU_DIV_S(ctx->f[2], ctx->f[1]); }
    // 0x149b84: 0x45020152  bc1fl       . + 4 + (0x152 << 2)
    ctx->pc = 0x149B84u;
    {
        const bool branch_taken_0x149b84 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x149b84) {
            ctx->pc = 0x149B88u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x149B84u;
            // 0x149b88: 0x3c0e0038  lui         $t6, 0x38 (Delay Slot)
            SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)56 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x14A0D0u;
            goto label_14a0d0;
        }
    }
    ctx->pc = 0x149B8Cu;
    // 0x149b8c: 0x3c0e0038  lui         $t6, 0x38
    ctx->pc = 0x149b8cu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)56 << 16));
    // 0x149b90: 0x25ceaa30  addiu       $t6, $t6, -0x55D0
    ctx->pc = 0x149b90u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294945328));
label_149b94:
    // 0x149b94: 0xc5c00000  lwc1        $f0, 0x0($t6)
    ctx->pc = 0x149b94u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 14), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x149b98: 0x46001000  add.s       $f0, $f2, $f0
    ctx->pc = 0x149b98u;
    ctx->f[0] = FPU_ADD_S(ctx->f[2], ctx->f[0]);
    // 0x149b9c: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x149b9cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x149ba0: 0x440b0800  mfc1        $t3, $f1
    ctx->pc = 0x149ba0u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 11, bits); }
    // 0x149ba4: 0x256d4000  addiu       $t5, $t3, 0x4000
    ctx->pc = 0x149ba4u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 11), 16384));
    // 0x149ba8: 0x31af4000  andi        $t7, $t5, 0x4000
    ctx->pc = 0x149ba8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 13) & (uint64_t)(uint16_t)16384);
    // 0x149bac: 0x11e00003  beqz        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x149BACu;
    {
        const bool branch_taken_0x149bac = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x149BB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x149BACu;
        // 0x149bb0: 0x316e3fff  andi        $t6, $t3, 0x3FFF (Delay Slot)
        SET_GPR_U64(ctx, 14, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)16383);
        ctx->in_delay_slot = false;
        if (branch_taken_0x149bac) {
            ctx->pc = 0x149BBCu;
            goto label_149bbc;
        }
    }
    ctx->pc = 0x149BB4u;
    // 0x149bb4: 0x240f4000  addiu       $t7, $zero, 0x4000
    ctx->pc = 0x149bb4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 16384));
    // 0x149bb8: 0x1ee7023  subu        $t6, $t7, $t6
    ctx->pc = 0x149bb8u;
    SET_GPR_S32(ctx, 14, (int32_t)SUB32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
label_149bbc:
    // 0x149bbc: 0x3c0f002c  lui         $t7, 0x2C
    ctx->pc = 0x149bbcu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)44 << 16));
    // 0x149bc0: 0xe7080  sll         $t6, $t6, 2
    ctx->pc = 0x149bc0u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 14), 2));
    // 0x149bc4: 0x25e97b40  addiu       $t1, $t7, 0x7B40
    ctx->pc = 0x149bc4u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 15), 31552));
    // 0x149bc8: 0x31ad8000  andi        $t5, $t5, 0x8000
    ctx->pc = 0x149bc8u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) & (uint64_t)(uint16_t)32768);
    // 0x149bcc: 0x1c97021  addu        $t6, $t6, $t1
    ctx->pc = 0x149bccu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 9)));
    // 0x149bd0: 0xd6c00  sll         $t5, $t5, 16
    ctx->pc = 0x149bd0u;
    SET_GPR_S32(ctx, 13, (int32_t)SLL32(GPR_U32(ctx, 13), 16));
    // 0x149bd4: 0x8dcc0000  lw          $t4, 0x0($t6)
    ctx->pc = 0x149bd4u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x149bd8: 0x316f4000  andi        $t7, $t3, 0x4000
    ctx->pc = 0x149bd8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)16384);
    // 0x149bdc: 0x316e3fff  andi        $t6, $t3, 0x3FFF
    ctx->pc = 0x149bdcu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)16383);
    // 0x149be0: 0x11e00003  beqz        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x149BE0u;
    {
        const bool branch_taken_0x149be0 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x149BE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x149BE0u;
        // 0x149be4: 0x18d5025  or          $t2, $t4, $t5 (Delay Slot)
        SET_GPR_U64(ctx, 10, GPR_U64(ctx, 12) | GPR_U64(ctx, 13));
        ctx->in_delay_slot = false;
        if (branch_taken_0x149be0) {
            ctx->pc = 0x149BF0u;
            goto label_149bf0;
        }
    }
    ctx->pc = 0x149BE8u;
    // 0x149be8: 0x240f4000  addiu       $t7, $zero, 0x4000
    ctx->pc = 0x149be8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 16384));
    // 0x149bec: 0x1ee7023  subu        $t6, $t7, $t6
    ctx->pc = 0x149becu;
    SET_GPR_S32(ctx, 14, (int32_t)SUB32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
label_149bf0:
    // 0x149bf0: 0xe7080  sll         $t6, $t6, 2
    ctx->pc = 0x149bf0u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 14), 2));
    // 0x149bf4: 0x316d8000  andi        $t5, $t3, 0x8000
    ctx->pc = 0x149bf4u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)32768);
    // 0x149bf8: 0x1c97021  addu        $t6, $t6, $t1
    ctx->pc = 0x149bf8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 9)));
    // 0x149bfc: 0xd6c00  sll         $t5, $t5, 16
    ctx->pc = 0x149bfcu;
    SET_GPR_S32(ctx, 13, (int32_t)SLL32(GPR_U32(ctx, 13), 16));
    // 0x149c00: 0x8dcc0000  lw          $t4, 0x0($t6)
    ctx->pc = 0x149c00u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x149c04: 0x18d7825  or          $t7, $t4, $t5
    ctx->pc = 0x149c04u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 12) | GPR_U64(ctx, 13));
    // 0x149c08: 0x48af1000  qmtc2.ni    $t7, $vf2
    ctx->pc = 0x149c08u;
    ctx->vu0_vf[2] = _mm_castsi128_ps(GPR_VEC(ctx, 15));
    // 0x149c0c: 0x48aa0800  qmtc2.ni    $t2, $vf1
    ctx->pc = 0x149c0cu;
    ctx->vu0_vf[1] = _mm_castsi128_ps(GPR_VEC(ctx, 10));
    // 0x149c10: 0x4be2e9bc  vmulax.xyzw $ACC, $vf29, $vf2x
    ctx->pc = 0x149c10u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[29], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x149c14: 0x4be1e0c8  vmaddx.xyzw $vf3, $vf28, $vf1x
    ctx->pc = 0x149c14u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[28], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[3] = _mm_blendv_ps(ctx->vu0_vf[3], res, _mm_castsi128_ps(mask)); }
    // 0x149c18: 0x4be1e9bc  vmulax.xyzw $ACC, $vf29, $vf1x
    ctx->pc = 0x149c18u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[29], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x149c1c: 0x4be2e74c  vmsubx.xyzw $vf29, $vf28, $vf2x
    ctx->pc = 0x149c1cu;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[28], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(0,0,0,0))); __m128 res = PS2_VSUB(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[29] = _mm_blendv_ps(ctx->vu0_vf[29], res, _mm_castsi128_ps(mask)); }
    // 0x149c20: 0x4bfc1b3c  vmove.xyzw  $vf28, $vf3
    ctx->pc = 0x149c20u;
    { __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[28] = _mm_blendv_ps(ctx->vu0_vf[28], ctx->vu0_vf[3], _mm_castsi128_ps(mask)); }
    // 0x149c24: 0x3c0e0038  lui         $t6, 0x38
    ctx->pc = 0x149c24u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)56 << 16));
    // 0x149c28: 0xc6230068  lwc1        $f3, 0x68($s1)
    ctx->pc = 0x149c28u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 104)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x149c2c: 0x25ceaa28  addiu       $t6, $t6, -0x55D8
    ctx->pc = 0x149c2cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294945320));
    // 0x149c30: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x149c30u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x149c34: 0xc5c20000  lwc1        $f2, 0x0($t6)
    ctx->pc = 0x149c34u;
    { uint32_t bits = FAST_READ32(0x37AA28u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x149c38: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x149c38u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x149c3c: 0x25efaa2c  addiu       $t7, $t7, -0x55D4
    ctx->pc = 0x149c3cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294945324));
    // 0x149c40: 0x46001834  c.lt.s      $f3, $f0
    ctx->pc = 0x149c40u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[3], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x149c44: 0x46021882  mul.s       $f2, $f3, $f2
    ctx->pc = 0x149c44u;
    ctx->f[2] = FPU_MUL_S(ctx->f[3], ctx->f[2]);
    // 0x149c48: 0xc5e10000  lwc1        $f1, 0x0($t7)
    ctx->pc = 0x149c48u;
    { uint32_t bits = FAST_READ32(0x37AA2Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x149c4c: 0x0  nop
    ctx->pc = 0x149c4cu;
    // NOP
    // 0x149c50: 0x0  nop
    ctx->pc = 0x149c50u;
    // NOP
    // 0x149c54: 0x46011083  div.s       $f2, $f2, $f1
    ctx->pc = 0x149c54u;
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[2] = FPU_DIV_S(ctx->f[2], ctx->f[1]); }
    // 0x149c58: 0x4502011b  bc1fl       . + 4 + (0x11B << 2)
    ctx->pc = 0x149C58u;
    {
        const bool branch_taken_0x149c58 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x149c58) {
            ctx->pc = 0x149C5Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x149C58u;
            // 0x149c5c: 0x3c0e0038  lui         $t6, 0x38 (Delay Slot)
            SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)56 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x14A0C8u;
            goto label_14a0c8;
        }
    }
    ctx->pc = 0x149C60u;
    // 0x149c60: 0x3c0e0038  lui         $t6, 0x38
    ctx->pc = 0x149c60u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)56 << 16));
    // 0x149c64: 0x25ceaa30  addiu       $t6, $t6, -0x55D0
    ctx->pc = 0x149c64u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294945328));
label_149c68:
    // 0x149c68: 0xc5c00000  lwc1        $f0, 0x0($t6)
    ctx->pc = 0x149c68u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 14), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x149c6c: 0x46001000  add.s       $f0, $f2, $f0
    ctx->pc = 0x149c6cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[2], ctx->f[0]);
    // 0x149c70: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x149c70u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x149c74: 0x440b0800  mfc1        $t3, $f1
    ctx->pc = 0x149c74u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 11, bits); }
    // 0x149c78: 0x256d4000  addiu       $t5, $t3, 0x4000
    ctx->pc = 0x149c78u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 11), 16384));
    // 0x149c7c: 0x31af4000  andi        $t7, $t5, 0x4000
    ctx->pc = 0x149c7cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 13) & (uint64_t)(uint16_t)16384);
    // 0x149c80: 0x11e00003  beqz        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x149C80u;
    {
        const bool branch_taken_0x149c80 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x149C84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x149C80u;
        // 0x149c84: 0x316e3fff  andi        $t6, $t3, 0x3FFF (Delay Slot)
        SET_GPR_U64(ctx, 14, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)16383);
        ctx->in_delay_slot = false;
        if (branch_taken_0x149c80) {
            ctx->pc = 0x149C90u;
            goto label_149c90;
        }
    }
    ctx->pc = 0x149C88u;
    // 0x149c88: 0x240f4000  addiu       $t7, $zero, 0x4000
    ctx->pc = 0x149c88u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 16384));
    // 0x149c8c: 0x1ee7023  subu        $t6, $t7, $t6
    ctx->pc = 0x149c8cu;
    SET_GPR_S32(ctx, 14, (int32_t)SUB32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
label_149c90:
    // 0x149c90: 0x3c0f002c  lui         $t7, 0x2C
    ctx->pc = 0x149c90u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)44 << 16));
    // 0x149c94: 0xe7080  sll         $t6, $t6, 2
    ctx->pc = 0x149c94u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 14), 2));
    // 0x149c98: 0x25e97b40  addiu       $t1, $t7, 0x7B40
    ctx->pc = 0x149c98u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 15), 31552));
    // 0x149c9c: 0x31ad8000  andi        $t5, $t5, 0x8000
    ctx->pc = 0x149c9cu;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) & (uint64_t)(uint16_t)32768);
    // 0x149ca0: 0x1c97021  addu        $t6, $t6, $t1
    ctx->pc = 0x149ca0u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 9)));
    // 0x149ca4: 0xd6c00  sll         $t5, $t5, 16
    ctx->pc = 0x149ca4u;
    SET_GPR_S32(ctx, 13, (int32_t)SLL32(GPR_U32(ctx, 13), 16));
    // 0x149ca8: 0x8dcc0000  lw          $t4, 0x0($t6)
    ctx->pc = 0x149ca8u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x149cac: 0x316f4000  andi        $t7, $t3, 0x4000
    ctx->pc = 0x149cacu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)16384);
    // 0x149cb0: 0x316e3fff  andi        $t6, $t3, 0x3FFF
    ctx->pc = 0x149cb0u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)16383);
    // 0x149cb4: 0x11e00003  beqz        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x149CB4u;
    {
        const bool branch_taken_0x149cb4 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x149CB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x149CB4u;
        // 0x149cb8: 0x18d5025  or          $t2, $t4, $t5 (Delay Slot)
        SET_GPR_U64(ctx, 10, GPR_U64(ctx, 12) | GPR_U64(ctx, 13));
        ctx->in_delay_slot = false;
        if (branch_taken_0x149cb4) {
            ctx->pc = 0x149CC4u;
            goto label_149cc4;
        }
    }
    ctx->pc = 0x149CBCu;
    // 0x149cbc: 0x240f4000  addiu       $t7, $zero, 0x4000
    ctx->pc = 0x149cbcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 16384));
    // 0x149cc0: 0x1ee7023  subu        $t6, $t7, $t6
    ctx->pc = 0x149cc0u;
    SET_GPR_S32(ctx, 14, (int32_t)SUB32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
label_149cc4:
    // 0x149cc4: 0xe7080  sll         $t6, $t6, 2
    ctx->pc = 0x149cc4u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 14), 2));
    // 0x149cc8: 0x316d8000  andi        $t5, $t3, 0x8000
    ctx->pc = 0x149cc8u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)32768);
    // 0x149ccc: 0x1c97021  addu        $t6, $t6, $t1
    ctx->pc = 0x149cccu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 9)));
    // 0x149cd0: 0xd6c00  sll         $t5, $t5, 16
    ctx->pc = 0x149cd0u;
    SET_GPR_S32(ctx, 13, (int32_t)SLL32(GPR_U32(ctx, 13), 16));
    // 0x149cd4: 0x8dcc0000  lw          $t4, 0x0($t6)
    ctx->pc = 0x149cd4u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x149cd8: 0x18d7825  or          $t7, $t4, $t5
    ctx->pc = 0x149cd8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 12) | GPR_U64(ctx, 13));
    // 0x149cdc: 0x48af1000  qmtc2.ni    $t7, $vf2
    ctx->pc = 0x149cdcu;
    ctx->vu0_vf[2] = _mm_castsi128_ps(GPR_VEC(ctx, 15));
    // 0x149ce0: 0x48aa0800  qmtc2.ni    $t2, $vf1
    ctx->pc = 0x149ce0u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(GPR_VEC(ctx, 10));
    // 0x149ce4: 0x4be2e1bc  vmulax.xyzw $ACC, $vf28, $vf2x
    ctx->pc = 0x149ce4u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[28], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x149ce8: 0x4be1f0c8  vmaddx.xyzw $vf3, $vf30, $vf1x
    ctx->pc = 0x149ce8u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[30], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[3] = _mm_blendv_ps(ctx->vu0_vf[3], res, _mm_castsi128_ps(mask)); }
    // 0x149cec: 0x4be1e1bc  vmulax.xyzw $ACC, $vf28, $vf1x
    ctx->pc = 0x149cecu;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[28], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x149cf0: 0x4be2f70c  vmsubx.xyzw $vf28, $vf30, $vf2x
    ctx->pc = 0x149cf0u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[30], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(0,0,0,0))); __m128 res = PS2_VSUB(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[28] = _mm_blendv_ps(ctx->vu0_vf[28], res, _mm_castsi128_ps(mask)); }
    // 0x149cf4: 0x4bfe1b3c  vmove.xyzw  $vf30, $vf3
    ctx->pc = 0x149cf4u;
    { __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[30] = _mm_blendv_ps(ctx->vu0_vf[30], ctx->vu0_vf[3], _mm_castsi128_ps(mask)); }
    // 0x149cf8: 0x3c0e0038  lui         $t6, 0x38
    ctx->pc = 0x149cf8u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)56 << 16));
    // 0x149cfc: 0xc6230064  lwc1        $f3, 0x64($s1)
    ctx->pc = 0x149cfcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 100)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x149d00: 0x25ceaa28  addiu       $t6, $t6, -0x55D8
    ctx->pc = 0x149d00u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294945320));
    // 0x149d04: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x149d04u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x149d08: 0xc5c20000  lwc1        $f2, 0x0($t6)
    ctx->pc = 0x149d08u;
    { uint32_t bits = FAST_READ32(0x37AA28u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x149d0c: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x149d0cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x149d10: 0x25efaa2c  addiu       $t7, $t7, -0x55D4
    ctx->pc = 0x149d10u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294945324));
    // 0x149d14: 0x46001834  c.lt.s      $f3, $f0
    ctx->pc = 0x149d14u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[3], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x149d18: 0x46021882  mul.s       $f2, $f3, $f2
    ctx->pc = 0x149d18u;
    ctx->f[2] = FPU_MUL_S(ctx->f[3], ctx->f[2]);
    // 0x149d1c: 0xc5e10000  lwc1        $f1, 0x0($t7)
    ctx->pc = 0x149d1cu;
    { uint32_t bits = FAST_READ32(0x37AA2Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x149d20: 0x0  nop
    ctx->pc = 0x149d20u;
    // NOP
    // 0x149d24: 0x0  nop
    ctx->pc = 0x149d24u;
    // NOP
    // 0x149d28: 0x46011083  div.s       $f2, $f2, $f1
    ctx->pc = 0x149d28u;
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[2] = FPU_DIV_S(ctx->f[2], ctx->f[1]); }
    // 0x149d2c: 0x450200e4  bc1fl       . + 4 + (0xE4 << 2)
    ctx->pc = 0x149D2Cu;
    {
        const bool branch_taken_0x149d2c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x149d2c) {
            ctx->pc = 0x149D30u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x149D2Cu;
            // 0x149d30: 0x3c0e0038  lui         $t6, 0x38 (Delay Slot)
            SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)56 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x14A0C0u;
            goto label_14a0c0;
        }
    }
    ctx->pc = 0x149D34u;
    // 0x149d34: 0x3c0e0038  lui         $t6, 0x38
    ctx->pc = 0x149d34u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)56 << 16));
    // 0x149d38: 0x25ceaa30  addiu       $t6, $t6, -0x55D0
    ctx->pc = 0x149d38u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294945328));
label_149d3c:
    // 0x149d3c: 0xc5c00000  lwc1        $f0, 0x0($t6)
    ctx->pc = 0x149d3cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 14), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x149d40: 0x46001000  add.s       $f0, $f2, $f0
    ctx->pc = 0x149d40u;
    ctx->f[0] = FPU_ADD_S(ctx->f[2], ctx->f[0]);
    // 0x149d44: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x149d44u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x149d48: 0x440b0800  mfc1        $t3, $f1
    ctx->pc = 0x149d48u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 11, bits); }
    // 0x149d4c: 0x256d4000  addiu       $t5, $t3, 0x4000
    ctx->pc = 0x149d4cu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 11), 16384));
    // 0x149d50: 0x31af4000  andi        $t7, $t5, 0x4000
    ctx->pc = 0x149d50u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 13) & (uint64_t)(uint16_t)16384);
    // 0x149d54: 0x11e00003  beqz        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x149D54u;
    {
        const bool branch_taken_0x149d54 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x149D58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x149D54u;
        // 0x149d58: 0x316e3fff  andi        $t6, $t3, 0x3FFF (Delay Slot)
        SET_GPR_U64(ctx, 14, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)16383);
        ctx->in_delay_slot = false;
        if (branch_taken_0x149d54) {
            ctx->pc = 0x149D64u;
            goto label_149d64;
        }
    }
    ctx->pc = 0x149D5Cu;
    // 0x149d5c: 0x240f4000  addiu       $t7, $zero, 0x4000
    ctx->pc = 0x149d5cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 16384));
    // 0x149d60: 0x1ee7023  subu        $t6, $t7, $t6
    ctx->pc = 0x149d60u;
    SET_GPR_S32(ctx, 14, (int32_t)SUB32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
label_149d64:
    // 0x149d64: 0x3c0f002c  lui         $t7, 0x2C
    ctx->pc = 0x149d64u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)44 << 16));
    // 0x149d68: 0xe7080  sll         $t6, $t6, 2
    ctx->pc = 0x149d68u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 14), 2));
    // 0x149d6c: 0x25e97b40  addiu       $t1, $t7, 0x7B40
    ctx->pc = 0x149d6cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 15), 31552));
    // 0x149d70: 0x31ad8000  andi        $t5, $t5, 0x8000
    ctx->pc = 0x149d70u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) & (uint64_t)(uint16_t)32768);
    // 0x149d74: 0x1c97021  addu        $t6, $t6, $t1
    ctx->pc = 0x149d74u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 9)));
    // 0x149d78: 0xd6c00  sll         $t5, $t5, 16
    ctx->pc = 0x149d78u;
    SET_GPR_S32(ctx, 13, (int32_t)SLL32(GPR_U32(ctx, 13), 16));
    // 0x149d7c: 0x8dcc0000  lw          $t4, 0x0($t6)
    ctx->pc = 0x149d7cu;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x149d80: 0x316f4000  andi        $t7, $t3, 0x4000
    ctx->pc = 0x149d80u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)16384);
    // 0x149d84: 0x316e3fff  andi        $t6, $t3, 0x3FFF
    ctx->pc = 0x149d84u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)16383);
    // 0x149d88: 0x11e00003  beqz        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x149D88u;
    {
        const bool branch_taken_0x149d88 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x149D8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x149D88u;
        // 0x149d8c: 0x18d5025  or          $t2, $t4, $t5 (Delay Slot)
        SET_GPR_U64(ctx, 10, GPR_U64(ctx, 12) | GPR_U64(ctx, 13));
        ctx->in_delay_slot = false;
        if (branch_taken_0x149d88) {
            ctx->pc = 0x149D98u;
            goto label_149d98;
        }
    }
    ctx->pc = 0x149D90u;
    // 0x149d90: 0x240f4000  addiu       $t7, $zero, 0x4000
    ctx->pc = 0x149d90u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 16384));
    // 0x149d94: 0x1ee7023  subu        $t6, $t7, $t6
    ctx->pc = 0x149d94u;
    SET_GPR_S32(ctx, 14, (int32_t)SUB32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
label_149d98:
    // 0x149d98: 0xe7080  sll         $t6, $t6, 2
    ctx->pc = 0x149d98u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 14), 2));
    // 0x149d9c: 0x316d8000  andi        $t5, $t3, 0x8000
    ctx->pc = 0x149d9cu;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)32768);
    // 0x149da0: 0x1c97021  addu        $t6, $t6, $t1
    ctx->pc = 0x149da0u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 9)));
    // 0x149da4: 0xd6c00  sll         $t5, $t5, 16
    ctx->pc = 0x149da4u;
    SET_GPR_S32(ctx, 13, (int32_t)SLL32(GPR_U32(ctx, 13), 16));
    // 0x149da8: 0x8dcc0000  lw          $t4, 0x0($t6)
    ctx->pc = 0x149da8u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x149dac: 0x18d7825  or          $t7, $t4, $t5
    ctx->pc = 0x149dacu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 12) | GPR_U64(ctx, 13));
    // 0x149db0: 0x48af1000  qmtc2.ni    $t7, $vf2
    ctx->pc = 0x149db0u;
    ctx->vu0_vf[2] = _mm_castsi128_ps(GPR_VEC(ctx, 15));
    // 0x149db4: 0x48aa0800  qmtc2.ni    $t2, $vf1
    ctx->pc = 0x149db4u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(GPR_VEC(ctx, 10));
    // 0x149db8: 0x4be2f1bc  vmulax.xyzw $ACC, $vf30, $vf2x
    ctx->pc = 0x149db8u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[30], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x149dbc: 0x4be1e8c8  vmaddx.xyzw $vf3, $vf29, $vf1x
    ctx->pc = 0x149dbcu;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[29], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[3] = _mm_blendv_ps(ctx->vu0_vf[3], res, _mm_castsi128_ps(mask)); }
    // 0x149dc0: 0x4be1f1bc  vmulax.xyzw $ACC, $vf30, $vf1x
    ctx->pc = 0x149dc0u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[30], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x149dc4: 0x4be2ef8c  vmsubx.xyzw $vf30, $vf29, $vf2x
    ctx->pc = 0x149dc4u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[29], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(0,0,0,0))); __m128 res = PS2_VSUB(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[30] = _mm_blendv_ps(ctx->vu0_vf[30], res, _mm_castsi128_ps(mask)); }
    // 0x149dc8: 0x4bfd1b3c  vmove.xyzw  $vf29, $vf3
    ctx->pc = 0x149dc8u;
    { __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[29] = _mm_blendv_ps(ctx->vu0_vf[29], ctx->vu0_vf[3], _mm_castsi128_ps(mask)); }
    // 0x149dcc: 0xc0684ee  jal         func_1A13B8
    ctx->pc = 0x149DCCu;
    SET_GPR_U32(ctx, 31, 0x149DD4u);
    ctx->pc = 0x1A13B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A13B8u, 0x149DCCu, 0x149DD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x149DD4u;
label_149dd4:
    // 0x149dd4: 0x27b000a0  addiu       $s0, $sp, 0xA0
    ctx->pc = 0x149dd4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x149dd8: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x149dd8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x149ddc: 0x26250054  addiu       $a1, $s1, 0x54
    ctx->pc = 0x149ddcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 84));
    // 0x149de0: 0xc07ff43  jal         func_1FFD0C
    ctx->pc = 0x149DE0u;
    SET_GPR_U32(ctx, 31, 0x149DE8u);
    ctx->pc = 0x149DE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x149DE0u;
    // 0x149de4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FFD0Cu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFD0Cu, 0x149DE0u, 0x149DE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x149DE8u;
label_149de8:
    // 0x149de8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x149de8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x149dec: 0xc068634  jal         func_1A18D0
    ctx->pc = 0x149DECu;
    SET_GPR_U32(ctx, 31, 0x149DF4u);
    ctx->pc = 0x149DF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x149DECu;
    // 0x149df0: 0x27a400b0  addiu       $a0, $sp, 0xB0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A18D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A18D0u, 0x149DECu, 0x149DF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x149DF4u;
label_149df4:
    // 0x149df4: 0xc0684ae  jal         func_1A12B8
    ctx->pc = 0x149DF4u;
    SET_GPR_U32(ctx, 31, 0x149DFCu);
    ctx->pc = 0x1A12B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A12B8u, 0x149DF4u, 0x149DFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x149DFCu;
label_149dfc:
    // 0x149dfc: 0x3c0e0038  lui         $t6, 0x38
    ctx->pc = 0x149dfcu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)56 << 16));
    // 0x149e00: 0xc623006c  lwc1        $f3, 0x6C($s1)
    ctx->pc = 0x149e00u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 108)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x149e04: 0x25ceaa28  addiu       $t6, $t6, -0x55D8
    ctx->pc = 0x149e04u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294945320));
    // 0x149e08: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x149e08u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x149e0c: 0xc5c20000  lwc1        $f2, 0x0($t6)
    ctx->pc = 0x149e0cu;
    { uint32_t bits = FAST_READ32(0x37AA28u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x149e10: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x149e10u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x149e14: 0x25efaa2c  addiu       $t7, $t7, -0x55D4
    ctx->pc = 0x149e14u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294945324));
    // 0x149e18: 0x46001834  c.lt.s      $f3, $f0
    ctx->pc = 0x149e18u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[3], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x149e1c: 0x46021882  mul.s       $f2, $f3, $f2
    ctx->pc = 0x149e1cu;
    ctx->f[2] = FPU_MUL_S(ctx->f[3], ctx->f[2]);
    // 0x149e20: 0xc5e10000  lwc1        $f1, 0x0($t7)
    ctx->pc = 0x149e20u;
    { uint32_t bits = FAST_READ32(0x37AA2Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x149e24: 0x0  nop
    ctx->pc = 0x149e24u;
    // NOP
    // 0x149e28: 0x0  nop
    ctx->pc = 0x149e28u;
    // NOP
    // 0x149e2c: 0x46011083  div.s       $f2, $f2, $f1
    ctx->pc = 0x149e2cu;
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[2] = FPU_DIV_S(ctx->f[2], ctx->f[1]); }
    // 0x149e30: 0x450200a1  bc1fl       . + 4 + (0xA1 << 2)
    ctx->pc = 0x149E30u;
    {
        const bool branch_taken_0x149e30 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x149e30) {
            ctx->pc = 0x149E34u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x149E30u;
            // 0x149e34: 0x3c0e0038  lui         $t6, 0x38 (Delay Slot)
            SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)56 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x14A0B8u;
            goto label_14a0b8;
        }
    }
    ctx->pc = 0x149E38u;
    // 0x149e38: 0x3c0e0038  lui         $t6, 0x38
    ctx->pc = 0x149e38u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)56 << 16));
    // 0x149e3c: 0x25ceaa30  addiu       $t6, $t6, -0x55D0
    ctx->pc = 0x149e3cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294945328));
label_149e40:
    // 0x149e40: 0xc5c00000  lwc1        $f0, 0x0($t6)
    ctx->pc = 0x149e40u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 14), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x149e44: 0x46001000  add.s       $f0, $f2, $f0
    ctx->pc = 0x149e44u;
    ctx->f[0] = FPU_ADD_S(ctx->f[2], ctx->f[0]);
    // 0x149e48: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x149e48u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x149e4c: 0x440b0800  mfc1        $t3, $f1
    ctx->pc = 0x149e4cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 11, bits); }
    // 0x149e50: 0x256d4000  addiu       $t5, $t3, 0x4000
    ctx->pc = 0x149e50u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 11), 16384));
    // 0x149e54: 0x31af4000  andi        $t7, $t5, 0x4000
    ctx->pc = 0x149e54u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 13) & (uint64_t)(uint16_t)16384);
    // 0x149e58: 0x11e00003  beqz        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x149E58u;
    {
        const bool branch_taken_0x149e58 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x149E5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x149E58u;
        // 0x149e5c: 0x316e3fff  andi        $t6, $t3, 0x3FFF (Delay Slot)
        SET_GPR_U64(ctx, 14, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)16383);
        ctx->in_delay_slot = false;
        if (branch_taken_0x149e58) {
            ctx->pc = 0x149E68u;
            goto label_149e68;
        }
    }
    ctx->pc = 0x149E60u;
    // 0x149e60: 0x240f4000  addiu       $t7, $zero, 0x4000
    ctx->pc = 0x149e60u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 16384));
    // 0x149e64: 0x1ee7023  subu        $t6, $t7, $t6
    ctx->pc = 0x149e64u;
    SET_GPR_S32(ctx, 14, (int32_t)SUB32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
label_149e68:
    // 0x149e68: 0x3c0f002c  lui         $t7, 0x2C
    ctx->pc = 0x149e68u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)44 << 16));
    // 0x149e6c: 0xe7080  sll         $t6, $t6, 2
    ctx->pc = 0x149e6cu;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 14), 2));
    // 0x149e70: 0x25e97b40  addiu       $t1, $t7, 0x7B40
    ctx->pc = 0x149e70u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 15), 31552));
    // 0x149e74: 0x31ad8000  andi        $t5, $t5, 0x8000
    ctx->pc = 0x149e74u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) & (uint64_t)(uint16_t)32768);
    // 0x149e78: 0x1c97021  addu        $t6, $t6, $t1
    ctx->pc = 0x149e78u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 9)));
    // 0x149e7c: 0xd6c00  sll         $t5, $t5, 16
    ctx->pc = 0x149e7cu;
    SET_GPR_S32(ctx, 13, (int32_t)SLL32(GPR_U32(ctx, 13), 16));
    // 0x149e80: 0x8dcc0000  lw          $t4, 0x0($t6)
    ctx->pc = 0x149e80u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x149e84: 0x316f4000  andi        $t7, $t3, 0x4000
    ctx->pc = 0x149e84u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)16384);
    // 0x149e88: 0x316e3fff  andi        $t6, $t3, 0x3FFF
    ctx->pc = 0x149e88u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)16383);
    // 0x149e8c: 0x11e00003  beqz        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x149E8Cu;
    {
        const bool branch_taken_0x149e8c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x149E90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x149E8Cu;
        // 0x149e90: 0x18d5025  or          $t2, $t4, $t5 (Delay Slot)
        SET_GPR_U64(ctx, 10, GPR_U64(ctx, 12) | GPR_U64(ctx, 13));
        ctx->in_delay_slot = false;
        if (branch_taken_0x149e8c) {
            ctx->pc = 0x149E9Cu;
            goto label_149e9c;
        }
    }
    ctx->pc = 0x149E94u;
    // 0x149e94: 0x240f4000  addiu       $t7, $zero, 0x4000
    ctx->pc = 0x149e94u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 16384));
    // 0x149e98: 0x1ee7023  subu        $t6, $t7, $t6
    ctx->pc = 0x149e98u;
    SET_GPR_S32(ctx, 14, (int32_t)SUB32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
label_149e9c:
    // 0x149e9c: 0xe7080  sll         $t6, $t6, 2
    ctx->pc = 0x149e9cu;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 14), 2));
    // 0x149ea0: 0x316d8000  andi        $t5, $t3, 0x8000
    ctx->pc = 0x149ea0u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)32768);
    // 0x149ea4: 0x1c97021  addu        $t6, $t6, $t1
    ctx->pc = 0x149ea4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 9)));
    // 0x149ea8: 0xd6c00  sll         $t5, $t5, 16
    ctx->pc = 0x149ea8u;
    SET_GPR_S32(ctx, 13, (int32_t)SLL32(GPR_U32(ctx, 13), 16));
    // 0x149eac: 0x8dcc0000  lw          $t4, 0x0($t6)
    ctx->pc = 0x149eacu;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x149eb0: 0x18d7825  or          $t7, $t4, $t5
    ctx->pc = 0x149eb0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 12) | GPR_U64(ctx, 13));
    // 0x149eb4: 0x48af1000  qmtc2.ni    $t7, $vf2
    ctx->pc = 0x149eb4u;
    ctx->vu0_vf[2] = _mm_castsi128_ps(GPR_VEC(ctx, 15));
    // 0x149eb8: 0x48aa0800  qmtc2.ni    $t2, $vf1
    ctx->pc = 0x149eb8u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(GPR_VEC(ctx, 10));
    // 0x149ebc: 0x4be2e9bc  vmulax.xyzw $ACC, $vf29, $vf2x
    ctx->pc = 0x149ebcu;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[29], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x149ec0: 0x4be1e0c8  vmaddx.xyzw $vf3, $vf28, $vf1x
    ctx->pc = 0x149ec0u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[28], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[3] = _mm_blendv_ps(ctx->vu0_vf[3], res, _mm_castsi128_ps(mask)); }
    // 0x149ec4: 0x4be1e9bc  vmulax.xyzw $ACC, $vf29, $vf1x
    ctx->pc = 0x149ec4u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[29], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x149ec8: 0x4be2e74c  vmsubx.xyzw $vf29, $vf28, $vf2x
    ctx->pc = 0x149ec8u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[28], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(0,0,0,0))); __m128 res = PS2_VSUB(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[29] = _mm_blendv_ps(ctx->vu0_vf[29], res, _mm_castsi128_ps(mask)); }
    // 0x149ecc: 0x4bfc1b3c  vmove.xyzw  $vf28, $vf3
    ctx->pc = 0x149eccu;
    { __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[28] = _mm_blendv_ps(ctx->vu0_vf[28], ctx->vu0_vf[3], _mm_castsi128_ps(mask)); }
    // 0x149ed0: 0x3c0e0038  lui         $t6, 0x38
    ctx->pc = 0x149ed0u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)56 << 16));
    // 0x149ed4: 0xc6230068  lwc1        $f3, 0x68($s1)
    ctx->pc = 0x149ed4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 104)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x149ed8: 0x25ceaa28  addiu       $t6, $t6, -0x55D8
    ctx->pc = 0x149ed8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294945320));
    // 0x149edc: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x149edcu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x149ee0: 0xc5c20000  lwc1        $f2, 0x0($t6)
    ctx->pc = 0x149ee0u;
    { uint32_t bits = FAST_READ32(0x37AA28u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x149ee4: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x149ee4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x149ee8: 0x25efaa2c  addiu       $t7, $t7, -0x55D4
    ctx->pc = 0x149ee8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294945324));
    // 0x149eec: 0x46001834  c.lt.s      $f3, $f0
    ctx->pc = 0x149eecu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[3], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x149ef0: 0x46021882  mul.s       $f2, $f3, $f2
    ctx->pc = 0x149ef0u;
    ctx->f[2] = FPU_MUL_S(ctx->f[3], ctx->f[2]);
    // 0x149ef4: 0xc5e10000  lwc1        $f1, 0x0($t7)
    ctx->pc = 0x149ef4u;
    { uint32_t bits = FAST_READ32(0x37AA2Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x149ef8: 0x0  nop
    ctx->pc = 0x149ef8u;
    // NOP
    // 0x149efc: 0x0  nop
    ctx->pc = 0x149efcu;
    // NOP
    // 0x149f00: 0x46011083  div.s       $f2, $f2, $f1
    ctx->pc = 0x149f00u;
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[2] = FPU_DIV_S(ctx->f[2], ctx->f[1]); }
    // 0x149f04: 0x4502006a  bc1fl       . + 4 + (0x6A << 2)
    ctx->pc = 0x149F04u;
    {
        const bool branch_taken_0x149f04 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x149f04) {
            ctx->pc = 0x149F08u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x149F04u;
            // 0x149f08: 0x3c0e0038  lui         $t6, 0x38 (Delay Slot)
            SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)56 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x14A0B0u;
            goto label_14a0b0;
        }
    }
    ctx->pc = 0x149F0Cu;
    // 0x149f0c: 0x3c0e0038  lui         $t6, 0x38
    ctx->pc = 0x149f0cu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)56 << 16));
    // 0x149f10: 0x25ceaa30  addiu       $t6, $t6, -0x55D0
    ctx->pc = 0x149f10u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294945328));
label_149f14:
    // 0x149f14: 0xc5c00000  lwc1        $f0, 0x0($t6)
    ctx->pc = 0x149f14u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 14), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x149f18: 0x46001000  add.s       $f0, $f2, $f0
    ctx->pc = 0x149f18u;
    ctx->f[0] = FPU_ADD_S(ctx->f[2], ctx->f[0]);
    // 0x149f1c: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x149f1cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x149f20: 0x440b0800  mfc1        $t3, $f1
    ctx->pc = 0x149f20u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 11, bits); }
    // 0x149f24: 0x256d4000  addiu       $t5, $t3, 0x4000
    ctx->pc = 0x149f24u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 11), 16384));
    // 0x149f28: 0x31af4000  andi        $t7, $t5, 0x4000
    ctx->pc = 0x149f28u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 13) & (uint64_t)(uint16_t)16384);
    // 0x149f2c: 0x11e00003  beqz        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x149F2Cu;
    {
        const bool branch_taken_0x149f2c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x149F30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x149F2Cu;
        // 0x149f30: 0x316e3fff  andi        $t6, $t3, 0x3FFF (Delay Slot)
        SET_GPR_U64(ctx, 14, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)16383);
        ctx->in_delay_slot = false;
        if (branch_taken_0x149f2c) {
            ctx->pc = 0x149F3Cu;
            goto label_149f3c;
        }
    }
    ctx->pc = 0x149F34u;
    // 0x149f34: 0x240f4000  addiu       $t7, $zero, 0x4000
    ctx->pc = 0x149f34u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 16384));
    // 0x149f38: 0x1ee7023  subu        $t6, $t7, $t6
    ctx->pc = 0x149f38u;
    SET_GPR_S32(ctx, 14, (int32_t)SUB32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
label_149f3c:
    // 0x149f3c: 0x3c0f002c  lui         $t7, 0x2C
    ctx->pc = 0x149f3cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)44 << 16));
    // 0x149f40: 0xe7080  sll         $t6, $t6, 2
    ctx->pc = 0x149f40u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 14), 2));
    // 0x149f44: 0x25e97b40  addiu       $t1, $t7, 0x7B40
    ctx->pc = 0x149f44u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 15), 31552));
    // 0x149f48: 0x31ad8000  andi        $t5, $t5, 0x8000
    ctx->pc = 0x149f48u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) & (uint64_t)(uint16_t)32768);
    // 0x149f4c: 0x1c97021  addu        $t6, $t6, $t1
    ctx->pc = 0x149f4cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 9)));
    // 0x149f50: 0xd6c00  sll         $t5, $t5, 16
    ctx->pc = 0x149f50u;
    SET_GPR_S32(ctx, 13, (int32_t)SLL32(GPR_U32(ctx, 13), 16));
    // 0x149f54: 0x8dcc0000  lw          $t4, 0x0($t6)
    ctx->pc = 0x149f54u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x149f58: 0x316f4000  andi        $t7, $t3, 0x4000
    ctx->pc = 0x149f58u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)16384);
    // 0x149f5c: 0x316e3fff  andi        $t6, $t3, 0x3FFF
    ctx->pc = 0x149f5cu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)16383);
    // 0x149f60: 0x11e00003  beqz        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x149F60u;
    {
        const bool branch_taken_0x149f60 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x149F64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x149F60u;
        // 0x149f64: 0x18d5025  or          $t2, $t4, $t5 (Delay Slot)
        SET_GPR_U64(ctx, 10, GPR_U64(ctx, 12) | GPR_U64(ctx, 13));
        ctx->in_delay_slot = false;
        if (branch_taken_0x149f60) {
            ctx->pc = 0x149F70u;
            goto label_149f70;
        }
    }
    ctx->pc = 0x149F68u;
    // 0x149f68: 0x240f4000  addiu       $t7, $zero, 0x4000
    ctx->pc = 0x149f68u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 16384));
    // 0x149f6c: 0x1ee7023  subu        $t6, $t7, $t6
    ctx->pc = 0x149f6cu;
    SET_GPR_S32(ctx, 14, (int32_t)SUB32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
label_149f70:
    // 0x149f70: 0xe7080  sll         $t6, $t6, 2
    ctx->pc = 0x149f70u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 14), 2));
    // 0x149f74: 0x316d8000  andi        $t5, $t3, 0x8000
    ctx->pc = 0x149f74u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)32768);
    // 0x149f78: 0x1c97021  addu        $t6, $t6, $t1
    ctx->pc = 0x149f78u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 9)));
    // 0x149f7c: 0xd6c00  sll         $t5, $t5, 16
    ctx->pc = 0x149f7cu;
    SET_GPR_S32(ctx, 13, (int32_t)SLL32(GPR_U32(ctx, 13), 16));
    // 0x149f80: 0x8dcc0000  lw          $t4, 0x0($t6)
    ctx->pc = 0x149f80u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x149f84: 0x18d7825  or          $t7, $t4, $t5
    ctx->pc = 0x149f84u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 12) | GPR_U64(ctx, 13));
    // 0x149f88: 0x48af1000  qmtc2.ni    $t7, $vf2
    ctx->pc = 0x149f88u;
    ctx->vu0_vf[2] = _mm_castsi128_ps(GPR_VEC(ctx, 15));
    // 0x149f8c: 0x48aa0800  qmtc2.ni    $t2, $vf1
    ctx->pc = 0x149f8cu;
    ctx->vu0_vf[1] = _mm_castsi128_ps(GPR_VEC(ctx, 10));
    // 0x149f90: 0x4be2e1bc  vmulax.xyzw $ACC, $vf28, $vf2x
    ctx->pc = 0x149f90u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[28], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x149f94: 0x4be1f0c8  vmaddx.xyzw $vf3, $vf30, $vf1x
    ctx->pc = 0x149f94u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[30], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[3] = _mm_blendv_ps(ctx->vu0_vf[3], res, _mm_castsi128_ps(mask)); }
    // 0x149f98: 0x4be1e1bc  vmulax.xyzw $ACC, $vf28, $vf1x
    ctx->pc = 0x149f98u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[28], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x149f9c: 0x4be2f70c  vmsubx.xyzw $vf28, $vf30, $vf2x
    ctx->pc = 0x149f9cu;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[30], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(0,0,0,0))); __m128 res = PS2_VSUB(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[28] = _mm_blendv_ps(ctx->vu0_vf[28], res, _mm_castsi128_ps(mask)); }
    // 0x149fa0: 0x4bfe1b3c  vmove.xyzw  $vf30, $vf3
    ctx->pc = 0x149fa0u;
    { __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[30] = _mm_blendv_ps(ctx->vu0_vf[30], ctx->vu0_vf[3], _mm_castsi128_ps(mask)); }
    // 0x149fa4: 0x3c0e0038  lui         $t6, 0x38
    ctx->pc = 0x149fa4u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)56 << 16));
    // 0x149fa8: 0xc6230064  lwc1        $f3, 0x64($s1)
    ctx->pc = 0x149fa8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 100)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x149fac: 0x25ceaa28  addiu       $t6, $t6, -0x55D8
    ctx->pc = 0x149facu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294945320));
    // 0x149fb0: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x149fb0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x149fb4: 0xc5c20000  lwc1        $f2, 0x0($t6)
    ctx->pc = 0x149fb4u;
    { uint32_t bits = FAST_READ32(0x37AA28u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x149fb8: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x149fb8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x149fbc: 0x25efaa2c  addiu       $t7, $t7, -0x55D4
    ctx->pc = 0x149fbcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294945324));
    // 0x149fc0: 0x46001834  c.lt.s      $f3, $f0
    ctx->pc = 0x149fc0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[3], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x149fc4: 0x46021882  mul.s       $f2, $f3, $f2
    ctx->pc = 0x149fc4u;
    ctx->f[2] = FPU_MUL_S(ctx->f[3], ctx->f[2]);
    // 0x149fc8: 0xc5e10000  lwc1        $f1, 0x0($t7)
    ctx->pc = 0x149fc8u;
    { uint32_t bits = FAST_READ32(0x37AA2Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x149fcc: 0x0  nop
    ctx->pc = 0x149fccu;
    // NOP
    // 0x149fd0: 0x0  nop
    ctx->pc = 0x149fd0u;
    // NOP
    // 0x149fd4: 0x46011083  div.s       $f2, $f2, $f1
    ctx->pc = 0x149fd4u;
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[2] = FPU_DIV_S(ctx->f[2], ctx->f[1]); }
    // 0x149fd8: 0x45020033  bc1fl       . + 4 + (0x33 << 2)
    ctx->pc = 0x149FD8u;
    {
        const bool branch_taken_0x149fd8 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x149fd8) {
            ctx->pc = 0x149FDCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x149FD8u;
            // 0x149fdc: 0x3c0e0038  lui         $t6, 0x38 (Delay Slot)
            SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)56 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x14A0A8u;
            goto label_14a0a8;
        }
    }
    ctx->pc = 0x149FE0u;
    // 0x149fe0: 0x3c0e0038  lui         $t6, 0x38
    ctx->pc = 0x149fe0u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)56 << 16));
    // 0x149fe4: 0x25ceaa30  addiu       $t6, $t6, -0x55D0
    ctx->pc = 0x149fe4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294945328));
label_149fe8:
    // 0x149fe8: 0xc5c00000  lwc1        $f0, 0x0($t6)
    ctx->pc = 0x149fe8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 14), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x149fec: 0x46001000  add.s       $f0, $f2, $f0
    ctx->pc = 0x149fecu;
    ctx->f[0] = FPU_ADD_S(ctx->f[2], ctx->f[0]);
    // 0x149ff0: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x149ff0u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x149ff4: 0x440b0800  mfc1        $t3, $f1
    ctx->pc = 0x149ff4u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 11, bits); }
    // 0x149ff8: 0x256d4000  addiu       $t5, $t3, 0x4000
    ctx->pc = 0x149ff8u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 11), 16384));
    // 0x149ffc: 0x31af4000  andi        $t7, $t5, 0x4000
    ctx->pc = 0x149ffcu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 13) & (uint64_t)(uint16_t)16384);
    // 0x14a000: 0x11e00003  beqz        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x14A000u;
    {
        const bool branch_taken_0x14a000 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x14A004u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14A000u;
        // 0x14a004: 0x316e3fff  andi        $t6, $t3, 0x3FFF (Delay Slot)
        SET_GPR_U64(ctx, 14, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)16383);
        ctx->in_delay_slot = false;
        if (branch_taken_0x14a000) {
            ctx->pc = 0x14A010u;
            goto label_14a010;
        }
    }
    ctx->pc = 0x14A008u;
    // 0x14a008: 0x240f4000  addiu       $t7, $zero, 0x4000
    ctx->pc = 0x14a008u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 16384));
    // 0x14a00c: 0x1ee7023  subu        $t6, $t7, $t6
    ctx->pc = 0x14a00cu;
    SET_GPR_S32(ctx, 14, (int32_t)SUB32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
label_14a010:
    // 0x14a010: 0x3c0f002c  lui         $t7, 0x2C
    ctx->pc = 0x14a010u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)44 << 16));
    // 0x14a014: 0xe7080  sll         $t6, $t6, 2
    ctx->pc = 0x14a014u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 14), 2));
    // 0x14a018: 0x25e97b40  addiu       $t1, $t7, 0x7B40
    ctx->pc = 0x14a018u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 15), 31552));
    // 0x14a01c: 0x31ad8000  andi        $t5, $t5, 0x8000
    ctx->pc = 0x14a01cu;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) & (uint64_t)(uint16_t)32768);
    // 0x14a020: 0x1c97021  addu        $t6, $t6, $t1
    ctx->pc = 0x14a020u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 9)));
    // 0x14a024: 0xd6c00  sll         $t5, $t5, 16
    ctx->pc = 0x14a024u;
    SET_GPR_S32(ctx, 13, (int32_t)SLL32(GPR_U32(ctx, 13), 16));
    // 0x14a028: 0x8dcc0000  lw          $t4, 0x0($t6)
    ctx->pc = 0x14a028u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x14a02c: 0x316f4000  andi        $t7, $t3, 0x4000
    ctx->pc = 0x14a02cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)16384);
    // 0x14a030: 0x316e3fff  andi        $t6, $t3, 0x3FFF
    ctx->pc = 0x14a030u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)16383);
    // 0x14a034: 0x11e00003  beqz        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x14A034u;
    {
        const bool branch_taken_0x14a034 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x14A038u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14A034u;
        // 0x14a038: 0x18d5025  or          $t2, $t4, $t5 (Delay Slot)
        SET_GPR_U64(ctx, 10, GPR_U64(ctx, 12) | GPR_U64(ctx, 13));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14a034) {
            ctx->pc = 0x14A044u;
            goto label_14a044;
        }
    }
    ctx->pc = 0x14A03Cu;
    // 0x14a03c: 0x240f4000  addiu       $t7, $zero, 0x4000
    ctx->pc = 0x14a03cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 16384));
    // 0x14a040: 0x1ee7023  subu        $t6, $t7, $t6
    ctx->pc = 0x14a040u;
    SET_GPR_S32(ctx, 14, (int32_t)SUB32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
label_14a044:
    // 0x14a044: 0xe7080  sll         $t6, $t6, 2
    ctx->pc = 0x14a044u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 14), 2));
    // 0x14a048: 0x316d8000  andi        $t5, $t3, 0x8000
    ctx->pc = 0x14a048u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)32768);
    // 0x14a04c: 0x1c97021  addu        $t6, $t6, $t1
    ctx->pc = 0x14a04cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 9)));
    // 0x14a050: 0xd6c00  sll         $t5, $t5, 16
    ctx->pc = 0x14a050u;
    SET_GPR_S32(ctx, 13, (int32_t)SLL32(GPR_U32(ctx, 13), 16));
    // 0x14a054: 0x8dcc0000  lw          $t4, 0x0($t6)
    ctx->pc = 0x14a054u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x14a058: 0x18d7825  or          $t7, $t4, $t5
    ctx->pc = 0x14a058u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 12) | GPR_U64(ctx, 13));
    // 0x14a05c: 0x48af1000  qmtc2.ni    $t7, $vf2
    ctx->pc = 0x14a05cu;
    ctx->vu0_vf[2] = _mm_castsi128_ps(GPR_VEC(ctx, 15));
    // 0x14a060: 0x48aa0800  qmtc2.ni    $t2, $vf1
    ctx->pc = 0x14a060u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(GPR_VEC(ctx, 10));
    // 0x14a064: 0x4be2f1bc  vmulax.xyzw $ACC, $vf30, $vf2x
    ctx->pc = 0x14a064u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[30], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x14a068: 0x4be1e8c8  vmaddx.xyzw $vf3, $vf29, $vf1x
    ctx->pc = 0x14a068u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[29], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[3] = _mm_blendv_ps(ctx->vu0_vf[3], res, _mm_castsi128_ps(mask)); }
    // 0x14a06c: 0x4be1f1bc  vmulax.xyzw $ACC, $vf30, $vf1x
    ctx->pc = 0x14a06cu;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[30], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x14a070: 0x4be2ef8c  vmsubx.xyzw $vf30, $vf29, $vf2x
    ctx->pc = 0x14a070u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[29], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(0,0,0,0))); __m128 res = PS2_VSUB(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[30] = _mm_blendv_ps(ctx->vu0_vf[30], res, _mm_castsi128_ps(mask)); }
    // 0x14a074: 0x4bfd1b3c  vmove.xyzw  $vf29, $vf3
    ctx->pc = 0x14a074u;
    { __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[29] = _mm_blendv_ps(ctx->vu0_vf[29], ctx->vu0_vf[3], _mm_castsi128_ps(mask)); }
    // 0x14a078: 0x8fad00b0  lw          $t5, 0xB0($sp)
    ctx->pc = 0x14a078u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x14a07c: 0x8fae00b4  lw          $t6, 0xB4($sp)
    ctx->pc = 0x14a07cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 180)));
    // 0x14a080: 0x8faf00b8  lw          $t7, 0xB8($sp)
    ctx->pc = 0x14a080u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 184)));
label_14a084:
    // 0x14a084: 0x48ad0800  qmtc2.ni    $t5, $vf1
    ctx->pc = 0x14a084u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(GPR_VEC(ctx, 13));
    // 0x14a088: 0x48ae1000  qmtc2.ni    $t6, $vf2
    ctx->pc = 0x14a088u;
    ctx->vu0_vf[2] = _mm_castsi128_ps(GPR_VEC(ctx, 14));
    // 0x14a08c: 0x48af1800  qmtc2.ni    $t7, $vf3
    ctx->pc = 0x14a08cu;
    ctx->vu0_vf[3] = _mm_castsi128_ps(GPR_VEC(ctx, 15));
    // 0x14a090: 0x4be1e1bc  vmulax.xyzw $ACC, $vf28, $vf1x
    ctx->pc = 0x14a090u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[28], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x14a094: 0x4be2e8bc  vmaddax.xyzw $ACC, $vf29, $vf2x
    ctx->pc = 0x14a094u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[29], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(0,0,0,0))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x14a098: 0x4be3f0bc  vmaddax.xyzw $ACC, $vf30, $vf3x
    ctx->pc = 0x14a098u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[30], _mm_shuffle_ps(ctx->vu0_vf[3], ctx->vu0_vf[3], _MM_SHUFFLE(0,0,0,0))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x14a09c: 0x4be0ffcb  vmaddw.xyzw $vf31, $vf31, $vf0w
    ctx->pc = 0x14a09cu;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[31], _mm_shuffle_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _MM_SHUFFLE(3,3,3,3))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[31] = _mm_blendv_ps(ctx->vu0_vf[31], res, _mm_castsi128_ps(mask)); }
    // 0x14a0a0: 0x1000fd90  b           . + 4 + (-0x270 << 2)
    ctx->pc = 0x14A0A0u;
    {
        const bool branch_taken_0x14a0a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14A0A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14A0A0u;
        // 0x14a0a4: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14a0a0) {
            ctx->pc = 0x1496E4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1496e4;
        }
    }
    ctx->pc = 0x14A0A8u;
label_14a0a8:
    // 0x14a0a8: 0x1000ffcf  b           . + 4 + (-0x31 << 2)
    ctx->pc = 0x14A0A8u;
    {
        const bool branch_taken_0x14a0a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14A0ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14A0A8u;
        // 0x14a0ac: 0x25ceaa34  addiu       $t6, $t6, -0x55CC (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294945332));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14a0a8) {
            ctx->pc = 0x149FE8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_149fe8;
        }
    }
    ctx->pc = 0x14A0B0u;
label_14a0b0:
    // 0x14a0b0: 0x1000ff98  b           . + 4 + (-0x68 << 2)
    ctx->pc = 0x14A0B0u;
    {
        const bool branch_taken_0x14a0b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14A0B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14A0B0u;
        // 0x14a0b4: 0x25ceaa34  addiu       $t6, $t6, -0x55CC (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294945332));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14a0b0) {
            ctx->pc = 0x149F14u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_149f14;
        }
    }
    ctx->pc = 0x14A0B8u;
label_14a0b8:
    // 0x14a0b8: 0x1000ff61  b           . + 4 + (-0x9F << 2)
    ctx->pc = 0x14A0B8u;
    {
        const bool branch_taken_0x14a0b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14A0BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14A0B8u;
        // 0x14a0bc: 0x25ceaa34  addiu       $t6, $t6, -0x55CC (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294945332));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14a0b8) {
            ctx->pc = 0x149E40u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_149e40;
        }
    }
    ctx->pc = 0x14A0C0u;
label_14a0c0:
    // 0x14a0c0: 0x1000ff1e  b           . + 4 + (-0xE2 << 2)
    ctx->pc = 0x14A0C0u;
    {
        const bool branch_taken_0x14a0c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14A0C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14A0C0u;
        // 0x14a0c4: 0x25ceaa34  addiu       $t6, $t6, -0x55CC (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294945332));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14a0c0) {
            ctx->pc = 0x149D3Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_149d3c;
        }
    }
    ctx->pc = 0x14A0C8u;
label_14a0c8:
    // 0x14a0c8: 0x1000fee7  b           . + 4 + (-0x119 << 2)
    ctx->pc = 0x14A0C8u;
    {
        const bool branch_taken_0x14a0c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14A0CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14A0C8u;
        // 0x14a0cc: 0x25ceaa34  addiu       $t6, $t6, -0x55CC (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294945332));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14a0c8) {
            ctx->pc = 0x149C68u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_149c68;
        }
    }
    ctx->pc = 0x14A0D0u;
label_14a0d0:
    // 0x14a0d0: 0x1000feb0  b           . + 4 + (-0x150 << 2)
    ctx->pc = 0x14A0D0u;
    {
        const bool branch_taken_0x14a0d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14A0D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14A0D0u;
        // 0x14a0d4: 0x25ceaa34  addiu       $t6, $t6, -0x55CC (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294945332));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14a0d0) {
            ctx->pc = 0x149B94u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_149b94;
        }
    }
    ctx->pc = 0x14A0D8u;
label_14a0d8:
    // 0x14a0d8: 0x1000fd27  b           . + 4 + (-0x2D9 << 2)
    ctx->pc = 0x14A0D8u;
    {
        const bool branch_taken_0x14a0d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14A0DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14A0D8u;
        // 0x14a0dc: 0x25ceaa34  addiu       $t6, $t6, -0x55CC (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294945332));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14a0d8) {
            ctx->pc = 0x149578u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_149578;
        }
    }
    ctx->pc = 0x14A0E0u;
label_14a0e0:
    // 0x14a0e0: 0x1000fcf0  b           . + 4 + (-0x310 << 2)
    ctx->pc = 0x14A0E0u;
    {
        const bool branch_taken_0x14a0e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14A0E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14A0E0u;
        // 0x14a0e4: 0x25ceaa34  addiu       $t6, $t6, -0x55CC (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294945332));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14a0e0) {
            ctx->pc = 0x1494A4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1494a4;
        }
    }
    ctx->pc = 0x14A0E8u;
label_14a0e8:
    // 0x14a0e8: 0x1000fcb9  b           . + 4 + (-0x347 << 2)
    ctx->pc = 0x14A0E8u;
    {
        const bool branch_taken_0x14a0e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14A0ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14A0E8u;
        // 0x14a0ec: 0x25ceaa34  addiu       $t6, $t6, -0x55CC (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294945332));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14a0e8) {
            ctx->pc = 0x1493D0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1493d0;
        }
    }
    ctx->pc = 0x14A0F0u;
label_14a0f0:
    // 0x14a0f0: 0x1000fc78  b           . + 4 + (-0x388 << 2)
    ctx->pc = 0x14A0F0u;
    {
        const bool branch_taken_0x14a0f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14A0F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14A0F0u;
        // 0x14a0f4: 0x25ceaa34  addiu       $t6, $t6, -0x55CC (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294945332));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14a0f0) {
            ctx->pc = 0x1492D4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1492d4;
        }
    }
    ctx->pc = 0x14A0F8u;
label_14a0f8:
    // 0x14a0f8: 0x1000fc41  b           . + 4 + (-0x3BF << 2)
    ctx->pc = 0x14A0F8u;
    {
        const bool branch_taken_0x14a0f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14A0FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14A0F8u;
        // 0x14a0fc: 0x25ceaa34  addiu       $t6, $t6, -0x55CC (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294945332));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14a0f8) {
            ctx->pc = 0x149200u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_149200;
        }
    }
    ctx->pc = 0x14A100u;
label_14a100:
    // 0x14a100: 0x3c0e0038  lui         $t6, 0x38
    ctx->pc = 0x14a100u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)56 << 16));
    // 0x14a104: 0x25ceaa34  addiu       $t6, $t6, -0x55CC
    ctx->pc = 0x14a104u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294945332));
    // 0x14a108: 0x1000fc09  b           . + 4 + (-0x3F7 << 2)
    ctx->pc = 0x14A108u;
    {
        const bool branch_taken_0x14a108 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14A10Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14A108u;
        // 0x14a10c: 0xc5c00000  lwc1        $f0, 0x0($t6) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 14), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x14a108) {
            ctx->pc = 0x149130u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_149130;
        }
    }
    ctx->pc = 0x14A110u;
label_14a110:
    // 0x14a110: 0x1280001b  beqz        $s4, . + 4 + (0x1B << 2)
    ctx->pc = 0x14A110u;
    {
        const bool branch_taken_0x14a110 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x14A114u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14A110u;
        // 0x14a114: 0x3c0e0038  lui         $t6, 0x38 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)56 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14a110) {
            ctx->pc = 0x14A180u;
            goto label_14a180;
        }
    }
    ctx->pc = 0x14A118u;
    // 0x14a118: 0xc620006c  lwc1        $f0, 0x6C($s1)
    ctx->pc = 0x14a118u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 108)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x14a11c: 0x25ceaa28  addiu       $t6, $t6, -0x55D8
    ctx->pc = 0x14a11cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294945320));
    // 0x14a120: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x14a120u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x14a124: 0x46140034  c.lt.s      $f0, $f20
    ctx->pc = 0x14a124u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x14a128: 0x25efaa2c  addiu       $t7, $t7, -0x55D4
    ctx->pc = 0x14a128u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294945324));
    // 0x14a12c: 0xc5c10000  lwc1        $f1, 0x0($t6)
    ctx->pc = 0x14a12cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 14), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x14a130: 0xc5e20000  lwc1        $f2, 0x0($t7)
    ctx->pc = 0x14a130u;
    { uint32_t bits = FAST_READ32(0x37AA2Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x14a134: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x14a134u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x14a138: 0x0  nop
    ctx->pc = 0x14a138u;
    // NOP
    // 0x14a13c: 0x0  nop
    ctx->pc = 0x14a13cu;
    // NOP
    // 0x14a140: 0x46020043  div.s       $f1, $f0, $f2
    ctx->pc = 0x14a140u;
    { if (ctx->f[2] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = FPU_DIV_S(ctx->f[0], ctx->f[2]); }
    // 0x14a144: 0x4502000c  bc1fl       . + 4 + (0xC << 2)
    ctx->pc = 0x14A144u;
    {
        const bool branch_taken_0x14a144 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x14a144) {
            ctx->pc = 0x14A148u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x14A144u;
            // 0x14a148: 0x3c0e0038  lui         $t6, 0x38 (Delay Slot)
            SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)56 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x14A178u;
            goto label_14a178;
        }
    }
    ctx->pc = 0x14A14Cu;
    // 0x14a14c: 0x3c0e0038  lui         $t6, 0x38
    ctx->pc = 0x14a14cu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)56 << 16));
    // 0x14a150: 0x25ceaa30  addiu       $t6, $t6, -0x55D0
    ctx->pc = 0x14a150u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294945328));
label_14a154:
    // 0x14a154: 0xc5c00000  lwc1        $f0, 0x0($t6)
    ctx->pc = 0x14a154u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 14), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x14a158: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x14a158u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x14a15c: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x14a15cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x14a160: 0x440f0800  mfc1        $t7, $f1
    ctx->pc = 0x14a160u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 15, bits); }
    // 0x14a164: 0xafaf0028  sw          $t7, 0x28($sp)
    ctx->pc = 0x14a164u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 15));
    // 0x14a168: 0x8e2d0054  lw          $t5, 0x54($s1)
    ctx->pc = 0x14a168u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 84)));
    // 0x14a16c: 0x8e2e0058  lw          $t6, 0x58($s1)
    ctx->pc = 0x14a16cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 88)));
    // 0x14a170: 0x1000fd4e  b           . + 4 + (-0x2B2 << 2)
    ctx->pc = 0x14A170u;
    {
        const bool branch_taken_0x14a170 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14A174u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14A170u;
        // 0x14a174: 0x8e2f005c  lw          $t7, 0x5C($s1) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 92)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14a170) {
            ctx->pc = 0x1496ACu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1496ac;
        }
    }
    ctx->pc = 0x14A178u;
label_14a178:
    // 0x14a178: 0x1000fff6  b           . + 4 + (-0xA << 2)
    ctx->pc = 0x14A178u;
    {
        const bool branch_taken_0x14a178 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14A17Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14A178u;
        // 0x14a17c: 0x25ceaa34  addiu       $t6, $t6, -0x55CC (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294945332));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14a178) {
            ctx->pc = 0x14A154u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14a154;
        }
    }
    ctx->pc = 0x14A180u;
label_14a180:
    // 0x14a180: 0xc620006c  lwc1        $f0, 0x6C($s1)
    ctx->pc = 0x14a180u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 108)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x14a184: 0x25ceaa28  addiu       $t6, $t6, -0x55D8
    ctx->pc = 0x14a184u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294945320));
    // 0x14a188: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x14a188u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x14a18c: 0x46140034  c.lt.s      $f0, $f20
    ctx->pc = 0x14a18cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x14a190: 0x25efaa2c  addiu       $t7, $t7, -0x55D4
    ctx->pc = 0x14a190u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294945324));
    // 0x14a194: 0xc5c10000  lwc1        $f1, 0x0($t6)
    ctx->pc = 0x14a194u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 14), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x14a198: 0xc5e20000  lwc1        $f2, 0x0($t7)
    ctx->pc = 0x14a198u;
    { uint32_t bits = FAST_READ32(0x37AA2Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x14a19c: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x14a19cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x14a1a0: 0x0  nop
    ctx->pc = 0x14a1a0u;
    // NOP
    // 0x14a1a4: 0x0  nop
    ctx->pc = 0x14a1a4u;
    // NOP
    // 0x14a1a8: 0x46020043  div.s       $f1, $f0, $f2
    ctx->pc = 0x14a1a8u;
    { if (ctx->f[2] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = FPU_DIV_S(ctx->f[0], ctx->f[2]); }
    // 0x14a1ac: 0x4500007a  bc1f        . + 4 + (0x7A << 2)
    ctx->pc = 0x14A1ACu;
    {
        const bool branch_taken_0x14a1ac = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x14A1B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14A1ACu;
        // 0x14a1b0: 0x3c0e0038  lui         $t6, 0x38 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)56 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14a1ac) {
            ctx->pc = 0x14A398u;
            goto label_14a398;
        }
    }
    ctx->pc = 0x14A1B4u;
    // 0x14a1b4: 0x3c0e0038  lui         $t6, 0x38
    ctx->pc = 0x14a1b4u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)56 << 16));
    // 0x14a1b8: 0x25ceaa30  addiu       $t6, $t6, -0x55D0
    ctx->pc = 0x14a1b8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294945328));
label_14a1bc:
    // 0x14a1bc: 0xc5c00000  lwc1        $f0, 0x0($t6)
    ctx->pc = 0x14a1bcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 14), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x14a1c0: 0xc6230068  lwc1        $f3, 0x68($s1)
    ctx->pc = 0x14a1c0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 104)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x14a1c4: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x14a1c4u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x14a1c8: 0x3c0e0038  lui         $t6, 0x38
    ctx->pc = 0x14a1c8u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)56 << 16));
    // 0x14a1cc: 0x25ceaa28  addiu       $t6, $t6, -0x55D8
    ctx->pc = 0x14a1ccu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294945320));
    // 0x14a1d0: 0xc5c20000  lwc1        $f2, 0x0($t6)
    ctx->pc = 0x14a1d0u;
    { uint32_t bits = FAST_READ32(0x37AA28u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x14a1d4: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x14a1d4u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x14a1d8: 0x46021882  mul.s       $f2, $f3, $f2
    ctx->pc = 0x14a1d8u;
    ctx->f[2] = FPU_MUL_S(ctx->f[3], ctx->f[2]);
    // 0x14a1dc: 0x440f0800  mfc1        $t7, $f1
    ctx->pc = 0x14a1dcu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 15, bits); }
    // 0x14a1e0: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x14a1e0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x14a1e4: 0xafaf0028  sw          $t7, 0x28($sp)
    ctx->pc = 0x14a1e4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 15));
    // 0x14a1e8: 0x46001834  c.lt.s      $f3, $f0
    ctx->pc = 0x14a1e8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[3], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x14a1ec: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x14a1ecu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x14a1f0: 0x25efaa2c  addiu       $t7, $t7, -0x55D4
    ctx->pc = 0x14a1f0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294945324));
    // 0x14a1f4: 0xc5e10000  lwc1        $f1, 0x0($t7)
    ctx->pc = 0x14a1f4u;
    { uint32_t bits = FAST_READ32(0x37AA2Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x14a1f8: 0x0  nop
    ctx->pc = 0x14a1f8u;
    // NOP
    // 0x14a1fc: 0x0  nop
    ctx->pc = 0x14a1fcu;
    // NOP
    // 0x14a200: 0x46011083  div.s       $f2, $f2, $f1
    ctx->pc = 0x14a200u;
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[2] = FPU_DIV_S(ctx->f[2], ctx->f[1]); }
    // 0x14a204: 0x45020062  bc1fl       . + 4 + (0x62 << 2)
    ctx->pc = 0x14A204u;
    {
        const bool branch_taken_0x14a204 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x14a204) {
            ctx->pc = 0x14A208u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x14A204u;
            // 0x14a208: 0x3c0e0038  lui         $t6, 0x38 (Delay Slot)
            SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)56 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x14A390u;
            goto label_14a390;
        }
    }
    ctx->pc = 0x14A20Cu;
    // 0x14a20c: 0x3c0e0038  lui         $t6, 0x38
    ctx->pc = 0x14a20cu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)56 << 16));
    // 0x14a210: 0x25ceaa30  addiu       $t6, $t6, -0x55D0
    ctx->pc = 0x14a210u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294945328));
label_14a214:
    // 0x14a214: 0xc5c00000  lwc1        $f0, 0x0($t6)
    ctx->pc = 0x14a214u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 14), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x14a218: 0x46001000  add.s       $f0, $f2, $f0
    ctx->pc = 0x14a218u;
    ctx->f[0] = FPU_ADD_S(ctx->f[2], ctx->f[0]);
    // 0x14a21c: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x14a21cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x14a220: 0x440b0800  mfc1        $t3, $f1
    ctx->pc = 0x14a220u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 11, bits); }
    // 0x14a224: 0x256d4000  addiu       $t5, $t3, 0x4000
    ctx->pc = 0x14a224u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 11), 16384));
    // 0x14a228: 0x31af4000  andi        $t7, $t5, 0x4000
    ctx->pc = 0x14a228u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 13) & (uint64_t)(uint16_t)16384);
    // 0x14a22c: 0x11e00003  beqz        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x14A22Cu;
    {
        const bool branch_taken_0x14a22c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x14A230u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14A22Cu;
        // 0x14a230: 0x316e3fff  andi        $t6, $t3, 0x3FFF (Delay Slot)
        SET_GPR_U64(ctx, 14, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)16383);
        ctx->in_delay_slot = false;
        if (branch_taken_0x14a22c) {
            ctx->pc = 0x14A23Cu;
            goto label_14a23c;
        }
    }
    ctx->pc = 0x14A234u;
    // 0x14a234: 0x240f4000  addiu       $t7, $zero, 0x4000
    ctx->pc = 0x14a234u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 16384));
    // 0x14a238: 0x1ee7023  subu        $t6, $t7, $t6
    ctx->pc = 0x14a238u;
    SET_GPR_S32(ctx, 14, (int32_t)SUB32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
label_14a23c:
    // 0x14a23c: 0x3c0f002c  lui         $t7, 0x2C
    ctx->pc = 0x14a23cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)44 << 16));
    // 0x14a240: 0xe7080  sll         $t6, $t6, 2
    ctx->pc = 0x14a240u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 14), 2));
    // 0x14a244: 0x25e97b40  addiu       $t1, $t7, 0x7B40
    ctx->pc = 0x14a244u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 15), 31552));
    // 0x14a248: 0x31ad8000  andi        $t5, $t5, 0x8000
    ctx->pc = 0x14a248u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) & (uint64_t)(uint16_t)32768);
    // 0x14a24c: 0x1c97021  addu        $t6, $t6, $t1
    ctx->pc = 0x14a24cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 9)));
    // 0x14a250: 0xd6c00  sll         $t5, $t5, 16
    ctx->pc = 0x14a250u;
    SET_GPR_S32(ctx, 13, (int32_t)SLL32(GPR_U32(ctx, 13), 16));
    // 0x14a254: 0x8dcc0000  lw          $t4, 0x0($t6)
    ctx->pc = 0x14a254u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x14a258: 0x316f4000  andi        $t7, $t3, 0x4000
    ctx->pc = 0x14a258u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)16384);
    // 0x14a25c: 0x316e3fff  andi        $t6, $t3, 0x3FFF
    ctx->pc = 0x14a25cu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)16383);
    // 0x14a260: 0x11e00003  beqz        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x14A260u;
    {
        const bool branch_taken_0x14a260 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x14A264u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14A260u;
        // 0x14a264: 0x18d5025  or          $t2, $t4, $t5 (Delay Slot)
        SET_GPR_U64(ctx, 10, GPR_U64(ctx, 12) | GPR_U64(ctx, 13));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14a260) {
            ctx->pc = 0x14A270u;
            goto label_14a270;
        }
    }
    ctx->pc = 0x14A268u;
    // 0x14a268: 0x240f4000  addiu       $t7, $zero, 0x4000
    ctx->pc = 0x14a268u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 16384));
    // 0x14a26c: 0x1ee7023  subu        $t6, $t7, $t6
    ctx->pc = 0x14a26cu;
    SET_GPR_S32(ctx, 14, (int32_t)SUB32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
label_14a270:
    // 0x14a270: 0xe7080  sll         $t6, $t6, 2
    ctx->pc = 0x14a270u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 14), 2));
    // 0x14a274: 0x316d8000  andi        $t5, $t3, 0x8000
    ctx->pc = 0x14a274u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)32768);
    // 0x14a278: 0x1c97021  addu        $t6, $t6, $t1
    ctx->pc = 0x14a278u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 9)));
    // 0x14a27c: 0xd6c00  sll         $t5, $t5, 16
    ctx->pc = 0x14a27cu;
    SET_GPR_S32(ctx, 13, (int32_t)SLL32(GPR_U32(ctx, 13), 16));
    // 0x14a280: 0x8dcc0000  lw          $t4, 0x0($t6)
    ctx->pc = 0x14a280u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x14a284: 0x18d7825  or          $t7, $t4, $t5
    ctx->pc = 0x14a284u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 12) | GPR_U64(ctx, 13));
    // 0x14a288: 0x48af1000  qmtc2.ni    $t7, $vf2
    ctx->pc = 0x14a288u;
    ctx->vu0_vf[2] = _mm_castsi128_ps(GPR_VEC(ctx, 15));
    // 0x14a28c: 0x48aa0800  qmtc2.ni    $t2, $vf1
    ctx->pc = 0x14a28cu;
    ctx->vu0_vf[1] = _mm_castsi128_ps(GPR_VEC(ctx, 10));
    // 0x14a290: 0x4be2e1bc  vmulax.xyzw $ACC, $vf28, $vf2x
    ctx->pc = 0x14a290u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[28], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x14a294: 0x4be1f0c8  vmaddx.xyzw $vf3, $vf30, $vf1x
    ctx->pc = 0x14a294u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[30], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[3] = _mm_blendv_ps(ctx->vu0_vf[3], res, _mm_castsi128_ps(mask)); }
    // 0x14a298: 0x4be1e1bc  vmulax.xyzw $ACC, $vf28, $vf1x
    ctx->pc = 0x14a298u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[28], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x14a29c: 0x4be2f70c  vmsubx.xyzw $vf28, $vf30, $vf2x
    ctx->pc = 0x14a29cu;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[30], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(0,0,0,0))); __m128 res = PS2_VSUB(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[28] = _mm_blendv_ps(ctx->vu0_vf[28], res, _mm_castsi128_ps(mask)); }
    // 0x14a2a0: 0x4bfe1b3c  vmove.xyzw  $vf30, $vf3
    ctx->pc = 0x14a2a0u;
    { __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[30] = _mm_blendv_ps(ctx->vu0_vf[30], ctx->vu0_vf[3], _mm_castsi128_ps(mask)); }
    // 0x14a2a4: 0x3c0e0038  lui         $t6, 0x38
    ctx->pc = 0x14a2a4u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)56 << 16));
    // 0x14a2a8: 0xc6230064  lwc1        $f3, 0x64($s1)
    ctx->pc = 0x14a2a8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 100)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x14a2ac: 0x25ceaa28  addiu       $t6, $t6, -0x55D8
    ctx->pc = 0x14a2acu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294945320));
    // 0x14a2b0: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x14a2b0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x14a2b4: 0xc5c20000  lwc1        $f2, 0x0($t6)
    ctx->pc = 0x14a2b4u;
    { uint32_t bits = FAST_READ32(0x37AA28u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x14a2b8: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x14a2b8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x14a2bc: 0x25efaa2c  addiu       $t7, $t7, -0x55D4
    ctx->pc = 0x14a2bcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294945324));
    // 0x14a2c0: 0x46001834  c.lt.s      $f3, $f0
    ctx->pc = 0x14a2c0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[3], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x14a2c4: 0x46021882  mul.s       $f2, $f3, $f2
    ctx->pc = 0x14a2c4u;
    ctx->f[2] = FPU_MUL_S(ctx->f[3], ctx->f[2]);
    // 0x14a2c8: 0xc5e10000  lwc1        $f1, 0x0($t7)
    ctx->pc = 0x14a2c8u;
    { uint32_t bits = FAST_READ32(0x37AA2Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x14a2cc: 0x0  nop
    ctx->pc = 0x14a2ccu;
    // NOP
    // 0x14a2d0: 0x0  nop
    ctx->pc = 0x14a2d0u;
    // NOP
    // 0x14a2d4: 0x46011083  div.s       $f2, $f2, $f1
    ctx->pc = 0x14a2d4u;
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[2] = FPU_DIV_S(ctx->f[2], ctx->f[1]); }
    // 0x14a2d8: 0x4502002b  bc1fl       . + 4 + (0x2B << 2)
    ctx->pc = 0x14A2D8u;
    {
        const bool branch_taken_0x14a2d8 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x14a2d8) {
            ctx->pc = 0x14A2DCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x14A2D8u;
            // 0x14a2dc: 0x3c0e0038  lui         $t6, 0x38 (Delay Slot)
            SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)56 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x14A388u;
            goto label_14a388;
        }
    }
    ctx->pc = 0x14A2E0u;
    // 0x14a2e0: 0x3c0e0038  lui         $t6, 0x38
    ctx->pc = 0x14a2e0u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)56 << 16));
    // 0x14a2e4: 0x25ceaa30  addiu       $t6, $t6, -0x55D0
    ctx->pc = 0x14a2e4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294945328));
label_14a2e8:
    // 0x14a2e8: 0xc5c00000  lwc1        $f0, 0x0($t6)
    ctx->pc = 0x14a2e8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 14), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x14a2ec: 0x46001000  add.s       $f0, $f2, $f0
    ctx->pc = 0x14a2ecu;
    ctx->f[0] = FPU_ADD_S(ctx->f[2], ctx->f[0]);
    // 0x14a2f0: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x14a2f0u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x14a2f4: 0x440b0800  mfc1        $t3, $f1
    ctx->pc = 0x14a2f4u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 11, bits); }
    // 0x14a2f8: 0x256d4000  addiu       $t5, $t3, 0x4000
    ctx->pc = 0x14a2f8u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 11), 16384));
    // 0x14a2fc: 0x31af4000  andi        $t7, $t5, 0x4000
    ctx->pc = 0x14a2fcu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 13) & (uint64_t)(uint16_t)16384);
    // 0x14a300: 0x11e00003  beqz        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x14A300u;
    {
        const bool branch_taken_0x14a300 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x14A304u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14A300u;
        // 0x14a304: 0x316e3fff  andi        $t6, $t3, 0x3FFF (Delay Slot)
        SET_GPR_U64(ctx, 14, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)16383);
        ctx->in_delay_slot = false;
        if (branch_taken_0x14a300) {
            ctx->pc = 0x14A310u;
            goto label_14a310;
        }
    }
    ctx->pc = 0x14A308u;
    // 0x14a308: 0x240f4000  addiu       $t7, $zero, 0x4000
    ctx->pc = 0x14a308u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 16384));
    // 0x14a30c: 0x1ee7023  subu        $t6, $t7, $t6
    ctx->pc = 0x14a30cu;
    SET_GPR_S32(ctx, 14, (int32_t)SUB32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
label_14a310:
    // 0x14a310: 0x3c0f002c  lui         $t7, 0x2C
    ctx->pc = 0x14a310u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)44 << 16));
    // 0x14a314: 0xe7080  sll         $t6, $t6, 2
    ctx->pc = 0x14a314u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 14), 2));
    // 0x14a318: 0x25e97b40  addiu       $t1, $t7, 0x7B40
    ctx->pc = 0x14a318u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 15), 31552));
    // 0x14a31c: 0x31ad8000  andi        $t5, $t5, 0x8000
    ctx->pc = 0x14a31cu;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) & (uint64_t)(uint16_t)32768);
    // 0x14a320: 0x1c97021  addu        $t6, $t6, $t1
    ctx->pc = 0x14a320u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 9)));
    // 0x14a324: 0xd6c00  sll         $t5, $t5, 16
    ctx->pc = 0x14a324u;
    SET_GPR_S32(ctx, 13, (int32_t)SLL32(GPR_U32(ctx, 13), 16));
    // 0x14a328: 0x8dcc0000  lw          $t4, 0x0($t6)
    ctx->pc = 0x14a328u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x14a32c: 0x316f4000  andi        $t7, $t3, 0x4000
    ctx->pc = 0x14a32cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)16384);
    // 0x14a330: 0x316e3fff  andi        $t6, $t3, 0x3FFF
    ctx->pc = 0x14a330u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)16383);
    // 0x14a334: 0x11e00003  beqz        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x14A334u;
    {
        const bool branch_taken_0x14a334 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x14A338u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14A334u;
        // 0x14a338: 0x18d5025  or          $t2, $t4, $t5 (Delay Slot)
        SET_GPR_U64(ctx, 10, GPR_U64(ctx, 12) | GPR_U64(ctx, 13));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14a334) {
            ctx->pc = 0x14A344u;
            goto label_14a344;
        }
    }
    ctx->pc = 0x14A33Cu;
    // 0x14a33c: 0x240f4000  addiu       $t7, $zero, 0x4000
    ctx->pc = 0x14a33cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 16384));
    // 0x14a340: 0x1ee7023  subu        $t6, $t7, $t6
    ctx->pc = 0x14a340u;
    SET_GPR_S32(ctx, 14, (int32_t)SUB32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
label_14a344:
    // 0x14a344: 0xe7080  sll         $t6, $t6, 2
    ctx->pc = 0x14a344u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 14), 2));
    // 0x14a348: 0x316d8000  andi        $t5, $t3, 0x8000
    ctx->pc = 0x14a348u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)32768);
    // 0x14a34c: 0x1c97021  addu        $t6, $t6, $t1
    ctx->pc = 0x14a34cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 9)));
    // 0x14a350: 0xd6c00  sll         $t5, $t5, 16
    ctx->pc = 0x14a350u;
    SET_GPR_S32(ctx, 13, (int32_t)SLL32(GPR_U32(ctx, 13), 16));
    // 0x14a354: 0x8dcc0000  lw          $t4, 0x0($t6)
    ctx->pc = 0x14a354u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x14a358: 0x18d7825  or          $t7, $t4, $t5
    ctx->pc = 0x14a358u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 12) | GPR_U64(ctx, 13));
    // 0x14a35c: 0x48af1000  qmtc2.ni    $t7, $vf2
    ctx->pc = 0x14a35cu;
    ctx->vu0_vf[2] = _mm_castsi128_ps(GPR_VEC(ctx, 15));
    // 0x14a360: 0x48aa0800  qmtc2.ni    $t2, $vf1
    ctx->pc = 0x14a360u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(GPR_VEC(ctx, 10));
    // 0x14a364: 0x4be2f1bc  vmulax.xyzw $ACC, $vf30, $vf2x
    ctx->pc = 0x14a364u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[30], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x14a368: 0x4be1e8c8  vmaddx.xyzw $vf3, $vf29, $vf1x
    ctx->pc = 0x14a368u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[29], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[3] = _mm_blendv_ps(ctx->vu0_vf[3], res, _mm_castsi128_ps(mask)); }
    // 0x14a36c: 0x4be1f1bc  vmulax.xyzw $ACC, $vf30, $vf1x
    ctx->pc = 0x14a36cu;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[30], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x14a370: 0x4be2ef8c  vmsubx.xyzw $vf30, $vf29, $vf2x
    ctx->pc = 0x14a370u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[29], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(0,0,0,0))); __m128 res = PS2_VSUB(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[30] = _mm_blendv_ps(ctx->vu0_vf[30], res, _mm_castsi128_ps(mask)); }
    // 0x14a374: 0x4bfd1b3c  vmove.xyzw  $vf29, $vf3
    ctx->pc = 0x14a374u;
    { __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[29] = _mm_blendv_ps(ctx->vu0_vf[29], ctx->vu0_vf[3], _mm_castsi128_ps(mask)); }
    // 0x14a378: 0x8e2d0054  lw          $t5, 0x54($s1)
    ctx->pc = 0x14a378u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 84)));
    // 0x14a37c: 0x8e2e0058  lw          $t6, 0x58($s1)
    ctx->pc = 0x14a37cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 88)));
    // 0x14a380: 0x1000ff40  b           . + 4 + (-0xC0 << 2)
    ctx->pc = 0x14A380u;
    {
        const bool branch_taken_0x14a380 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14A384u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14A380u;
        // 0x14a384: 0x8e2f005c  lw          $t7, 0x5C($s1) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 92)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14a380) {
            ctx->pc = 0x14A084u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14a084;
        }
    }
    ctx->pc = 0x14A388u;
label_14a388:
    // 0x14a388: 0x1000ffd7  b           . + 4 + (-0x29 << 2)
    ctx->pc = 0x14A388u;
    {
        const bool branch_taken_0x14a388 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14A38Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14A388u;
        // 0x14a38c: 0x25ceaa34  addiu       $t6, $t6, -0x55CC (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294945332));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14a388) {
            ctx->pc = 0x14A2E8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14a2e8;
        }
    }
    ctx->pc = 0x14A390u;
label_14a390:
    // 0x14a390: 0x1000ffa0  b           . + 4 + (-0x60 << 2)
    ctx->pc = 0x14A390u;
    {
        const bool branch_taken_0x14a390 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14A394u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14A390u;
        // 0x14a394: 0x25ceaa34  addiu       $t6, $t6, -0x55CC (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294945332));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14a390) {
            ctx->pc = 0x14A214u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14a214;
        }
    }
    ctx->pc = 0x14A398u;
label_14a398:
    // 0x14a398: 0x1000ff88  b           . + 4 + (-0x78 << 2)
    ctx->pc = 0x14A398u;
    {
        const bool branch_taken_0x14a398 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14A39Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14A398u;
        // 0x14a39c: 0x25ceaa34  addiu       $t6, $t6, -0x55CC (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294945332));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14a398) {
            ctx->pc = 0x14A1BCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14a1bc;
        }
    }
    ctx->pc = 0x14A3A0u;
}
