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

// Function: sub_00179070
// Address: 0x179070 - 0x1792f8
void sub_00179070_0x179070(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00179070_0x179070");
#endif

    switch (ctx->pc) {
        case 0x17909cu: goto label_17909c;
        case 0x1790a8u: goto label_1790a8;
        case 0x179140u: goto label_179140;
        case 0x179180u: goto label_179180;
        case 0x1791c0u: goto label_1791c0;
        case 0x179200u: goto label_179200;
        case 0x179250u: goto label_179250;
        case 0x179280u: goto label_179280;
        case 0x1792d0u: goto label_1792d0;
        default: break;
    }

    ctx->pc = 0x179070u;

    // 0x179070: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x179070u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x179074: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x179074u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x179078: 0xffb10068  sd          $s1, 0x68($sp)
    ctx->pc = 0x179078u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 104), GPR_U64(ctx, 17));
    // 0x17907c: 0xffb00060  sd          $s0, 0x60($sp)
    ctx->pc = 0x17907cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 16));
    // 0x179080: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x179080u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x179084: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x179084u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
    // 0x179088: 0x1e5880b  movn        $s1, $t7, $a1
    ctx->pc = 0x179088u;
    if (GPR_U64(ctx, 5) != 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 15));
    // 0x17908c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x17908cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x179090: 0x2404fff2  addiu       $a0, $zero, -0xE
    ctx->pc = 0x179090u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967282));
    // 0x179094: 0xc068d2e  jal         func_1A34B8
    ctx->pc = 0x179094u;
    SET_GPR_U32(ctx, 31, 0x17909Cu);
    ctx->pc = 0x179098u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x179094u;
    // 0x179098: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A34B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A34B8u, 0x179094u, 0x17909Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17909Cu;
label_17909c:
    // 0x17909c: 0x2404fff1  addiu       $a0, $zero, -0xF
    ctx->pc = 0x17909cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967281));
    // 0x1790a0: 0xc068d2e  jal         func_1A34B8
    ctx->pc = 0x1790A0u;
    SET_GPR_U32(ctx, 31, 0x1790A8u);
    ctx->pc = 0x1790A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1790A0u;
    // 0x1790a4: 0x27a50030  addiu       $a1, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A34B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A34B8u, 0x1790A0u, 0x1790A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1790A8u;
label_1790a8:
    // 0x1790a8: 0x8fae0034  lw          $t6, 0x34($sp)
    ctx->pc = 0x1790a8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
    // 0x1790ac: 0x8faf0038  lw          $t7, 0x38($sp)
    ctx->pc = 0x1790acu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x1790b0: 0x25ce003f  addiu       $t6, $t6, 0x3F
    ctx->pc = 0x1790b0u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 63));
    // 0x1790b4: 0x25ef001f  addiu       $t7, $t7, 0x1F
    ctx->pc = 0x1790b4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 31));
    // 0x1790b8: 0xe7182  srl         $t6, $t6, 6
    ctx->pc = 0x1790b8u;
    SET_GPR_S32(ctx, 14, (int32_t)SRL32(GPR_U32(ctx, 14), 6));
    // 0x1790bc: 0xf5942  srl         $t3, $t7, 5
    ctx->pc = 0x1790bcu;
    SET_GPR_S32(ctx, 11, (int32_t)SRL32(GPR_U32(ctx, 15), 5));
    // 0x1790c0: 0xae0e0020  sw          $t6, 0x20($s0)
    ctx->pc = 0x1790c0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 14));
    // 0x1790c4: 0xae0b0024  sw          $t3, 0x24($s0)
    ctx->pc = 0x1790c4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 11));
    // 0x1790c8: 0x12200002  beqz        $s1, . + 4 + (0x2 << 2)
    ctx->pc = 0x1790C8u;
    {
        const bool branch_taken_0x1790c8 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x1790CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1790C8u;
        // 0x1790cc: 0x240f0002  addiu       $t7, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1790c8) {
            ctx->pc = 0x1790D4u;
            goto label_1790d4;
        }
    }
    ctx->pc = 0x1790D0u;
    // 0x1790d0: 0x240f0004  addiu       $t7, $zero, 0x4
    ctx->pc = 0x1790d0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_1790d4:
    // 0x1790d4: 0xae0f0028  sw          $t7, 0x28($s0)
    ctx->pc = 0x1790d4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 15));
    // 0x1790d8: 0xe4980  sll         $t1, $t6, 6
    ctx->pc = 0x1790d8u;
    SET_GPR_S32(ctx, 9, (int32_t)SLL32(GPR_U32(ctx, 14), 6));
    // 0x1790dc: 0xb5940  sll         $t3, $t3, 5
    ctx->pc = 0x1790dcu;
    SET_GPR_S32(ctx, 11, (int32_t)SLL32(GPR_U32(ctx, 11), 5));
    // 0x1790e0: 0x240c0001  addiu       $t4, $zero, 0x1
    ctx->pc = 0x1790e0u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1790e4: 0x8e0f0028  lw          $t7, 0x28($s0)
    ctx->pc = 0x1790e4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
    // 0x1790e8: 0x189502b  sltu        $t2, $t4, $t1
    ctx->pc = 0x1790e8u;
    SET_GPR_U64(ctx, 10, ((uint64_t)GPR_U64(ctx, 12) < (uint64_t)GPR_U64(ctx, 9)) ? 1 : 0);
    // 0x1790ec: 0x8fad000c  lw          $t5, 0xC($sp)
    ctx->pc = 0x1790ecu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x1790f0: 0x8fae003c  lw          $t6, 0x3C($sp)
    ctx->pc = 0x1790f0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 60)));
    // 0x1790f4: 0xf7980  sll         $t7, $t7, 6
    ctx->pc = 0x1790f4u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 6));
    // 0x1790f8: 0xd6942  srl         $t5, $t5, 5
    ctx->pc = 0x1790f8u;
    SET_GPR_S32(ctx, 13, (int32_t)SRL32(GPR_U32(ctx, 13), 5));
    // 0x1790fc: 0xae0f0008  sw          $t7, 0x8($s0)
    ctx->pc = 0x1790fcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 15));
    // 0x179100: 0xe7142  srl         $t6, $t6, 5
    ctx->pc = 0x179100u;
    SET_GPR_S32(ctx, 14, (int32_t)SRL32(GPR_U32(ctx, 14), 5));
    // 0x179104: 0xae0b0004  sw          $t3, 0x4($s0)
    ctx->pc = 0x179104u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 11));
    // 0x179108: 0x240f0020  addiu       $t7, $zero, 0x20
    ctx->pc = 0x179108u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x17910c: 0xae0d010c  sw          $t5, 0x10C($s0)
    ctx->pc = 0x17910cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 268), GPR_U32(ctx, 13));
    // 0x179110: 0xae0f000c  sw          $t7, 0xC($s0)
    ctx->pc = 0x179110u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 15));
    // 0x179114: 0x582d  daddu       $t3, $zero, $zero
    ctx->pc = 0x179114u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x179118: 0xae0e0110  sw          $t6, 0x110($s0)
    ctx->pc = 0x179118u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 272), GPR_U32(ctx, 14));
    // 0x17911c: 0xae0c002c  sw          $t4, 0x2C($s0)
    ctx->pc = 0x17911cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 44), GPR_U32(ctx, 12));
    // 0x179120: 0xae090000  sw          $t1, 0x0($s0)
    ctx->pc = 0x179120u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 9));
    // 0x179124: 0xae000108  sw          $zero, 0x108($s0)
    ctx->pc = 0x179124u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 264), GPR_U32(ctx, 0));
    // 0x179128: 0xae000114  sw          $zero, 0x114($s0)
    ctx->pc = 0x179128u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 276), GPR_U32(ctx, 0));
    // 0x17912c: 0xae000104  sw          $zero, 0x104($s0)
    ctx->pc = 0x17912cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 260), GPR_U32(ctx, 0));
    // 0x179130: 0x1140000b  beqz        $t2, . + 4 + (0xB << 2)
    ctx->pc = 0x179130u;
    {
        const bool branch_taken_0x179130 = (GPR_U64(ctx, 10) == GPR_U64(ctx, 0));
        ctx->pc = 0x179134u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x179130u;
        // 0x179134: 0xae0c0010  sw          $t4, 0x10($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x179130) {
            ctx->pc = 0x179160u;
            goto label_179160;
        }
    }
    ctx->pc = 0x179138u;
    // 0x179138: 0x120702d  daddu       $t6, $t1, $zero
    ctx->pc = 0x179138u;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17913c: 0x240d0001  addiu       $t5, $zero, 0x1
    ctx->pc = 0x17913cu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_179140:
    // 0x179140: 0xd6840  sll         $t5, $t5, 1
    ctx->pc = 0x179140u;
    SET_GPR_S32(ctx, 13, (int32_t)SLL32(GPR_U32(ctx, 13), 1));
    // 0x179144: 0x1ae782b  sltu        $t7, $t5, $t6
    ctx->pc = 0x179144u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 13) < (uint64_t)GPR_U64(ctx, 14)) ? 1 : 0);
    // 0x179148: 0x0  nop
    ctx->pc = 0x179148u;
    // NOP
    // 0x17914c: 0x0  nop
    ctx->pc = 0x17914cu;
    // NOP
    // 0x179150: 0x0  nop
    ctx->pc = 0x179150u;
    // NOP
    // 0x179154: 0x15e0fffa  bnez        $t7, . + 4 + (-0x6 << 2)
    ctx->pc = 0x179154u;
    {
        const bool branch_taken_0x179154 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x179158u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x179154u;
        // 0x179158: 0x256b0001  addiu       $t3, $t3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x179154) {
            ctx->pc = 0x179140u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_179140;
        }
    }
    ctx->pc = 0x17915Cu;
    // 0x17915c: 0xae0d0010  sw          $t5, 0x10($s0)
    ctx->pc = 0x17915cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 13));
label_179160:
    // 0x179160: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x179160u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x179164: 0xae0b0010  sw          $t3, 0x10($s0)
    ctx->pc = 0x179164u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 11));
    // 0x179168: 0x8e0d0004  lw          $t5, 0x4($s0)
    ctx->pc = 0x179168u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x17916c: 0xae0f0014  sw          $t7, 0x14($s0)
    ctx->pc = 0x17916cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 15));
    // 0x179170: 0x1ed782b  sltu        $t7, $t7, $t5
    ctx->pc = 0x179170u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)GPR_U64(ctx, 13)) ? 1 : 0);
    // 0x179174: 0x11e0000a  beqz        $t7, . + 4 + (0xA << 2)
    ctx->pc = 0x179174u;
    {
        const bool branch_taken_0x179174 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x179178u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x179174u;
        // 0x179178: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x179174) {
            ctx->pc = 0x1791A0u;
            goto label_1791a0;
        }
    }
    ctx->pc = 0x17917Cu;
    // 0x17917c: 0x240e0001  addiu       $t6, $zero, 0x1
    ctx->pc = 0x17917cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_179180:
    // 0x179180: 0xe7040  sll         $t6, $t6, 1
    ctx->pc = 0x179180u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 14), 1));
    // 0x179184: 0x1cd782b  sltu        $t7, $t6, $t5
    ctx->pc = 0x179184u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 14) < (uint64_t)GPR_U64(ctx, 13)) ? 1 : 0);
    // 0x179188: 0x0  nop
    ctx->pc = 0x179188u;
    // NOP
    // 0x17918c: 0x0  nop
    ctx->pc = 0x17918cu;
    // NOP
    // 0x179190: 0x0  nop
    ctx->pc = 0x179190u;
    // NOP
    // 0x179194: 0x15e0fffa  bnez        $t7, . + 4 + (-0x6 << 2)
    ctx->pc = 0x179194u;
    {
        const bool branch_taken_0x179194 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x179198u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x179194u;
        // 0x179198: 0x256b0001  addiu       $t3, $t3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x179194) {
            ctx->pc = 0x179180u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_179180;
        }
    }
    ctx->pc = 0x17919Cu;
    // 0x17919c: 0xae0e0014  sw          $t6, 0x14($s0)
    ctx->pc = 0x17919cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 14));
label_1791a0:
    // 0x1791a0: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x1791a0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1791a4: 0xae0b0014  sw          $t3, 0x14($s0)
    ctx->pc = 0x1791a4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 11));
    // 0x1791a8: 0x8e0d0008  lw          $t5, 0x8($s0)
    ctx->pc = 0x1791a8u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x1791ac: 0xae0f0018  sw          $t7, 0x18($s0)
    ctx->pc = 0x1791acu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 15));
    // 0x1791b0: 0x1ed782b  sltu        $t7, $t7, $t5
    ctx->pc = 0x1791b0u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)GPR_U64(ctx, 13)) ? 1 : 0);
    // 0x1791b4: 0x11e0000a  beqz        $t7, . + 4 + (0xA << 2)
    ctx->pc = 0x1791B4u;
    {
        const bool branch_taken_0x1791b4 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1791B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1791B4u;
        // 0x1791b8: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1791b4) {
            ctx->pc = 0x1791E0u;
            goto label_1791e0;
        }
    }
    ctx->pc = 0x1791BCu;
    // 0x1791bc: 0x240e0001  addiu       $t6, $zero, 0x1
    ctx->pc = 0x1791bcu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1791c0:
    // 0x1791c0: 0xe7040  sll         $t6, $t6, 1
    ctx->pc = 0x1791c0u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 14), 1));
    // 0x1791c4: 0x1cd782b  sltu        $t7, $t6, $t5
    ctx->pc = 0x1791c4u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 14) < (uint64_t)GPR_U64(ctx, 13)) ? 1 : 0);
    // 0x1791c8: 0x0  nop
    ctx->pc = 0x1791c8u;
    // NOP
    // 0x1791cc: 0x0  nop
    ctx->pc = 0x1791ccu;
    // NOP
    // 0x1791d0: 0x0  nop
    ctx->pc = 0x1791d0u;
    // NOP
    // 0x1791d4: 0x15e0fffa  bnez        $t7, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1791D4u;
    {
        const bool branch_taken_0x1791d4 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1791D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1791D4u;
        // 0x1791d8: 0x256b0001  addiu       $t3, $t3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1791d4) {
            ctx->pc = 0x1791C0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1791c0;
        }
    }
    ctx->pc = 0x1791DCu;
    // 0x1791dc: 0xae0e0018  sw          $t6, 0x18($s0)
    ctx->pc = 0x1791dcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 14));
label_1791e0:
    // 0x1791e0: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x1791e0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1791e4: 0xae0b0018  sw          $t3, 0x18($s0)
    ctx->pc = 0x1791e4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 11));
    // 0x1791e8: 0x8e0d000c  lw          $t5, 0xC($s0)
    ctx->pc = 0x1791e8u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x1791ec: 0xae0f001c  sw          $t7, 0x1C($s0)
    ctx->pc = 0x1791ecu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 15));
    // 0x1791f0: 0x1ed782b  sltu        $t7, $t7, $t5
    ctx->pc = 0x1791f0u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)GPR_U64(ctx, 13)) ? 1 : 0);
    // 0x1791f4: 0x11e0000a  beqz        $t7, . + 4 + (0xA << 2)
    ctx->pc = 0x1791F4u;
    {
        const bool branch_taken_0x1791f4 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1791F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1791F4u;
        // 0x1791f8: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1791f4) {
            ctx->pc = 0x179220u;
            goto label_179220;
        }
    }
    ctx->pc = 0x1791FCu;
    // 0x1791fc: 0x240e0001  addiu       $t6, $zero, 0x1
    ctx->pc = 0x1791fcu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_179200:
    // 0x179200: 0xe7040  sll         $t6, $t6, 1
    ctx->pc = 0x179200u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 14), 1));
    // 0x179204: 0x1cd782b  sltu        $t7, $t6, $t5
    ctx->pc = 0x179204u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 14) < (uint64_t)GPR_U64(ctx, 13)) ? 1 : 0);
    // 0x179208: 0x0  nop
    ctx->pc = 0x179208u;
    // NOP
    // 0x17920c: 0x0  nop
    ctx->pc = 0x17920cu;
    // NOP
    // 0x179210: 0x0  nop
    ctx->pc = 0x179210u;
    // NOP
    // 0x179214: 0x15e0fffa  bnez        $t7, . + 4 + (-0x6 << 2)
    ctx->pc = 0x179214u;
    {
        const bool branch_taken_0x179214 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x179218u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x179214u;
        // 0x179218: 0x256b0001  addiu       $t3, $t3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x179214) {
            ctx->pc = 0x179200u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_179200;
        }
    }
    ctx->pc = 0x17921Cu;
    // 0x17921c: 0xae0e001c  sw          $t6, 0x1C($s0)
    ctx->pc = 0x17921cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 14));
label_179220:
    // 0x179220: 0x240f0080  addiu       $t7, $zero, 0x80
    ctx->pc = 0x179220u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x179224: 0xae110030  sw          $s1, 0x30($s0)
    ctx->pc = 0x179224u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 48), GPR_U32(ctx, 17));
    // 0x179228: 0xae0b001c  sw          $t3, 0x1C($s0)
    ctx->pc = 0x179228u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 11));
    // 0x17922c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x17922cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x179230: 0xae0f003c  sw          $t7, 0x3C($s0)
    ctx->pc = 0x179230u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 60), GPR_U32(ctx, 15));
    // 0x179234: 0xae000034  sw          $zero, 0x34($s0)
    ctx->pc = 0x179234u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 52), GPR_U32(ctx, 0));
    // 0x179238: 0xae000038  sw          $zero, 0x38($s0)
    ctx->pc = 0x179238u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 56), GPR_U32(ctx, 0));
    // 0x17923c: 0xdfb10068  ld          $s1, 0x68($sp)
    ctx->pc = 0x17923cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 104)));
    // 0x179240: 0xdfb00060  ld          $s0, 0x60($sp)
    ctx->pc = 0x179240u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x179244: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x179244u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x179248: 0x3e00008  jr          $ra
    ctx->pc = 0x179248u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x17924Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x179248u;
        // 0x17924c: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x179248u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x179250u;
label_179250:
    // 0x179250: 0x240f13c0  addiu       $t7, $zero, 0x13C0
    ctx->pc = 0x179250u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 5056));
    // 0x179254: 0x8c8e0030  lw          $t6, 0x30($a0)
    ctx->pc = 0x179254u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 48)));
    // 0x179258: 0x15c0001d  bnez        $t6, . + 4 + (0x1D << 2)
    ctx->pc = 0x179258u;
    {
        const bool branch_taken_0x179258 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 0));
        ctx->pc = 0x17925Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x179258u;
        // 0x17925c: 0xac8f00e8  sw          $t7, 0xE8($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 232), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x179258) {
            ctx->pc = 0x1792D0u;
            goto label_1792d0;
        }
    }
    ctx->pc = 0x179260u;
    // 0x179260: 0x8c8b0020  lw          $t3, 0x20($a0)
    ctx->pc = 0x179260u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 32)));
    // 0x179264: 0x240f0890  addiu       $t7, $zero, 0x890
    ctx->pc = 0x179264u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2192));
    // 0x179268: 0x8c8c0024  lw          $t4, 0x24($a0)
    ctx->pc = 0x179268u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 36)));
    // 0x17926c: 0x240e0300  addiu       $t6, $zero, 0x300
    ctx->pc = 0x17926cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 768));
    // 0x179270: 0xac8f00ec  sw          $t7, 0xEC($a0)
    ctx->pc = 0x179270u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 236), GPR_U32(ctx, 15));
    // 0x179274: 0x16c6818  mult        $t5, $t3, $t4
    ctx->pc = 0x179274u;
    { int64_t result = (int64_t)GPR_S32(ctx, 11) * (int64_t)GPR_S32(ctx, 12); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 13, (int32_t)result); }
    // 0x179278: 0xac8e00f8  sw          $t6, 0xF8($a0)
    ctx->pc = 0x179278u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 248), GPR_U32(ctx, 14));
    // 0x17927c: 0x240f01a0  addiu       $t7, $zero, 0x1A0
    ctx->pc = 0x17927cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 416));
label_179280:
    // 0x179280: 0x1af6818  mult        $t5, $t5, $t7
    ctx->pc = 0x179280u;
    { int64_t result = (int64_t)GPR_S32(ctx, 13) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 13, (int32_t)result); }
    // 0x179284: 0x8c8200ec  lw          $v0, 0xEC($a0)
    ctx->pc = 0x179284u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 236)));
    // 0x179288: 0x16c6018  mult        $t4, $t3, $t4
    ctx->pc = 0x179288u;
    { int64_t result = (int64_t)GPR_S32(ctx, 11) * (int64_t)GPR_S32(ctx, 12); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 12, (int32_t)result); }
    // 0x17928c: 0x8c8e00f8  lw          $t6, 0xF8($a0)
    ctx->pc = 0x17928cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 248)));
    // 0x179290: 0x25ad0030  addiu       $t5, $t5, 0x30
    ctx->pc = 0x179290u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 48));
    // 0x179294: 0x8c8f00e8  lw          $t7, 0xE8($a0)
    ctx->pc = 0x179294u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 232)));
    // 0x179298: 0xac8d00f0  sw          $t5, 0xF0($a0)
    ctx->pc = 0x179298u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 240), GPR_U32(ctx, 13));
    // 0x17929c: 0x1cf7021  addu        $t6, $t6, $t7
    ctx->pc = 0x17929cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x1792a0: 0xac8c00fc  sw          $t4, 0xFC($a0)
    ctx->pc = 0x1792a0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 252), GPR_U32(ctx, 12));
    // 0x1792a4: 0x8c8d00f0  lw          $t5, 0xF0($a0)
    ctx->pc = 0x1792a4u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 240)));
    // 0x1792a8: 0x240f0020  addiu       $t7, $zero, 0x20
    ctx->pc = 0x1792a8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x1792ac: 0xac8f00f4  sw          $t7, 0xF4($a0)
    ctx->pc = 0x1792acu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 244), GPR_U32(ctx, 15));
    // 0x1792b0: 0x4d1021  addu        $v0, $v0, $t5
    ctx->pc = 0x1792b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 13)));
    // 0x1792b4: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x1792b4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x1792b8: 0x258d0020  addiu       $t5, $t4, 0x20
    ctx->pc = 0x1792b8u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 12), 32));
    // 0x1792bc: 0x24420100  addiu       $v0, $v0, 0x100
    ctx->pc = 0x1792bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 256));
    // 0x1792c0: 0x4e1021  addu        $v0, $v0, $t6
    ctx->pc = 0x1792c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 14)));
    // 0x1792c4: 0x4d1021  addu        $v0, $v0, $t5
    ctx->pc = 0x1792c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 13)));
    // 0x1792c8: 0x3e00008  jr          $ra
    ctx->pc = 0x1792C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1792CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1792C8u;
        // 0x1792cc: 0xac8200e4  sw          $v0, 0xE4($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 228), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1792C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1792D0u;
label_1792d0:
    // 0x1792d0: 0x8c8b0020  lw          $t3, 0x20($a0)
    ctx->pc = 0x1792d0u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 32)));
    // 0x1792d4: 0x240f1990  addiu       $t7, $zero, 0x1990
    ctx->pc = 0x1792d4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 6544));
    // 0x1792d8: 0x8c8c0024  lw          $t4, 0x24($a0)
    ctx->pc = 0x1792d8u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 36)));
    // 0x1792dc: 0x240e0900  addiu       $t6, $zero, 0x900
    ctx->pc = 0x1792dcu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 2304));
    // 0x1792e0: 0xac8f00ec  sw          $t7, 0xEC($a0)
    ctx->pc = 0x1792e0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 236), GPR_U32(ctx, 15));
    // 0x1792e4: 0x16c6818  mult        $t5, $t3, $t4
    ctx->pc = 0x1792e4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 11) * (int64_t)GPR_S32(ctx, 12); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 13, (int32_t)result); }
    // 0x1792e8: 0xac8e00f8  sw          $t6, 0xF8($a0)
    ctx->pc = 0x1792e8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 248), GPR_U32(ctx, 14));
    // 0x1792ec: 0x1000ffe4  b           . + 4 + (-0x1C << 2)
    ctx->pc = 0x1792ECu;
    {
        const bool branch_taken_0x1792ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1792F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1792ECu;
        // 0x1792f0: 0x240f02b0  addiu       $t7, $zero, 0x2B0 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 688));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1792ec) {
            ctx->pc = 0x179280u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_179280;
        }
    }
    ctx->pc = 0x1792F4u;
    // 0x1792f4: 0x0  nop
    ctx->pc = 0x1792f4u;
    // NOP
    ctx->pc = 0x1792f8u;
}
