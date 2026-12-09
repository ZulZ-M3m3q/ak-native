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

// Function: sub_00194A88
// Address: 0x194a88 - 0x194c28
void sub_00194A88_0x194a88(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00194A88_0x194a88");
#endif

    switch (ctx->pc) {
        case 0x194a88u: goto label_194a88;
        case 0x194a8cu: goto label_194a8c;
        case 0x194a90u: goto label_194a90;
        case 0x194a94u: goto label_194a94;
        case 0x194a98u: goto label_194a98;
        case 0x194a9cu: goto label_194a9c;
        case 0x194aa0u: goto label_194aa0;
        case 0x194aa4u: goto label_194aa4;
        case 0x194aa8u: goto label_194aa8;
        case 0x194aacu: goto label_194aac;
        case 0x194ab0u: goto label_194ab0;
        case 0x194ab4u: goto label_194ab4;
        case 0x194ab8u: goto label_194ab8;
        case 0x194abcu: goto label_194abc;
        case 0x194ac0u: goto label_194ac0;
        case 0x194ac4u: goto label_194ac4;
        case 0x194ac8u: goto label_194ac8;
        case 0x194accu: goto label_194acc;
        case 0x194ad0u: goto label_194ad0;
        case 0x194ad4u: goto label_194ad4;
        case 0x194ad8u: goto label_194ad8;
        case 0x194adcu: goto label_194adc;
        case 0x194ae0u: goto label_194ae0;
        case 0x194ae4u: goto label_194ae4;
        case 0x194ae8u: goto label_194ae8;
        case 0x194aecu: goto label_194aec;
        case 0x194af0u: goto label_194af0;
        case 0x194af4u: goto label_194af4;
        case 0x194af8u: goto label_194af8;
        case 0x194afcu: goto label_194afc;
        case 0x194b00u: goto label_194b00;
        case 0x194b04u: goto label_194b04;
        case 0x194b08u: goto label_194b08;
        case 0x194b0cu: goto label_194b0c;
        case 0x194b10u: goto label_194b10;
        case 0x194b14u: goto label_194b14;
        case 0x194b18u: goto label_194b18;
        case 0x194b1cu: goto label_194b1c;
        case 0x194b20u: goto label_194b20;
        case 0x194b24u: goto label_194b24;
        case 0x194b28u: goto label_194b28;
        case 0x194b2cu: goto label_194b2c;
        case 0x194b30u: goto label_194b30;
        case 0x194b34u: goto label_194b34;
        case 0x194b38u: goto label_194b38;
        case 0x194b3cu: goto label_194b3c;
        case 0x194b40u: goto label_194b40;
        case 0x194b44u: goto label_194b44;
        case 0x194b48u: goto label_194b48;
        case 0x194b4cu: goto label_194b4c;
        case 0x194b50u: goto label_194b50;
        case 0x194b54u: goto label_194b54;
        case 0x194b58u: goto label_194b58;
        case 0x194b5cu: goto label_194b5c;
        case 0x194b60u: goto label_194b60;
        case 0x194b64u: goto label_194b64;
        case 0x194b68u: goto label_194b68;
        case 0x194b6cu: goto label_194b6c;
        case 0x194b70u: goto label_194b70;
        case 0x194b74u: goto label_194b74;
        case 0x194b78u: goto label_194b78;
        case 0x194b7cu: goto label_194b7c;
        case 0x194b80u: goto label_194b80;
        case 0x194b84u: goto label_194b84;
        case 0x194b88u: goto label_194b88;
        case 0x194b8cu: goto label_194b8c;
        case 0x194b90u: goto label_194b90;
        case 0x194b94u: goto label_194b94;
        case 0x194b98u: goto label_194b98;
        case 0x194b9cu: goto label_194b9c;
        case 0x194ba0u: goto label_194ba0;
        case 0x194ba4u: goto label_194ba4;
        case 0x194ba8u: goto label_194ba8;
        case 0x194bacu: goto label_194bac;
        case 0x194bb0u: goto label_194bb0;
        case 0x194bb4u: goto label_194bb4;
        case 0x194bb8u: goto label_194bb8;
        case 0x194bbcu: goto label_194bbc;
        case 0x194bc0u: goto label_194bc0;
        case 0x194bc4u: goto label_194bc4;
        case 0x194bc8u: goto label_194bc8;
        case 0x194bccu: goto label_194bcc;
        case 0x194bd0u: goto label_194bd0;
        case 0x194bd4u: goto label_194bd4;
        case 0x194bd8u: goto label_194bd8;
        case 0x194bdcu: goto label_194bdc;
        case 0x194be0u: goto label_194be0;
        case 0x194be4u: goto label_194be4;
        case 0x194be8u: goto label_194be8;
        case 0x194becu: goto label_194bec;
        case 0x194bf0u: goto label_194bf0;
        case 0x194bf4u: goto label_194bf4;
        case 0x194bf8u: goto label_194bf8;
        case 0x194bfcu: goto label_194bfc;
        case 0x194c00u: goto label_194c00;
        case 0x194c04u: goto label_194c04;
        case 0x194c08u: goto label_194c08;
        case 0x194c0cu: goto label_194c0c;
        case 0x194c10u: goto label_194c10;
        case 0x194c14u: goto label_194c14;
        case 0x194c18u: goto label_194c18;
        case 0x194c1cu: goto label_194c1c;
        case 0x194c20u: goto label_194c20;
        case 0x194c24u: goto label_194c24;
        default: break;
    }

    ctx->pc = 0x194a88u;

label_194a88:
    // 0x194a88: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x194a88u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_194a8c:
    // 0x194a8c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x194a8cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_194a90:
    // 0x194a90: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x194a90u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
label_194a94:
    // 0x194a94: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x194a94u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
label_194a98:
    // 0x194a98: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x194a98u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_194a9c:
    // 0x194a9c: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x194a9cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
label_194aa0:
    // 0x194aa0: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x194aa0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_194aa4:
    // 0x194aa4: 0xffb40020  sd          $s4, 0x20($sp)
    ctx->pc = 0x194aa4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 20));
label_194aa8:
    // 0x194aa8: 0x24b20010  addiu       $s2, $a1, 0x10
    ctx->pc = 0x194aa8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 5), 16));
label_194aac:
    // 0x194aac: 0xffbf0028  sd          $ra, 0x28($sp)
    ctx->pc = 0x194aacu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 31));
label_194ab0:
    // 0x194ab0: 0x8caf0010  lw          $t7, 0x10($a1)
    ctx->pc = 0x194ab0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 16)));
label_194ab4:
    // 0x194ab4: 0x8de2000c  lw          $v0, 0xC($t7)
    ctx->pc = 0x194ab4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 12)));
label_194ab8:
    // 0x194ab8: 0x40f809  jalr        $v0
label_194abc:
    if (ctx->pc == 0x194ABCu) {
        ctx->pc = 0x194ABCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x194AB8u;
        // 0x194abc: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x194AC0u;
        goto label_194ac0;
    }
    ctx->pc = 0x194AB8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x194AC0u);
        ctx->pc = 0x194ABCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x194AB8u;
        // 0x194abc: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x194AB8u, 0x194AC0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x194AC0u;
label_194ac0:
    // 0x194ac0: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
label_194ac4:
    if (ctx->pc == 0x194AC4u) {
        ctx->pc = 0x194AC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x194AC0u;
        // 0x194ac4: 0x3c050037  lui         $a1, 0x37 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)55 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x194AC8u;
        goto label_194ac8;
    }
    ctx->pc = 0x194AC0u;
    {
        const bool branch_taken_0x194ac0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x194AC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x194AC0u;
        // 0x194ac4: 0x3c050037  lui         $a1, 0x37 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)55 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x194ac0) {
            ctx->pc = 0x194AF0u;
            goto label_194af0;
        }
    }
    ctx->pc = 0x194AC8u;
label_194ac8:
    // 0x194ac8: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x194ac8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
label_194acc:
    // 0x194acc: 0x24a5be00  addiu       $a1, $a1, -0x4200
    ctx->pc = 0x194accu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294950400));
label_194ad0:
    // 0x194ad0: 0x2406009a  addiu       $a2, $zero, 0x9A
    ctx->pc = 0x194ad0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 154));
label_194ad4:
    // 0x194ad4: 0xc0833b4  jal         func_20CED0
label_194ad8:
    if (ctx->pc == 0x194AD8u) {
        ctx->pc = 0x194AD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x194AD4u;
        // 0x194ad8: 0x2484be28  addiu       $a0, $a0, -0x41D8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294950440));
        ctx->in_delay_slot = false;
        ctx->pc = 0x194ADCu;
        goto label_194adc;
    }
    ctx->pc = 0x194AD4u;
    SET_GPR_U32(ctx, 31, 0x194ADCu);
    ctx->pc = 0x194AD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x194AD4u;
    // 0x194ad8: 0x2484be28  addiu       $a0, $a0, -0x41D8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294950440));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x194AD4u, 0x194ADCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x194ADCu;
label_194adc:
    // 0x194adc: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x194adcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
label_194ae0:
    // 0x194ae0: 0xc0833b4  jal         func_20CED0
label_194ae4:
    if (ctx->pc == 0x194AE4u) {
        ctx->pc = 0x194AE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x194AE0u;
        // 0x194ae4: 0x2484be38  addiu       $a0, $a0, -0x41C8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294950456));
        ctx->in_delay_slot = false;
        ctx->pc = 0x194AE8u;
        goto label_194ae8;
    }
    ctx->pc = 0x194AE0u;
    SET_GPR_U32(ctx, 31, 0x194AE8u);
    ctx->pc = 0x194AE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x194AE0u;
    // 0x194ae4: 0x2484be38  addiu       $a0, $a0, -0x41C8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294950456));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x194AE0u, 0x194AE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x194AE8u;
label_194ae8:
    // 0x194ae8: 0x0  nop
    ctx->pc = 0x194ae8u;
    // NOP
label_194aec:
    // 0x194aec: 0xd  break       0
    ctx->pc = 0x194aecu;
    runtime->handleBreak(rdram, ctx);
label_194af0:
    // 0x194af0: 0x860f0408  lh          $t7, 0x408($s0)
    ctx->pc = 0x194af0u;
    SET_GPR_S32(ctx, 15, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 1032)));
label_194af4:
    // 0x194af4: 0x5e3000d  bgezl       $t7, . + 4 + (0xD << 2)
label_194af8:
    if (ctx->pc == 0x194AF8u) {
        ctx->pc = 0x194AF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x194AF4u;
        // 0x194af8: 0x960d0400  lhu         $t5, 0x400($s0) (Delay Slot)
        SET_GPR_ZE32(ctx, 13, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 1024)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x194AFCu;
        goto label_194afc;
    }
    ctx->pc = 0x194AF4u;
    {
        const bool branch_taken_0x194af4 = (GPR_S64(ctx, 15) >= 0);
        if (branch_taken_0x194af4) {
            ctx->pc = 0x194AF8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x194AF4u;
            // 0x194af8: 0x960d0400  lhu         $t5, 0x400($s0) (Delay Slot)
            SET_GPR_ZE32(ctx, 13, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 1024)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x194B2Cu;
            goto label_194b2c;
        }
    }
    ctx->pc = 0x194AFCu;
label_194afc:
    // 0x194afc: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x194afcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
label_194b00:
    // 0x194b00: 0x3c050037  lui         $a1, 0x37
    ctx->pc = 0x194b00u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)55 << 16));
label_194b04:
    // 0x194b04: 0x24a5be00  addiu       $a1, $a1, -0x4200
    ctx->pc = 0x194b04u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294950400));
label_194b08:
    // 0x194b08: 0x2406009b  addiu       $a2, $zero, 0x9B
    ctx->pc = 0x194b08u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 155));
label_194b0c:
    // 0x194b0c: 0xc0833b4  jal         func_20CED0
label_194b10:
    if (ctx->pc == 0x194B10u) {
        ctx->pc = 0x194B10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x194B0Cu;
        // 0x194b10: 0x2484be28  addiu       $a0, $a0, -0x41D8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294950440));
        ctx->in_delay_slot = false;
        ctx->pc = 0x194B14u;
        goto label_194b14;
    }
    ctx->pc = 0x194B0Cu;
    SET_GPR_U32(ctx, 31, 0x194B14u);
    ctx->pc = 0x194B10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x194B0Cu;
    // 0x194b10: 0x2484be28  addiu       $a0, $a0, -0x41D8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294950440));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x194B0Cu, 0x194B14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x194B14u;
label_194b14:
    // 0x194b14: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x194b14u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
label_194b18:
    // 0x194b18: 0xc0833b4  jal         func_20CED0
label_194b1c:
    if (ctx->pc == 0x194B1Cu) {
        ctx->pc = 0x194B1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x194B18u;
        // 0x194b1c: 0x2484be38  addiu       $a0, $a0, -0x41C8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294950456));
        ctx->in_delay_slot = false;
        ctx->pc = 0x194B20u;
        goto label_194b20;
    }
    ctx->pc = 0x194B18u;
    SET_GPR_U32(ctx, 31, 0x194B20u);
    ctx->pc = 0x194B1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x194B18u;
    // 0x194b1c: 0x2484be38  addiu       $a0, $a0, -0x41C8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294950456));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x194B18u, 0x194B20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x194B20u;
label_194b20:
    // 0x194b20: 0x0  nop
    ctx->pc = 0x194b20u;
    // NOP
label_194b24:
    // 0x194b24: 0xd  break       0
    ctx->pc = 0x194b24u;
    runtime->handleBreak(rdram, ctx);
label_194b28:
    // 0x194b28: 0x960d0400  lhu         $t5, 0x400($s0)
    ctx->pc = 0x194b28u;
    SET_GPR_ZE32(ctx, 13, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 1024)));
label_194b2c:
    // 0x194b2c: 0x240f0080  addiu       $t7, $zero, 0x80
    ctx->pc = 0x194b2cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
label_194b30:
    // 0x194b30: 0x11ed0032  beq         $t7, $t5, . + 4 + (0x32 << 2)
label_194b34:
    if (ctx->pc == 0x194B34u) {
        ctx->pc = 0x194B34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x194B30u;
        // 0x194b34: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x194B38u;
        goto label_194b38;
    }
    ctx->pc = 0x194B30u;
    {
        const bool branch_taken_0x194b30 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 13));
        ctx->pc = 0x194B34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x194B30u;
        // 0x194b34: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x194b30) {
            ctx->pc = 0x194BFCu;
            goto label_194bfc;
        }
    }
    ctx->pc = 0x194B38u;
label_194b38:
    // 0x194b38: 0x960e0402  lhu         $t6, 0x402($s0)
    ctx->pc = 0x194b38u;
    SET_GPR_ZE32(ctx, 14, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 1026)));
label_194b3c:
    // 0x194b3c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x194b3cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_194b40:
    // 0x194b40: 0x960f0404  lhu         $t7, 0x404($s0)
    ctx->pc = 0x194b40u;
    SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 1028)));
label_194b44:
    // 0x194b44: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x194b44u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_194b48:
    // 0x194b48: 0xa60d040a  sh          $t5, 0x40A($s0)
    ctx->pc = 0x194b48u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 1034), (uint16_t)GPR_U32(ctx, 13));
label_194b4c:
    // 0x194b4c: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x194b4cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_194b50:
    // 0x194b50: 0xa60e040c  sh          $t6, 0x40C($s0)
    ctx->pc = 0x194b50u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 1036), (uint16_t)GPR_U32(ctx, 14));
label_194b54:
    // 0x194b54: 0xc06533c  jal         func_194CF0
label_194b58:
    if (ctx->pc == 0x194B58u) {
        ctx->pc = 0x194B58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x194B54u;
        // 0x194b58: 0xa60f040e  sh          $t7, 0x40E($s0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 16), 1038), (uint16_t)GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x194B5Cu;
        goto label_194b5c;
    }
    ctx->pc = 0x194B54u;
    SET_GPR_U32(ctx, 31, 0x194B5Cu);
    ctx->pc = 0x194B58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x194B54u;
    // 0x194b58: 0xa60f040e  sh          $t7, 0x40E($s0) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 16), 1038), (uint16_t)GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x194CF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x194CF0u, 0x194B54u, 0x194B5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x194B5Cu;
label_194b5c:
    // 0x194b5c: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x194b5cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_194b60:
    // 0x194b60: 0x12800026  beqz        $s4, . + 4 + (0x26 << 2)
label_194b64:
    if (ctx->pc == 0x194B64u) {
        ctx->pc = 0x194B64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x194B60u;
        // 0x194b64: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x194B68u;
        goto label_194b68;
    }
    ctx->pc = 0x194B60u;
    {
        const bool branch_taken_0x194b60 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x194B64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x194B60u;
        // 0x194b64: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x194b60) {
            ctx->pc = 0x194BFCu;
            goto label_194bfc;
        }
    }
    ctx->pc = 0x194B68u;
label_194b68:
    // 0x194b68: 0x8e2f0000  lw          $t7, 0x0($s1)
    ctx->pc = 0x194b68u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_194b6c:
    // 0x194b6c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x194b6cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_194b70:
    // 0x194b70: 0x8de20038  lw          $v0, 0x38($t7)
    ctx->pc = 0x194b70u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 56)));
label_194b74:
    // 0x194b74: 0x40f809  jalr        $v0
label_194b78:
    if (ctx->pc == 0x194B78u) {
        ctx->pc = 0x194B78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x194B74u;
        // 0x194b78: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x194B7Cu;
        goto label_194b7c;
    }
    ctx->pc = 0x194B74u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x194B7Cu);
        ctx->pc = 0x194B78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x194B74u;
        // 0x194b78: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x194B74u, 0x194B7Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x194B7Cu;
label_194b7c:
    // 0x194b7c: 0x242782b  sltu        $t7, $s2, $v0
    ctx->pc = 0x194b7cu;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_194b80:
    // 0x194b80: 0x11e0000f  beqz        $t7, . + 4 + (0xF << 2)
label_194b84:
    if (ctx->pc == 0x194B84u) {
        ctx->pc = 0x194B84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x194B80u;
        // 0x194b84: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x194B88u;
        goto label_194b88;
    }
    ctx->pc = 0x194B80u;
    {
        const bool branch_taken_0x194b80 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x194B84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x194B80u;
        // 0x194b84: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x194b80) {
            ctx->pc = 0x194BC0u;
            goto label_194bc0;
        }
    }
    ctx->pc = 0x194B88u;
label_194b88:
    // 0x194b88: 0x8e2f0000  lw          $t7, 0x0($s1)
    ctx->pc = 0x194b88u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_194b8c:
    // 0x194b8c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x194b8cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_194b90:
    // 0x194b90: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x194b90u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_194b94:
    // 0x194b94: 0x8de2003c  lw          $v0, 0x3C($t7)
    ctx->pc = 0x194b94u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 60)));
label_194b98:
    // 0x194b98: 0x40f809  jalr        $v0
label_194b9c:
    if (ctx->pc == 0x194B9Cu) {
        ctx->pc = 0x194B9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x194B98u;
        // 0x194b9c: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x194BA0u;
        goto label_194ba0;
    }
    ctx->pc = 0x194B98u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x194BA0u);
        ctx->pc = 0x194B9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x194B98u;
        // 0x194b9c: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x194B98u, 0x194BA0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x194BA0u;
label_194ba0:
    // 0x194ba0: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x194ba0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_194ba4:
    // 0x194ba4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x194ba4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_194ba8:
    // 0x194ba8: 0xc06533c  jal         func_194CF0
label_194bac:
    if (ctx->pc == 0x194BACu) {
        ctx->pc = 0x194BACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x194BA8u;
        // 0x194bac: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x194BB0u;
        goto label_194bb0;
    }
    ctx->pc = 0x194BA8u;
    SET_GPR_U32(ctx, 31, 0x194BB0u);
    ctx->pc = 0x194BACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x194BA8u;
    // 0x194bac: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x194CF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x194CF0u, 0x194BA8u, 0x194BB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x194BB0u;
label_194bb0:
    // 0x194bb0: 0x1040001a  beqz        $v0, . + 4 + (0x1A << 2)
label_194bb4:
    if (ctx->pc == 0x194BB4u) {
        ctx->pc = 0x194BB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x194BB0u;
        // 0x194bb4: 0x253782b  sltu        $t7, $s2, $s3 (Delay Slot)
        SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 19)) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x194BB8u;
        goto label_194bb8;
    }
    ctx->pc = 0x194BB0u;
    {
        const bool branch_taken_0x194bb0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x194BB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x194BB0u;
        // 0x194bb4: 0x253782b  sltu        $t7, $s2, $s3 (Delay Slot)
        SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 19)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x194bb0) {
            ctx->pc = 0x194C1Cu;
            goto label_194c1c;
        }
    }
    ctx->pc = 0x194BB8u;
label_194bb8:
    // 0x194bb8: 0x55e0fff4  bnel        $t7, $zero, . + 4 + (-0xC << 2)
label_194bbc:
    if (ctx->pc == 0x194BBCu) {
        ctx->pc = 0x194BBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x194BB8u;
        // 0x194bbc: 0x8e2f0000  lw          $t7, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x194BC0u;
        goto label_194bc0;
    }
    ctx->pc = 0x194BB8u;
    {
        const bool branch_taken_0x194bb8 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x194bb8) {
            ctx->pc = 0x194BBCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x194BB8u;
            // 0x194bbc: 0x8e2f0000  lw          $t7, 0x0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x194B8Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_194b8c;
        }
    }
    ctx->pc = 0x194BC0u;
label_194bc0:
    // 0x194bc0: 0x960b0402  lhu         $t3, 0x402($s0)
    ctx->pc = 0x194bc0u;
    SET_GPR_ZE32(ctx, 11, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 1026)));
label_194bc4:
    // 0x194bc4: 0x316e001f  andi        $t6, $t3, 0x1F
    ctx->pc = 0x194bc4u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)31);
label_194bc8:
    // 0x194bc8: 0x11c0000b  beqz        $t6, . + 4 + (0xB << 2)
label_194bcc:
    if (ctx->pc == 0x194BCCu) {
        ctx->pc = 0x194BCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x194BC8u;
        // 0x194bcc: 0x240f0020  addiu       $t7, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x194BD0u;
        goto label_194bd0;
    }
    ctx->pc = 0x194BC8u;
    {
        const bool branch_taken_0x194bc8 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x194BCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x194BC8u;
        // 0x194bcc: 0x240f0020  addiu       $t7, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x194bc8) {
            ctx->pc = 0x194BF8u;
            goto label_194bf8;
        }
    }
    ctx->pc = 0x194BD0u;
label_194bd0:
    // 0x194bd0: 0x960c0408  lhu         $t4, 0x408($s0)
    ctx->pc = 0x194bd0u;
    SET_GPR_ZE32(ctx, 12, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 1032)));
label_194bd4:
    // 0x194bd4: 0x1ee7823  subu        $t7, $t7, $t6
    ctx->pc = 0x194bd4u;
    SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
label_194bd8:
    // 0x194bd8: 0xc6c00  sll         $t5, $t4, 16
    ctx->pc = 0x194bd8u;
    SET_GPR_S32(ctx, 13, (int32_t)SLL32(GPR_U32(ctx, 12), 16));
label_194bdc:
    // 0x194bdc: 0xd6c03  sra         $t5, $t5, 16
    ctx->pc = 0x194bdcu;
    SET_GPR_S32(ctx, 13, SRA32(GPR_S32(ctx, 13), 16));
label_194be0:
    // 0x194be0: 0x1af702a  slt         $t6, $t5, $t7
    ctx->pc = 0x194be0u;
    SET_GPR_U64(ctx, 14, ((int64_t)GPR_S64(ctx, 13) < (int64_t)GPR_S64(ctx, 15)) ? 1 : 0);
label_194be4:
    // 0x194be4: 0x1ae780b  movn        $t7, $t5, $t6
    ctx->pc = 0x194be4u;
    if (GPR_U64(ctx, 14) != 0) SET_GPR_VEC(ctx, 15, GPR_VEC(ctx, 13));
label_194be8:
    // 0x194be8: 0x18f6023  subu        $t4, $t4, $t7
    ctx->pc = 0x194be8u;
    SET_GPR_S32(ctx, 12, (int32_t)SUB32(GPR_U32(ctx, 12), GPR_U32(ctx, 15)));
label_194bec:
    // 0x194bec: 0x16f7821  addu        $t7, $t3, $t7
    ctx->pc = 0x194becu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 15)));
label_194bf0:
    // 0x194bf0: 0xa60c0408  sh          $t4, 0x408($s0)
    ctx->pc = 0x194bf0u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 1032), (uint16_t)GPR_U32(ctx, 12));
label_194bf4:
    // 0x194bf4: 0xa60f0402  sh          $t7, 0x402($s0)
    ctx->pc = 0x194bf4u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 1026), (uint16_t)GPR_U32(ctx, 15));
label_194bf8:
    // 0x194bf8: 0x280102d  daddu       $v0, $s4, $zero
    ctx->pc = 0x194bf8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_194bfc:
    // 0x194bfc: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x194bfcu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_194c00:
    // 0x194c00: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x194c00u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_194c04:
    // 0x194c04: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x194c04u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_194c08:
    // 0x194c08: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x194c08u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
label_194c0c:
    // 0x194c0c: 0xdfb40020  ld          $s4, 0x20($sp)
    ctx->pc = 0x194c0cu;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_194c10:
    // 0x194c10: 0xdfbf0028  ld          $ra, 0x28($sp)
    ctx->pc = 0x194c10u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 40)));
label_194c14:
    // 0x194c14: 0x3e00008  jr          $ra
label_194c18:
    if (ctx->pc == 0x194C18u) {
        ctx->pc = 0x194C18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x194C14u;
        // 0x194c18: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x194C1Cu;
        goto label_194c1c;
    }
    ctx->pc = 0x194C14u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x194C18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x194C14u;
        // 0x194c18: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x194C14u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x194C1Cu;
label_194c1c:
    // 0x194c1c: 0x1000fff7  b           . + 4 + (-0x9 << 2)
label_194c20:
    if (ctx->pc == 0x194C20u) {
        ctx->pc = 0x194C20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x194C1Cu;
        // 0x194c20: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x194C24u;
        goto label_194c24;
    }
    ctx->pc = 0x194C1Cu;
    {
        const bool branch_taken_0x194c1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x194C20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x194C1Cu;
        // 0x194c20: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x194c1c) {
            ctx->pc = 0x194BFCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_194bfc;
        }
    }
    ctx->pc = 0x194C24u;
label_194c24:
    // 0x194c24: 0x0  nop
    ctx->pc = 0x194c24u;
    // NOP
    ctx->pc = 0x194c28u;
}
