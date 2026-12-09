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

// Function: sub_00162A50
// Address: 0x162a50 - 0x162d50
void sub_00162A50_0x162a50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00162A50_0x162a50");
#endif

    switch (ctx->pc) {
        case 0x162ac4u: goto label_162ac4;
        case 0x162accu: goto label_162acc;
        case 0x162adcu: goto label_162adc;
        case 0x162b04u: goto label_162b04;
        case 0x162b18u: goto label_162b18;
        case 0x162b50u: goto label_162b50;
        case 0x162b5cu: goto label_162b5c;
        case 0x162b9cu: goto label_162b9c;
        case 0x162ba8u: goto label_162ba8;
        case 0x162c04u: goto label_162c04;
        case 0x162c10u: goto label_162c10;
        case 0x162c20u: goto label_162c20;
        case 0x162c54u: goto label_162c54;
        case 0x162c60u: goto label_162c60;
        case 0x162c70u: goto label_162c70;
        case 0x162ca8u: goto label_162ca8;
        case 0x162cb8u: goto label_162cb8;
        case 0x162cc8u: goto label_162cc8;
        case 0x162d18u: goto label_162d18;
        case 0x162d24u: goto label_162d24;
        case 0x162d38u: goto label_162d38;
        default: break;
    }

    ctx->pc = 0x162a50u;

    // 0x162a50: 0x27bdff20  addiu       $sp, $sp, -0xE0
    ctx->pc = 0x162a50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967072));
    // 0x162a54: 0xffb00090  sd          $s0, 0x90($sp)
    ctx->pc = 0x162a54u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 16));
    // 0x162a58: 0xffb10098  sd          $s1, 0x98($sp)
    ctx->pc = 0x162a58u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 152), GPR_U64(ctx, 17));
    // 0x162a5c: 0xffb200a0  sd          $s2, 0xA0($sp)
    ctx->pc = 0x162a5cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 18));
    // 0x162a60: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x162a60u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x162a64: 0xffb300a8  sd          $s3, 0xA8($sp)
    ctx->pc = 0x162a64u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 168), GPR_U64(ctx, 19));
    // 0x162a68: 0x160882d  daddu       $s1, $t3, $zero
    ctx->pc = 0x162a68u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
    // 0x162a6c: 0xffb400b0  sd          $s4, 0xB0($sp)
    ctx->pc = 0x162a6cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 176), GPR_U64(ctx, 20));
    // 0x162a70: 0x140902d  daddu       $s2, $t2, $zero
    ctx->pc = 0x162a70u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x162a74: 0xffb500b8  sd          $s5, 0xB8($sp)
    ctx->pc = 0x162a74u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 184), GPR_U64(ctx, 21));
    // 0x162a78: 0x24130002  addiu       $s3, $zero, 0x2
    ctx->pc = 0x162a78u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x162a7c: 0xffb600c0  sd          $s6, 0xC0($sp)
    ctx->pc = 0x162a7cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 192), GPR_U64(ctx, 22));
    // 0x162a80: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x162a80u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x162a84: 0xffb700c8  sd          $s7, 0xC8($sp)
    ctx->pc = 0x162a84u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 200), GPR_U64(ctx, 23));
    // 0x162a88: 0x100a82d  daddu       $s5, $t0, $zero
    ctx->pc = 0x162a88u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x162a8c: 0xffbe00d0  sd          $fp, 0xD0($sp)
    ctx->pc = 0x162a8cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 208), GPR_U64(ctx, 30));
    // 0x162a90: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x162a90u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x162a94: 0xffbf00d8  sd          $ra, 0xD8($sp)
    ctx->pc = 0x162a94u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 216), GPR_U64(ctx, 31));
    // 0x162a98: 0xe0b82d  daddu       $s7, $a3, $zero
    ctx->pc = 0x162a98u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x162a9c: 0xafa50080  sw          $a1, 0x80($sp)
    ctx->pc = 0x162a9cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 128), GPR_U32(ctx, 5));
    // 0x162aa0: 0x11600004  beqz        $t3, . + 4 + (0x4 << 2)
    ctx->pc = 0x162AA0u;
    {
        const bool branch_taken_0x162aa0 = (GPR_U64(ctx, 11) == GPR_U64(ctx, 0));
        ctx->pc = 0x162AA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x162AA0u;
        // 0x162aa4: 0x120f02d  daddu       $fp, $t1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x162aa0) {
            ctx->pc = 0x162AB4u;
            goto label_162ab4;
        }
    }
    ctx->pc = 0x162AA8u;
    // 0x162aa8: 0x8d6f0000  lw          $t7, 0x0($t3)
    ctx->pc = 0x162aa8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 0)));
    // 0x162aac: 0x15e0000b  bnez        $t7, . + 4 + (0xB << 2)
    ctx->pc = 0x162AACu;
    {
        const bool branch_taken_0x162aac = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x162aac) {
            ctx->pc = 0x162ADCu;
            goto label_162adc;
        }
    }
    ctx->pc = 0x162AB4u;
label_162ab4:
    // 0x162ab4: 0x32af0004  andi        $t7, $s5, 0x4
    ctx->pc = 0x162ab4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)4);
    // 0x162ab8: 0x11e00097  beqz        $t7, . + 4 + (0x97 << 2)
    ctx->pc = 0x162AB8u;
    {
        const bool branch_taken_0x162ab8 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x162ABCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x162AB8u;
        // 0x162abc: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x162ab8) {
            ctx->pc = 0x162D18u;
            goto label_162d18;
        }
    }
    ctx->pc = 0x162AC0u;
    // 0x162ac0: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x162ac0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_162ac4:
    // 0x162ac4: 0xc058422  jal         func_161088
    ctx->pc = 0x162AC4u;
    SET_GPR_U32(ctx, 31, 0x162ACCu);
    ctx->pc = 0x161088u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x161088u, 0x162AC4u, 0x162ACCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x162ACCu;
label_162acc:
    // 0x162acc: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x162accu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x162ad0: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x162ad0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x162ad4: 0xc07ff43  jal         func_1FFD0C
    ctx->pc = 0x162AD4u;
    SET_GPR_U32(ctx, 31, 0x162ADCu);
    ctx->pc = 0x162AD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x162AD4u;
    // 0x162ad8: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FFD0Cu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFD0Cu, 0x162AD4u, 0x162ADCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x162ADCu;
label_162adc:
    // 0x162adc: 0x12200004  beqz        $s1, . + 4 + (0x4 << 2)
    ctx->pc = 0x162ADCu;
    {
        const bool branch_taken_0x162adc = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x162AE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x162ADCu;
        // 0x162ae0: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x162adc) {
            ctx->pc = 0x162AF0u;
            goto label_162af0;
        }
    }
    ctx->pc = 0x162AE4u;
    // 0x162ae4: 0x8e2e0000  lw          $t6, 0x0($s1)
    ctx->pc = 0x162ae4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x162ae8: 0x15cf000b  bne         $t6, $t7, . + 4 + (0xB << 2)
    ctx->pc = 0x162AE8u;
    {
        const bool branch_taken_0x162ae8 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        if (branch_taken_0x162ae8) {
            ctx->pc = 0x162B18u;
            goto label_162b18;
        }
    }
    ctx->pc = 0x162AF0u;
label_162af0:
    // 0x162af0: 0x240f0002  addiu       $t7, $zero, 0x2
    ctx->pc = 0x162af0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x162af4: 0x166f0008  bne         $s3, $t7, . + 4 + (0x8 << 2)
    ctx->pc = 0x162AF4u;
    {
        const bool branch_taken_0x162af4 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 15));
        if (branch_taken_0x162af4) {
            ctx->pc = 0x162B18u;
            goto label_162b18;
        }
    }
    ctx->pc = 0x162AFCu;
    // 0x162afc: 0xc058422  jal         func_161088
    ctx->pc = 0x162AFCu;
    SET_GPR_U32(ctx, 31, 0x162B04u);
    ctx->pc = 0x162B00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x162AFCu;
    // 0x162b00: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x161088u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x161088u, 0x162AFCu, 0x162B04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x162B04u;
label_162b04:
    // 0x162b04: 0x3c06003f  lui         $a2, 0x3F
    ctx->pc = 0x162b04u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)63 << 16));
    // 0x162b08: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x162b08u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x162b0c: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x162b0cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x162b10: 0xc059348  jal         func_164D20
    ctx->pc = 0x162B10u;
    SET_GPR_U32(ctx, 31, 0x162B18u);
    ctx->pc = 0x162B14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x162B10u;
    // 0x162b14: 0x24c6acd0  addiu       $a2, $a2, -0x5330 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294946000));
    ctx->in_delay_slot = false;
    ctx->pc = 0x164D20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x164D20u, 0x162B10u, 0x162B18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x162B18u;
label_162b18:
    // 0x162b18: 0x12200004  beqz        $s1, . + 4 + (0x4 << 2)
    ctx->pc = 0x162B18u;
    {
        const bool branch_taken_0x162b18 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x162B1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x162B18u;
        // 0x162b1c: 0x240f0002  addiu       $t7, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x162b18) {
            ctx->pc = 0x162B2Cu;
            goto label_162b2c;
        }
    }
    ctx->pc = 0x162B20u;
    // 0x162b20: 0x8e2e0000  lw          $t6, 0x0($s1)
    ctx->pc = 0x162b20u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x162b24: 0x15cf002a  bne         $t6, $t7, . + 4 + (0x2A << 2)
    ctx->pc = 0x162B24u;
    {
        const bool branch_taken_0x162b24 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        if (branch_taken_0x162b24) {
            ctx->pc = 0x162BD0u;
            goto label_162bd0;
        }
    }
    ctx->pc = 0x162B2Cu;
label_162b2c:
    // 0x162b2c: 0x240f0002  addiu       $t7, $zero, 0x2
    ctx->pc = 0x162b2cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x162b30: 0x166f0027  bne         $s3, $t7, . + 4 + (0x27 << 2)
    ctx->pc = 0x162B30u;
    {
        const bool branch_taken_0x162b30 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 15));
        if (branch_taken_0x162b30) {
            ctx->pc = 0x162BD0u;
            goto label_162bd0;
        }
    }
    ctx->pc = 0x162B38u;
    // 0x162b38: 0x16000007  bnez        $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x162B38u;
    {
        const bool branch_taken_0x162b38 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x162B3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x162B38u;
        // 0x162b3c: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x162b38) {
            ctx->pc = 0x162B58u;
            goto label_162b58;
        }
    }
    ctx->pc = 0x162B40u;
    // 0x162b40: 0x8fa50080  lw          $a1, 0x80($sp)
    ctx->pc = 0x162b40u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x162b44: 0x3c040004  lui         $a0, 0x4
    ctx->pc = 0x162b44u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)4 << 16));
    // 0x162b48: 0xc058b6a  jal         func_162DA8
    ctx->pc = 0x162B48u;
    SET_GPR_U32(ctx, 31, 0x162B50u);
    ctx->pc = 0x162B4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x162B48u;
    // 0x162b4c: 0x3c0302d  daddu       $a2, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x162DA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x162DA8u, 0x162B48u, 0x162B50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x162B50u;
label_162b50:
    // 0x162b50: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x162b50u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x162b54: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x162b54u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_162b58:
    // 0x162b58: 0x582d  daddu       $t3, $zero, $zero
    ctx->pc = 0x162b58u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_162b5c:
    // 0x162b5c: 0x316f000f  andi        $t7, $t3, 0xF
    ctx->pc = 0x162b5cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)15);
    // 0x162b60: 0x4b6821  addu        $t5, $v0, $t3
    ctx->pc = 0x162b60u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 11)));
    // 0x162b64: 0x24f7821  addu        $t7, $s2, $t7
    ctx->pc = 0x162b64u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 15)));
    // 0x162b68: 0x91ae0000  lbu         $t6, 0x0($t5)
    ctx->pc = 0x162b68u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 13), 0)));
    // 0x162b6c: 0x91ec0000  lbu         $t4, 0x0($t7)
    ctx->pc = 0x162b6cu;
    SET_GPR_ZE32(ctx, 12, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x162b70: 0x3ab6821  addu        $t5, $sp, $t3
    ctx->pc = 0x162b70u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 11)));
    // 0x162b74: 0x1cc7026  xor         $t6, $t6, $t4
    ctx->pc = 0x162b74u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) ^ GPR_U64(ctx, 12));
    // 0x162b78: 0x256b0001  addiu       $t3, $t3, 0x1
    ctx->pc = 0x162b78u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 1));
    // 0x162b7c: 0x2d6f0080  sltiu       $t7, $t3, 0x80
    ctx->pc = 0x162b7cu;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 11) < (uint64_t)(int64_t)(int32_t)128) ? 1 : 0);
    // 0x162b80: 0x15e0fff6  bnez        $t7, . + 4 + (-0xA << 2)
    ctx->pc = 0x162B80u;
    {
        const bool branch_taken_0x162b80 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x162B84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x162B80u;
        // 0x162b84: 0xa1ae0000  sb          $t6, 0x0($t5) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 13), 0), (uint8_t)GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x162b80) {
            ctx->pc = 0x162B5Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_162b5c;
        }
    }
    ctx->pc = 0x162B88u;
    // 0x162b88: 0x3c10003f  lui         $s0, 0x3F
    ctx->pc = 0x162b88u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)63 << 16));
    // 0x162b8c: 0x24050010  addiu       $a1, $zero, 0x10
    ctx->pc = 0x162b8cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x162b90: 0x2606acd0  addiu       $a2, $s0, -0x5330
    ctx->pc = 0x162b90u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 4294946000));
    // 0x162b94: 0xc058f76  jal         func_163DD8
    ctx->pc = 0x162B94u;
    SET_GPR_U32(ctx, 31, 0x162B9Cu);
    ctx->pc = 0x162B98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x162B94u;
    // 0x162b98: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x163DD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x163DD8u, 0x162B94u, 0x162B9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x162B9Cu;
label_162b9c:
    // 0x162b9c: 0x24130002  addiu       $s3, $zero, 0x2
    ctx->pc = 0x162b9cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x162ba0: 0xc058422  jal         func_161088
    ctx->pc = 0x162BA0u;
    SET_GPR_U32(ctx, 31, 0x162BA8u);
    ctx->pc = 0x162BA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x162BA0u;
    // 0x162ba4: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x161088u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x161088u, 0x162BA0u, 0x162BA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x162BA8u;
label_162ba8:
    // 0x162ba8: 0x2e21021  addu        $v0, $s7, $v0
    ctx->pc = 0x162ba8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 2)));
    // 0x162bac: 0x260facd0  addiu       $t7, $s0, -0x5330
    ctx->pc = 0x162bacu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 16), 4294946000));
    // 0x162bb0: 0x69ec0007  ldl         $t4, 0x7($t7)
    ctx->pc = 0x162bb0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 15), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 12, (GPR_U64(ctx, 12) & keepMask) | (mem << shift)); }
    // 0x162bb4: 0x6dec0000  ldr         $t4, 0x0($t7)
    ctx->pc = 0x162bb4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 15), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 12, (GPR_U64(ctx, 12) & keepMask) | (mem >> shift)); }
    // 0x162bb8: 0x69ed000f  ldl         $t5, 0xF($t7)
    ctx->pc = 0x162bb8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 15), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 13, (GPR_U64(ctx, 13) & keepMask) | (mem << shift)); }
    // 0x162bbc: 0x6ded0008  ldr         $t5, 0x8($t7)
    ctx->pc = 0x162bbcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 15), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 13, (GPR_U64(ctx, 13) & keepMask) | (mem >> shift)); }
    // 0x162bc0: 0xb04c0007  sdl         $t4, 0x7($v0)
    ctx->pc = 0x162bc0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 12); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x162bc4: 0xb44c0000  sdr         $t4, 0x0($v0)
    ctx->pc = 0x162bc4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 12); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x162bc8: 0xb04d000f  sdl         $t5, 0xF($v0)
    ctx->pc = 0x162bc8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 13); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x162bcc: 0xb44d0008  sdr         $t5, 0x8($v0)
    ctx->pc = 0x162bccu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 13); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_162bd0:
    // 0x162bd0: 0x12200004  beqz        $s1, . + 4 + (0x4 << 2)
    ctx->pc = 0x162BD0u;
    {
        const bool branch_taken_0x162bd0 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x162BD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x162BD0u;
        // 0x162bd4: 0x240f0003  addiu       $t7, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x162bd0) {
            ctx->pc = 0x162BE4u;
            goto label_162be4;
        }
    }
    ctx->pc = 0x162BD8u;
    // 0x162bd8: 0x8e2e0000  lw          $t6, 0x0($s1)
    ctx->pc = 0x162bd8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x162bdc: 0x15cf0010  bne         $t6, $t7, . + 4 + (0x10 << 2)
    ctx->pc = 0x162BDCu;
    {
        const bool branch_taken_0x162bdc = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        if (branch_taken_0x162bdc) {
            ctx->pc = 0x162C20u;
            goto label_162c20;
        }
    }
    ctx->pc = 0x162BE4u;
label_162be4:
    // 0x162be4: 0x240f0002  addiu       $t7, $zero, 0x2
    ctx->pc = 0x162be4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x162be8: 0x166f000d  bne         $s3, $t7, . + 4 + (0xD << 2)
    ctx->pc = 0x162BE8u;
    {
        const bool branch_taken_0x162be8 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 15));
        if (branch_taken_0x162be8) {
            ctx->pc = 0x162C20u;
            goto label_162c20;
        }
    }
    ctx->pc = 0x162BF0u;
    // 0x162bf0: 0x16c00005  bnez        $s6, . + 4 + (0x5 << 2)
    ctx->pc = 0x162BF0u;
    {
        const bool branch_taken_0x162bf0 = (GPR_U64(ctx, 22) != GPR_U64(ctx, 0));
        ctx->pc = 0x162BF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x162BF0u;
        // 0x162bf4: 0x8fa50080  lw          $a1, 0x80($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x162bf0) {
            ctx->pc = 0x162C08u;
            goto label_162c08;
        }
    }
    ctx->pc = 0x162BF8u;
    // 0x162bf8: 0x3c040002  lui         $a0, 0x2
    ctx->pc = 0x162bf8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)2 << 16));
    // 0x162bfc: 0xc058b6a  jal         func_162DA8
    ctx->pc = 0x162BFCu;
    SET_GPR_U32(ctx, 31, 0x162C04u);
    ctx->pc = 0x162C00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x162BFCu;
    // 0x162c00: 0x3c0302d  daddu       $a2, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x162DA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x162DA8u, 0x162BFCu, 0x162C04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x162C04u;
label_162c04:
    // 0x162c04: 0x40b02d  daddu       $s6, $v0, $zero
    ctx->pc = 0x162c04u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_162c08:
    // 0x162c08: 0xc058422  jal         func_161088
    ctx->pc = 0x162C08u;
    SET_GPR_U32(ctx, 31, 0x162C10u);
    ctx->pc = 0x162C0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x162C08u;
    // 0x162c0c: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x161088u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x161088u, 0x162C08u, 0x162C10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x162C10u;
label_162c10:
    // 0x162c10: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x162c10u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x162c14: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x162c14u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x162c18: 0xc058e2a  jal         func_1638A8
    ctx->pc = 0x162C18u;
    SET_GPR_U32(ctx, 31, 0x162C20u);
    ctx->pc = 0x162C1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x162C18u;
    // 0x162c1c: 0x2e0302d  daddu       $a2, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1638A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1638A8u, 0x162C18u, 0x162C20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x162C20u;
label_162c20:
    // 0x162c20: 0x12200004  beqz        $s1, . + 4 + (0x4 << 2)
    ctx->pc = 0x162C20u;
    {
        const bool branch_taken_0x162c20 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x162C24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x162C20u;
        // 0x162c24: 0x240f0004  addiu       $t7, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x162c20) {
            ctx->pc = 0x162C34u;
            goto label_162c34;
        }
    }
    ctx->pc = 0x162C28u;
    // 0x162c28: 0x8e2e0000  lw          $t6, 0x0($s1)
    ctx->pc = 0x162c28u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x162c2c: 0x15cf0010  bne         $t6, $t7, . + 4 + (0x10 << 2)
    ctx->pc = 0x162C2Cu;
    {
        const bool branch_taken_0x162c2c = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        if (branch_taken_0x162c2c) {
            ctx->pc = 0x162C70u;
            goto label_162c70;
        }
    }
    ctx->pc = 0x162C34u;
label_162c34:
    // 0x162c34: 0x240f0002  addiu       $t7, $zero, 0x2
    ctx->pc = 0x162c34u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x162c38: 0x166f000d  bne         $s3, $t7, . + 4 + (0xD << 2)
    ctx->pc = 0x162C38u;
    {
        const bool branch_taken_0x162c38 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 15));
        if (branch_taken_0x162c38) {
            ctx->pc = 0x162C70u;
            goto label_162c70;
        }
    }
    ctx->pc = 0x162C40u;
    // 0x162c40: 0x16c00005  bnez        $s6, . + 4 + (0x5 << 2)
    ctx->pc = 0x162C40u;
    {
        const bool branch_taken_0x162c40 = (GPR_U64(ctx, 22) != GPR_U64(ctx, 0));
        ctx->pc = 0x162C44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x162C40u;
        // 0x162c44: 0x8fa50080  lw          $a1, 0x80($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x162c40) {
            ctx->pc = 0x162C58u;
            goto label_162c58;
        }
    }
    ctx->pc = 0x162C48u;
    // 0x162c48: 0x3c040002  lui         $a0, 0x2
    ctx->pc = 0x162c48u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)2 << 16));
    // 0x162c4c: 0xc058b6a  jal         func_162DA8
    ctx->pc = 0x162C4Cu;
    SET_GPR_U32(ctx, 31, 0x162C54u);
    ctx->pc = 0x162C50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x162C4Cu;
    // 0x162c50: 0x3c0302d  daddu       $a2, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x162DA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x162DA8u, 0x162C4Cu, 0x162C54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x162C54u;
label_162c54:
    // 0x162c54: 0x40b02d  daddu       $s6, $v0, $zero
    ctx->pc = 0x162c54u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_162c58:
    // 0x162c58: 0xc058422  jal         func_161088
    ctx->pc = 0x162C58u;
    SET_GPR_U32(ctx, 31, 0x162C60u);
    ctx->pc = 0x162C5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x162C58u;
    // 0x162c5c: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x161088u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x161088u, 0x162C58u, 0x162C60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x162C60u;
label_162c60:
    // 0x162c60: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x162c60u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x162c64: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x162c64u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x162c68: 0xc058e32  jal         func_1638C8
    ctx->pc = 0x162C68u;
    SET_GPR_U32(ctx, 31, 0x162C70u);
    ctx->pc = 0x162C6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x162C68u;
    // 0x162c6c: 0x2e0302d  daddu       $a2, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1638C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1638C8u, 0x162C68u, 0x162C70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x162C70u;
label_162c70:
    // 0x162c70: 0x12200004  beqz        $s1, . + 4 + (0x4 << 2)
    ctx->pc = 0x162C70u;
    {
        const bool branch_taken_0x162c70 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x162C74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x162C70u;
        // 0x162c74: 0x240f0005  addiu       $t7, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x162c70) {
            ctx->pc = 0x162C84u;
            goto label_162c84;
        }
    }
    ctx->pc = 0x162C78u;
    // 0x162c78: 0x8e2e0000  lw          $t6, 0x0($s1)
    ctx->pc = 0x162c78u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x162c7c: 0x15cf0012  bne         $t6, $t7, . + 4 + (0x12 << 2)
    ctx->pc = 0x162C7Cu;
    {
        const bool branch_taken_0x162c7c = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        if (branch_taken_0x162c7c) {
            ctx->pc = 0x162CC8u;
            goto label_162cc8;
        }
    }
    ctx->pc = 0x162C84u;
label_162c84:
    // 0x162c84: 0x240f0002  addiu       $t7, $zero, 0x2
    ctx->pc = 0x162c84u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x162c88: 0x166f000f  bne         $s3, $t7, . + 4 + (0xF << 2)
    ctx->pc = 0x162C88u;
    {
        const bool branch_taken_0x162c88 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 15));
        if (branch_taken_0x162c88) {
            ctx->pc = 0x162CC8u;
            goto label_162cc8;
        }
    }
    ctx->pc = 0x162C90u;
    // 0x162c90: 0x16c00007  bnez        $s6, . + 4 + (0x7 << 2)
    ctx->pc = 0x162C90u;
    {
        const bool branch_taken_0x162c90 = (GPR_U64(ctx, 22) != GPR_U64(ctx, 0));
        ctx->pc = 0x162C94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x162C90u;
        // 0x162c94: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x162c90) {
            ctx->pc = 0x162CB0u;
            goto label_162cb0;
        }
    }
    ctx->pc = 0x162C98u;
    // 0x162c98: 0x8fa50080  lw          $a1, 0x80($sp)
    ctx->pc = 0x162c98u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x162c9c: 0x3c0302d  daddu       $a2, $fp, $zero
    ctx->pc = 0x162c9cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x162ca0: 0xc058b6a  jal         func_162DA8
    ctx->pc = 0x162CA0u;
    SET_GPR_U32(ctx, 31, 0x162CA8u);
    ctx->pc = 0x162CA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x162CA0u;
    // 0x162ca4: 0x3c040002  lui         $a0, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)2 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x162DA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x162DA8u, 0x162CA0u, 0x162CA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x162CA8u;
label_162ca8:
    // 0x162ca8: 0x40b02d  daddu       $s6, $v0, $zero
    ctx->pc = 0x162ca8u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x162cac: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x162cacu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_162cb0:
    // 0x162cb0: 0xc058422  jal         func_161088
    ctx->pc = 0x162CB0u;
    SET_GPR_U32(ctx, 31, 0x162CB8u);
    ctx->pc = 0x162CB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x162CB0u;
    // 0x162cb4: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x161088u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x161088u, 0x162CB0u, 0x162CB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x162CB8u;
label_162cb8:
    // 0x162cb8: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x162cb8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x162cbc: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x162cbcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x162cc0: 0xc058e3a  jal         func_1638E8
    ctx->pc = 0x162CC0u;
    SET_GPR_U32(ctx, 31, 0x162CC8u);
    ctx->pc = 0x162CC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x162CC0u;
    // 0x162cc4: 0x2e0302d  daddu       $a2, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1638E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1638E8u, 0x162CC0u, 0x162CC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x162CC8u;
label_162cc8:
    // 0x162cc8: 0x12200006  beqz        $s1, . + 4 + (0x6 << 2)
    ctx->pc = 0x162CC8u;
    {
        const bool branch_taken_0x162cc8 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x162CCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x162CC8u;
        // 0x162ccc: 0x240f0002  addiu       $t7, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x162cc8) {
            ctx->pc = 0x162CE4u;
            goto label_162ce4;
        }
    }
    ctx->pc = 0x162CD0u;
    // 0x162cd0: 0x166f0005  bne         $s3, $t7, . + 4 + (0x5 << 2)
    ctx->pc = 0x162CD0u;
    {
        const bool branch_taken_0x162cd0 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 15));
        ctx->pc = 0x162CD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x162CD0u;
        // 0x162cd4: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x162cd0) {
            ctx->pc = 0x162CE8u;
            goto label_162ce8;
        }
    }
    ctx->pc = 0x162CD8u;
    // 0x162cd8: 0x8e2f0000  lw          $t7, 0x0($s1)
    ctx->pc = 0x162cd8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x162cdc: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x162cdcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x162ce0: 0xae2f0000  sw          $t7, 0x0($s1)
    ctx->pc = 0x162ce0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 15));
label_162ce4:
    // 0x162ce4: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x162ce4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_162ce8:
    // 0x162ce8: 0xdfb00090  ld          $s0, 0x90($sp)
    ctx->pc = 0x162ce8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x162cec: 0xdfb10098  ld          $s1, 0x98($sp)
    ctx->pc = 0x162cecu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 152)));
    // 0x162cf0: 0xdfb200a0  ld          $s2, 0xA0($sp)
    ctx->pc = 0x162cf0u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x162cf4: 0xdfb300a8  ld          $s3, 0xA8($sp)
    ctx->pc = 0x162cf4u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 168)));
    // 0x162cf8: 0xdfb400b0  ld          $s4, 0xB0($sp)
    ctx->pc = 0x162cf8u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x162cfc: 0xdfb500b8  ld          $s5, 0xB8($sp)
    ctx->pc = 0x162cfcu;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 184)));
    // 0x162d00: 0xdfb600c0  ld          $s6, 0xC0($sp)
    ctx->pc = 0x162d00u;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x162d04: 0xdfb700c8  ld          $s7, 0xC8($sp)
    ctx->pc = 0x162d04u;
    SET_GPR_U64(ctx, 23, READ64(ADD32(GPR_U32(ctx, 29), 200)));
    // 0x162d08: 0xdfbe00d0  ld          $fp, 0xD0($sp)
    ctx->pc = 0x162d08u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x162d0c: 0xdfbf00d8  ld          $ra, 0xD8($sp)
    ctx->pc = 0x162d0cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 216)));
    // 0x162d10: 0x3e00008  jr          $ra
    ctx->pc = 0x162D10u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x162D14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x162D10u;
        // 0x162d14: 0x27bd00e0  addiu       $sp, $sp, 0xE0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x162D10u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x162D18u;
label_162d18:
    // 0x162d18: 0x3c040002  lui         $a0, 0x2
    ctx->pc = 0x162d18u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)2 << 16));
    // 0x162d1c: 0xc058b6a  jal         func_162DA8
    ctx->pc = 0x162D1Cu;
    SET_GPR_U32(ctx, 31, 0x162D24u);
    ctx->pc = 0x162D20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x162D1Cu;
    // 0x162d20: 0x3c0302d  daddu       $a2, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x162DA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x162DA8u, 0x162D1Cu, 0x162D24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x162D24u;
label_162d24:
    // 0x162d24: 0x8fa50080  lw          $a1, 0x80($sp)
    ctx->pc = 0x162d24u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x162d28: 0x40b02d  daddu       $s6, $v0, $zero
    ctx->pc = 0x162d28u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x162d2c: 0x3c040004  lui         $a0, 0x4
    ctx->pc = 0x162d2cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)4 << 16));
    // 0x162d30: 0xc058b6a  jal         func_162DA8
    ctx->pc = 0x162D30u;
    SET_GPR_U32(ctx, 31, 0x162D38u);
    ctx->pc = 0x162D34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x162D30u;
    // 0x162d34: 0x3c0302d  daddu       $a2, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x162DA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x162DA8u, 0x162D30u, 0x162D38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x162D38u;
label_162d38:
    // 0x162d38: 0x12c00003  beqz        $s6, . + 4 + (0x3 << 2)
    ctx->pc = 0x162D38u;
    {
        const bool branch_taken_0x162d38 = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        ctx->pc = 0x162D3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x162D38u;
        // 0x162d3c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x162d38) {
            ctx->pc = 0x162D48u;
            goto label_162d48;
        }
    }
    ctx->pc = 0x162D40u;
    // 0x162d40: 0x1440ff60  bnez        $v0, . + 4 + (-0xA0 << 2)
    ctx->pc = 0x162D40u;
    {
        const bool branch_taken_0x162d40 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x162D44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x162D40u;
        // 0x162d44: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x162d40) {
            ctx->pc = 0x162AC4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_162ac4;
        }
    }
    ctx->pc = 0x162D48u;
label_162d48:
    // 0x162d48: 0x1000ff64  b           . + 4 + (-0x9C << 2)
    ctx->pc = 0x162D48u;
    {
        const bool branch_taken_0x162d48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x162D4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x162D48u;
        // 0x162d4c: 0x2413fffd  addiu       $s3, $zero, -0x3 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967293));
        ctx->in_delay_slot = false;
        if (branch_taken_0x162d48) {
            ctx->pc = 0x162ADCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_162adc;
        }
    }
    ctx->pc = 0x162D50u;
}
