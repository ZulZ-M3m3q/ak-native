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

// Function: sub_0013F988
// Address: 0x13f988 - 0x13fae0
void sub_0013F988_0x13f988(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0013F988_0x13f988");
#endif

    switch (ctx->pc) {
        case 0x13f9c0u: goto label_13f9c0;
        case 0x13f9c8u: goto label_13f9c8;
        case 0x13f9e4u: goto label_13f9e4;
        case 0x13fa00u: goto label_13fa00;
        case 0x13fa08u: goto label_13fa08;
        case 0x13fa1cu: goto label_13fa1c;
        case 0x13fa4cu: goto label_13fa4c;
        case 0x13fa5cu: goto label_13fa5c;
        case 0x13fa70u: goto label_13fa70;
        case 0x13fa90u: goto label_13fa90;
        case 0x13faa4u: goto label_13faa4;
        case 0x13fabcu: goto label_13fabc;
        default: break;
    }

    ctx->pc = 0x13f988u;

    // 0x13f988: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x13f988u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x13f98c: 0x8f8f8c08  lw          $t7, -0x73F8($gp)
    ctx->pc = 0x13f98cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937608)));
    // 0x13f990: 0xffb00030  sd          $s0, 0x30($sp)
    ctx->pc = 0x13f990u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 16));
    // 0x13f994: 0x30a500ff  andi        $a1, $a1, 0xFF
    ctx->pc = 0x13f994u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x13f998: 0xffb10038  sd          $s1, 0x38($sp)
    ctx->pc = 0x13f998u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 17));
    // 0x13f99c: 0xffb20040  sd          $s2, 0x40($sp)
    ctx->pc = 0x13f99cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 18));
    // 0x13f9a0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x13f9a0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13f9a4: 0xffb30048  sd          $s3, 0x48($sp)
    ctx->pc = 0x13f9a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 72), GPR_U64(ctx, 19));
    // 0x13f9a8: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x13f9a8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13f9ac: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x13f9acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x13f9b0: 0x15e0000c  bnez        $t7, . + 4 + (0xC << 2)
    ctx->pc = 0x13F9B0u;
    {
        const bool branch_taken_0x13f9b0 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x13F9B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13F9B0u;
        // 0x13f9b4: 0xe0902d  daddu       $s2, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13f9b0) {
            ctx->pc = 0x13F9E4u;
            goto label_13f9e4;
        }
    }
    ctx->pc = 0x13F9B8u;
    // 0x13f9b8: 0x3c040036  lui         $a0, 0x36
    ctx->pc = 0x13f9b8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)54 << 16));
    // 0x13f9bc: 0x2484f780  addiu       $a0, $a0, -0x880
    ctx->pc = 0x13f9bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294965120));
label_13f9c0:
    // 0x13f9c0: 0xc0594ae  jal         func_1652B8
    ctx->pc = 0x13F9C0u;
    SET_GPR_U32(ctx, 31, 0x13F9C8u);
    ctx->pc = 0x1652B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1652B8u, 0x13F9C0u, 0x13F9C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13F9C8u;
label_13f9c8:
    // 0x13f9c8: 0xdfb00030  ld          $s0, 0x30($sp)
    ctx->pc = 0x13f9c8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x13f9cc: 0xdfb10038  ld          $s1, 0x38($sp)
    ctx->pc = 0x13f9ccu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x13f9d0: 0xdfb20040  ld          $s2, 0x40($sp)
    ctx->pc = 0x13f9d0u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x13f9d4: 0xdfb30048  ld          $s3, 0x48($sp)
    ctx->pc = 0x13f9d4u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x13f9d8: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x13f9d8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x13f9dc: 0x3e00008  jr          $ra
    ctx->pc = 0x13F9DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x13F9E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13F9DCu;
        // 0x13f9e0: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13F9DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x13F9E4u;
label_13f9e4:
    // 0x13f9e4: 0x91ef0048  lbu         $t7, 0x48($t7)
    ctx->pc = 0x13f9e4u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 72)));
    // 0x13f9e8: 0x11e00005  beqz        $t7, . + 4 + (0x5 << 2)
    ctx->pc = 0x13F9E8u;
    {
        const bool branch_taken_0x13f9e8 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x13f9e8) {
            ctx->pc = 0x13FA00u;
            goto label_13fa00;
        }
    }
    ctx->pc = 0x13F9F0u;
    // 0x13f9f0: 0x14a00003  bnez        $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x13F9F0u;
    {
        const bool branch_taken_0x13f9f0 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x13F9F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13F9F0u;
        // 0x13f9f4: 0x3c040036  lui         $a0, 0x36 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)54 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13f9f0) {
            ctx->pc = 0x13FA00u;
            goto label_13fa00;
        }
    }
    ctx->pc = 0x13F9F8u;
    // 0x13f9f8: 0x1000fff1  b           . + 4 + (-0xF << 2)
    ctx->pc = 0x13F9F8u;
    {
        const bool branch_taken_0x13f9f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x13F9FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13F9F8u;
        // 0x13f9fc: 0x2484f7b8  addiu       $a0, $a0, -0x848 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294965176));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13f9f8) {
            ctx->pc = 0x13F9C0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_13f9c0;
        }
    }
    ctx->pc = 0x13FA00u;
label_13fa00:
    // 0x13fa00: 0xc0807e6  jal         func_201F98
    ctx->pc = 0x13FA00u;
    SET_GPR_U32(ctx, 31, 0x13FA08u);
    ctx->pc = 0x13FA04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13FA00u;
    // 0x13fa04: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x201F98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x201F98u, 0x13FA00u, 0x13FA08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13FA08u;
label_13fa08:
    // 0x13fa08: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x13FA08u;
    {
        const bool branch_taken_0x13fa08 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x13FA0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13FA08u;
        // 0x13fa0c: 0x8f8e8c08  lw          $t6, -0x73F8($gp) (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937608)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13fa08) {
            ctx->pc = 0x13FA1Cu;
            goto label_13fa1c;
        }
    }
    ctx->pc = 0x13FA10u;
    // 0x13fa10: 0x3c040036  lui         $a0, 0x36
    ctx->pc = 0x13fa10u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)54 << 16));
    // 0x13fa14: 0x1000ffea  b           . + 4 + (-0x16 << 2)
    ctx->pc = 0x13FA14u;
    {
        const bool branch_taken_0x13fa14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x13FA18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13FA14u;
        // 0x13fa18: 0x2484f7e0  addiu       $a0, $a0, -0x820 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294965216));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13fa14) {
            ctx->pc = 0x13F9C0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_13f9c0;
        }
    }
    ctx->pc = 0x13FA1Cu;
label_13fa1c:
    // 0x13fa1c: 0x8dcf017c  lw          $t7, 0x17C($t6)
    ctx->pc = 0x13fa1cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 380)));
    // 0x13fa20: 0x15e0ffe9  bnez        $t7, . + 4 + (-0x17 << 2)
    ctx->pc = 0x13FA20u;
    {
        const bool branch_taken_0x13fa20 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x13FA24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13FA20u;
        // 0x13fa24: 0x2413ffff  addiu       $s3, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13fa20) {
            ctx->pc = 0x13F9C8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_13f9c8;
        }
    }
    ctx->pc = 0x13FA28u;
    // 0x13fa28: 0x324f0001  andi        $t7, $s2, 0x1
    ctx->pc = 0x13fa28u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)1);
    // 0x13fa2c: 0x31ef00ff  andi        $t7, $t7, 0xFF
    ctx->pc = 0x13fa2cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)255);
    // 0x13fa30: 0x11e00008  beqz        $t7, . + 4 + (0x8 << 2)
    ctx->pc = 0x13FA30u;
    {
        const bool branch_taken_0x13fa30 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x13fa30) {
            ctx->pc = 0x13FA54u;
            goto label_13fa54;
        }
    }
    ctx->pc = 0x13FA38u;
    // 0x13fa38: 0x8dcf0188  lw          $t7, 0x188($t6)
    ctx->pc = 0x13fa38u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 392)));
    // 0x13fa3c: 0x19e00005  blez        $t7, . + 4 + (0x5 << 2)
    ctx->pc = 0x13FA3Cu;
    {
        const bool branch_taken_0x13fa3c = (GPR_S64(ctx, 15) <= 0);
        ctx->pc = 0x13FA40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13FA3Cu;
        // 0x13fa40: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13fa3c) {
            ctx->pc = 0x13FA54u;
            goto label_13fa54;
        }
    }
    ctx->pc = 0x13FA44u;
    // 0x13fa44: 0xc060822  jal         func_182088
    ctx->pc = 0x13FA44u;
    SET_GPR_U32(ctx, 31, 0x13FA4Cu);
    ctx->pc = 0x13FA48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13FA44u;
    // 0x13fa48: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x182088u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x182088u, 0x13FA44u, 0x13FA4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13FA4Cu;
label_13fa4c:
    // 0x13fa4c: 0x8faf0020  lw          $t7, 0x20($sp)
    ctx->pc = 0x13fa4cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x13fa50: 0x1e2980a  movz        $s3, $t7, $v0
    ctx->pc = 0x13fa50u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 19, GPR_VEC(ctx, 15));
label_13fa54:
    // 0x13fa54: 0xc0500da  jal         func_140368
    ctx->pc = 0x13FA54u;
    SET_GPR_U32(ctx, 31, 0x13FA5Cu);
    ctx->pc = 0x13FA58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13FA54u;
    // 0x13fa58: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140368u, 0x13FA54u, 0x13FA5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13FA5Cu;
label_13fa5c:
    // 0x13fa5c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x13fa5cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13fa60: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x13fa60u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13fa64: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x13fa64u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13fa68: 0xc0607a0  jal         func_181E80
    ctx->pc = 0x13FA68u;
    SET_GPR_U32(ctx, 31, 0x13FA70u);
    ctx->pc = 0x13FA6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13FA68u;
    // 0x13fa6c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x181E80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x181E80u, 0x13FA68u, 0x13FA70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13FA70u;
label_13fa70:
    // 0x13fa70: 0x3c0f8000  lui         $t7, 0x8000
    ctx->pc = 0x13fa70u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)32768 << 16));
    // 0x13fa74: 0x35ef000a  ori         $t7, $t7, 0xA
    ctx->pc = 0x13fa74u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)10);
    // 0x13fa78: 0x544f0006  bnel        $v0, $t7, . + 4 + (0x6 << 2)
    ctx->pc = 0x13FA78u;
    {
        const bool branch_taken_0x13fa78 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 15));
        if (branch_taken_0x13fa78) {
            ctx->pc = 0x13FA7Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x13FA78u;
            // 0x13fa7c: 0x8f848c08  lw          $a0, -0x73F8($gp) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937608)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x13FA94u;
            goto label_13fa94;
        }
    }
    ctx->pc = 0x13FA80u;
    // 0x13fa80: 0x3c040036  lui         $a0, 0x36
    ctx->pc = 0x13fa80u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)54 << 16));
    // 0x13fa84: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x13fa84u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13fa88: 0xc0594ae  jal         func_1652B8
    ctx->pc = 0x13FA88u;
    SET_GPR_U32(ctx, 31, 0x13FA90u);
    ctx->pc = 0x13FA8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13FA88u;
    // 0x13fa8c: 0x2484f808  addiu       $a0, $a0, -0x7F8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294965256));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1652B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1652B8u, 0x13FA88u, 0x13FA90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13FA90u;
label_13fa90:
    // 0x13fa90: 0x8f848c08  lw          $a0, -0x73F8($gp)
    ctx->pc = 0x13fa90u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937608)));
label_13fa94:
    // 0x13fa94: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x13fa94u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13fa98: 0x24060100  addiu       $a2, $zero, 0x100
    ctx->pc = 0x13fa98u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x13fa9c: 0xc08090e  jal         func_202438
    ctx->pc = 0x13FA9Cu;
    SET_GPR_U32(ctx, 31, 0x13FAA4u);
    ctx->pc = 0x13FAA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13FA9Cu;
    // 0x13faa0: 0x2484019c  addiu       $a0, $a0, 0x19C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 412));
    ctx->in_delay_slot = false;
    ctx->pc = 0x202438u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x202438u, 0x13FA9Cu, 0x13FAA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13FAA4u;
label_13faa4:
    // 0x13faa4: 0x324f0002  andi        $t7, $s2, 0x2
    ctx->pc = 0x13faa4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)2);
    // 0x13faa8: 0x11e00004  beqz        $t7, . + 4 + (0x4 << 2)
    ctx->pc = 0x13FAA8u;
    {
        const bool branch_taken_0x13faa8 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x13FAACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13FAA8u;
        // 0x13faac: 0x8f8f8c08  lw          $t7, -0x73F8($gp) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937608)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13faa8) {
            ctx->pc = 0x13FABCu;
            goto label_13fabc;
        }
    }
    ctx->pc = 0x13FAB0u;
    // 0x13fab0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x13fab0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13fab4: 0xc060890  jal         func_182240
    ctx->pc = 0x13FAB4u;
    SET_GPR_U32(ctx, 31, 0x13FABCu);
    ctx->pc = 0x13FAB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13FAB4u;
    // 0x13fab8: 0x8de50184  lw          $a1, 0x184($t7) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 388)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x182240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x182240u, 0x13FAB4u, 0x13FABCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13FABCu;
label_13fabc:
    // 0x13fabc: 0x8f8e8c08  lw          $t6, -0x73F8($gp)
    ctx->pc = 0x13fabcu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937608)));
    // 0x13fac0: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x13fac0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x13fac4: 0xadcf017c  sw          $t7, 0x17C($t6)
    ctx->pc = 0x13fac4u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 380), GPR_U32(ctx, 15));
    // 0x13fac8: 0x8f8d8c08  lw          $t5, -0x73F8($gp)
    ctx->pc = 0x13fac8u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937608)));
    // 0x13facc: 0x660ffbe  bltz        $s3, . + 4 + (-0x42 << 2)
    ctx->pc = 0x13FACCu;
    {
        const bool branch_taken_0x13facc = (GPR_S64(ctx, 19) < 0);
        ctx->pc = 0x13FAD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13FACCu;
        // 0x13fad0: 0xada0018c  sw          $zero, 0x18C($t5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 13), 396), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13facc) {
            ctx->pc = 0x13F9C8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_13f9c8;
        }
    }
    ctx->pc = 0x13FAD4u;
    // 0x13fad4: 0x8f8f8c08  lw          $t7, -0x73F8($gp)
    ctx->pc = 0x13fad4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937608)));
    // 0x13fad8: 0x1000ffbb  b           . + 4 + (-0x45 << 2)
    ctx->pc = 0x13FAD8u;
    {
        const bool branch_taken_0x13fad8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x13FADCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13FAD8u;
        // 0x13fadc: 0xadf30184  sw          $s3, 0x184($t7) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 15), 388), GPR_U32(ctx, 19));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13fad8) {
            ctx->pc = 0x13F9C8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_13f9c8;
        }
    }
    ctx->pc = 0x13FAE0u;
}
