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

// Function: sub_00188088
// Address: 0x188088 - 0x1881a0
void sub_00188088_0x188088(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00188088_0x188088");
#endif

    switch (ctx->pc) {
        case 0x1880a0u: goto label_1880a0;
        case 0x1880dcu: goto label_1880dc;
        case 0x1880f0u: goto label_1880f0;
        case 0x1880f8u: goto label_1880f8;
        case 0x188108u: goto label_188108;
        case 0x188118u: goto label_188118;
        case 0x188154u: goto label_188154;
        case 0x188168u: goto label_188168;
        case 0x188170u: goto label_188170;
        case 0x18818cu: goto label_18818c;
        default: break;
    }

    ctx->pc = 0x188088u;

    // 0x188088: 0x10800002  beqz        $a0, . + 4 + (0x2 << 2)
    ctx->pc = 0x188088u;
    {
        const bool branch_taken_0x188088 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x18808Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x188088u;
        // 0x18808c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x188088) {
            ctx->pc = 0x188094u;
            goto label_188094;
        }
    }
    ctx->pc = 0x188090u;
    // 0x188090: 0x8482001c  lh          $v0, 0x1C($a0)
    ctx->pc = 0x188090u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 28)));
label_188094:
    // 0x188094: 0x3e00008  jr          $ra
    ctx->pc = 0x188094u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x188094u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x18809Cu;
    // 0x18809c: 0x0  nop
    ctx->pc = 0x18809cu;
    // NOP
label_1880a0:
    // 0x1880a0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1880a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1880a4: 0x3c0f8000  lui         $t7, 0x8000
    ctx->pc = 0x1880a4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)32768 << 16));
    // 0x1880a8: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1880a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1880ac: 0x35ef001a  ori         $t7, $t7, 0x1A
    ctx->pc = 0x1880acu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)26);
    // 0x1880b0: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x1880b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x1880b4: 0x10800009  beqz        $a0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1880B4u;
    {
        const bool branch_taken_0x1880b4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x1880B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1880B4u;
        // 0x1880b8: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1880b4) {
            ctx->pc = 0x1880DCu;
            goto label_1880dc;
        }
    }
    ctx->pc = 0x1880BCu;
    // 0x1880bc: 0x8c840008  lw          $a0, 0x8($a0)
    ctx->pc = 0x1880bcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x1880c0: 0x8f8f9b40  lw          $t7, -0x64C0($gp)
    ctx->pc = 0x1880c0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941504)));
    // 0x1880c4: 0x1e4782b  sltu        $t7, $t7, $a0
    ctx->pc = 0x1880c4u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x1880c8: 0x15e00003  bnez        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x1880C8u;
    {
        const bool branch_taken_0x1880c8 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1880CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1880C8u;
        // 0x1880cc: 0x3c0f8000  lui         $t7, 0x8000 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)32768 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1880c8) {
            ctx->pc = 0x1880D8u;
            goto label_1880d8;
        }
    }
    ctx->pc = 0x1880D0u;
    // 0x1880d0: 0x14800007  bnez        $a0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1880D0u;
    {
        const bool branch_taken_0x1880d0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x1880d0) {
            ctx->pc = 0x1880F0u;
            goto label_1880f0;
        }
    }
    ctx->pc = 0x1880D8u;
label_1880d8:
    // 0x1880d8: 0x35ef0014  ori         $t7, $t7, 0x14
    ctx->pc = 0x1880d8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)20);
label_1880dc:
    // 0x1880dc: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1880dcu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1880e0: 0x1e0102d  daddu       $v0, $t7, $zero
    ctx->pc = 0x1880e0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1880e4: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x1880e4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1880e8: 0x3e00008  jr          $ra
    ctx->pc = 0x1880E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1880ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1880E8u;
        // 0x1880ec: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1880E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1880F0u;
label_1880f0:
    // 0x1880f0: 0xc060fd4  jal         func_183F50
    ctx->pc = 0x1880F0u;
    SET_GPR_U32(ctx, 31, 0x1880F8u);
    ctx->pc = 0x183F50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x183F50u, 0x1880F0u, 0x1880F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1880F8u;
label_1880f8:
    // 0x1880f8: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1880F8u;
    {
        const bool branch_taken_0x1880f8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1880FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1880F8u;
        // 0x1880fc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1880f8) {
            ctx->pc = 0x188110u;
            goto label_188110;
        }
    }
    ctx->pc = 0x188100u;
    // 0x188100: 0xc062a40  jal         func_18A900
    ctx->pc = 0x188100u;
    SET_GPR_U32(ctx, 31, 0x188108u);
    ctx->pc = 0x18A900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18A900u, 0x188100u, 0x188108u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x188108u;
label_188108:
    // 0x188108: 0x1040fff4  beqz        $v0, . + 4 + (-0xC << 2)
    ctx->pc = 0x188108u;
    {
        const bool branch_taken_0x188108 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x18810Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x188108u;
        // 0x18810c: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x188108) {
            ctx->pc = 0x1880DCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1880dc;
        }
    }
    ctx->pc = 0x188110u;
label_188110:
    // 0x188110: 0x1000fff2  b           . + 4 + (-0xE << 2)
    ctx->pc = 0x188110u;
    {
        const bool branch_taken_0x188110 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x188114u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x188110u;
        // 0x188114: 0x782d  daddu       $t7, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x188110) {
            ctx->pc = 0x1880DCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1880dc;
        }
    }
    ctx->pc = 0x188118u;
label_188118:
    // 0x188118: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x188118u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x18811c: 0x3c0f8000  lui         $t7, 0x8000
    ctx->pc = 0x18811cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)32768 << 16));
    // 0x188120: 0xffb00070  sd          $s0, 0x70($sp)
    ctx->pc = 0x188120u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 16));
    // 0x188124: 0xffbf0078  sd          $ra, 0x78($sp)
    ctx->pc = 0x188124u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 120), GPR_U64(ctx, 31));
    // 0x188128: 0x1080000a  beqz        $a0, . + 4 + (0xA << 2)
    ctx->pc = 0x188128u;
    {
        const bool branch_taken_0x188128 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x18812Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x188128u;
        // 0x18812c: 0x35ef001a  ori         $t7, $t7, 0x1A (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)26);
        ctx->in_delay_slot = false;
        if (branch_taken_0x188128) {
            ctx->pc = 0x188154u;
            goto label_188154;
        }
    }
    ctx->pc = 0x188130u;
    // 0x188130: 0x8c840008  lw          $a0, 0x8($a0)
    ctx->pc = 0x188130u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x188134: 0x8f8f9b40  lw          $t7, -0x64C0($gp)
    ctx->pc = 0x188134u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941504)));
    // 0x188138: 0x1e4782b  sltu        $t7, $t7, $a0
    ctx->pc = 0x188138u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x18813c: 0x55e00004  bnel        $t7, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x18813Cu;
    {
        const bool branch_taken_0x18813c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x18813c) {
            ctx->pc = 0x188140u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x18813Cu;
            // 0x188140: 0x3c0f8000  lui         $t7, 0x8000 (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)32768 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x188150u;
            goto label_188150;
        }
    }
    ctx->pc = 0x188144u;
    // 0x188144: 0x14800008  bnez        $a0, . + 4 + (0x8 << 2)
    ctx->pc = 0x188144u;
    {
        const bool branch_taken_0x188144 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x188144) {
            ctx->pc = 0x188168u;
            goto label_188168;
        }
    }
    ctx->pc = 0x18814Cu;
    // 0x18814c: 0x3c0f8000  lui         $t7, 0x8000
    ctx->pc = 0x18814cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)32768 << 16));
label_188150:
    // 0x188150: 0x35ef0014  ori         $t7, $t7, 0x14
    ctx->pc = 0x188150u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)20);
label_188154:
    // 0x188154: 0xdfb00070  ld          $s0, 0x70($sp)
    ctx->pc = 0x188154u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x188158: 0x1e0102d  daddu       $v0, $t7, $zero
    ctx->pc = 0x188158u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18815c: 0xdfbf0078  ld          $ra, 0x78($sp)
    ctx->pc = 0x18815cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 120)));
    // 0x188160: 0x3e00008  jr          $ra
    ctx->pc = 0x188160u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x188164u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x188160u;
        // 0x188164: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x188160u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x188168u;
label_188168:
    // 0x188168: 0xc060fc4  jal         func_183F10
    ctx->pc = 0x188168u;
    SET_GPR_U32(ctx, 31, 0x188170u);
    ctx->pc = 0x18816Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x188168u;
    // 0x18816c: 0x3c108000  lui         $s0, 0x8000 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)32768 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x183F10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x183F10u, 0x188168u, 0x188170u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x188170u;
label_188170:
    // 0x188170: 0x3c0f8000  lui         $t7, 0x8000
    ctx->pc = 0x188170u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)32768 << 16));
    // 0x188174: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x188174u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x188178: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x188178u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18817c: 0x1050fff5  beq         $v0, $s0, . + 4 + (-0xB << 2)
    ctx->pc = 0x18817Cu;
    {
        const bool branch_taken_0x18817c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 16));
        ctx->pc = 0x188180u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18817Cu;
        // 0x188180: 0x35ef0014  ori         $t7, $t7, 0x14 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)20);
        ctx->in_delay_slot = false;
        if (branch_taken_0x18817c) {
            ctx->pc = 0x188154u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_188154;
        }
    }
    ctx->pc = 0x188184u;
    // 0x188184: 0xc060ed2  jal         func_183B48
    ctx->pc = 0x188184u;
    SET_GPR_U32(ctx, 31, 0x18818Cu);
    ctx->pc = 0x183B48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x183B48u, 0x188184u, 0x18818Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18818Cu;
label_18818c:
    // 0x18818c: 0x93af0002  lbu         $t7, 0x2($sp)
    ctx->pc = 0x18818cu;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 2)));
    // 0x188190: 0xf800b  movn        $s0, $zero, $t7
    ctx->pc = 0x188190u;
    if (GPR_U64(ctx, 15) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 0));
    // 0x188194: 0x1000ffef  b           . + 4 + (-0x11 << 2)
    ctx->pc = 0x188194u;
    {
        const bool branch_taken_0x188194 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x188198u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x188194u;
        // 0x188198: 0x200782d  daddu       $t7, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x188194) {
            ctx->pc = 0x188154u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_188154;
        }
    }
    ctx->pc = 0x18819Cu;
    // 0x18819c: 0x0  nop
    ctx->pc = 0x18819cu;
    // NOP
    ctx->pc = 0x1881a0u;
}
