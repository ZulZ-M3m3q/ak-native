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

// Function: sub_001A4080
// Address: 0x1a4080 - 0x1a41d8
void sub_001A4080_0x1a4080(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001A4080_0x1a4080");
#endif

    switch (ctx->pc) {
        case 0x1a410cu: goto label_1a410c;
        case 0x1a4114u: goto label_1a4114;
        case 0x1a4154u: goto label_1a4154;
        case 0x1a4180u: goto label_1a4180;
        case 0x1a41a8u: goto label_1a41a8;
        case 0x1a41d0u: goto label_1a41d0;
        default: break;
    }

    ctx->pc = 0x1a4080u;

    // 0x1a4080: 0x8c8d0000  lw          $t5, 0x0($a0)
    ctx->pc = 0x1a4080u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1a4084: 0x95af0000  lhu         $t7, 0x0($t5)
    ctx->pc = 0x1a4084u;
    SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 13), 0)));
    // 0x1a4088: 0x31ef0002  andi        $t7, $t7, 0x2
    ctx->pc = 0x1a4088u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)2);
    // 0x1a408c: 0x11e00007  beqz        $t7, . + 4 + (0x7 << 2)
    ctx->pc = 0x1A408Cu;
    {
        const bool branch_taken_0x1a408c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A4090u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A408Cu;
        // 0x1a4090: 0x67100  sll         $t6, $a2, 4 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 6), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a408c) {
            ctx->pc = 0x1A40ACu;
            goto label_1a40ac;
        }
    }
    ctx->pc = 0x1A4094u;
    // 0x1a4094: 0x8c8c0008  lw          $t4, 0x8($a0)
    ctx->pc = 0x1a4094u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x1a4098: 0x1cc7021  addu        $t6, $t6, $t4
    ctx->pc = 0x1a4098u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 12)));
    // 0x1a409c: 0x91cf0007  lbu         $t7, 0x7($t6)
    ctx->pc = 0x1a409cu;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 14), 7)));
    // 0x1a40a0: 0x31ef0002  andi        $t7, $t7, 0x2
    ctx->pc = 0x1a40a0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)2);
    // 0x1a40a4: 0x15e0003e  bnez        $t7, . + 4 + (0x3E << 2)
    ctx->pc = 0x1A40A4u;
    {
        const bool branch_taken_0x1a40a4 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A40A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A40A4u;
        // 0x1a40a8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a40a4) {
            ctx->pc = 0x1A41A0u;
            goto label_1a41a0;
        }
    }
    ctx->pc = 0x1A40ACu;
label_1a40ac:
    // 0x1a40ac: 0x95ae0000  lhu         $t6, 0x0($t5)
    ctx->pc = 0x1a40acu;
    SET_GPR_ZE32(ctx, 14, (uint16_t)READ16(ADD32(GPR_U32(ctx, 13), 0)));
    // 0x1a40b0: 0x31cf0008  andi        $t7, $t6, 0x8
    ctx->pc = 0x1a40b0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 14) & (uint64_t)(uint16_t)8);
    // 0x1a40b4: 0x11e00027  beqz        $t7, . + 4 + (0x27 << 2)
    ctx->pc = 0x1A40B4u;
    {
        const bool branch_taken_0x1a40b4 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A40B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A40B4u;
        // 0x1a40b8: 0x31cf0004  andi        $t7, $t6, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 14) & (uint64_t)(uint16_t)4);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a40b4) {
            ctx->pc = 0x1A4154u;
            goto label_1a4154;
        }
    }
    ctx->pc = 0x1A40BCu;
    // 0x1a40bc: 0x8c8c0010  lw          $t4, 0x10($a0)
    ctx->pc = 0x1a40bcu;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x1a40c0: 0x8d8d0010  lw          $t5, 0x10($t4)
    ctx->pc = 0x1a40c0u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 16)));
    // 0x1a40c4: 0xad001b  divu        $zero, $a1, $t5
    ctx->pc = 0x1a40c4u;
    { uint32_t divisor = GPR_U32(ctx, 13); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 5) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 5) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,5); } }
    // 0x1a40c8: 0x51a00001  beql        $t5, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1A40C8u;
    {
        const bool branch_taken_0x1a40c8 = (GPR_U64(ctx, 13) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a40c8) {
            ctx->pc = 0x1A40CCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1A40C8u;
            // 0x1a40cc: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1A40D0u;
            goto label_1a40d0;
        }
    }
    ctx->pc = 0x1A40D0u;
label_1a40d0:
    // 0x1a40d0: 0x8d8f000c  lw          $t7, 0xC($t4)
    ctx->pc = 0x1a40d0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 12)));
    // 0x1a40d4: 0x7012  mflo        $t6
    ctx->pc = 0x1a40d4u;
    SET_GPR_U64(ctx, 14, ctx->lo);
    // 0x1a40d8: 0x5810  mfhi        $t3
    ctx->pc = 0x1a40d8u;
    SET_GPR_U64(ctx, 11, ctx->hi);
    // 0x1a40dc: 0xcf7818  mult        $t7, $a2, $t7
    ctx->pc = 0x1a40dcu;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x1a40e0: 0x1cf7021  addu        $t6, $t6, $t7
    ctx->pc = 0x1a40e0u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x1a40e4: 0xe7080  sll         $t6, $t6, 2
    ctx->pc = 0x1a40e4u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 14), 2));
    // 0x1a40e8: 0x3c0fff00  lui         $t7, 0xFF00
    ctx->pc = 0x1a40e8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65280 << 16));
    // 0x1a40ec: 0x18e7021  addu        $t6, $t4, $t6
    ctx->pc = 0x1a40ecu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 14)));
    // 0x1a40f0: 0x8dc20040  lw          $v0, 0x40($t6)
    ctx->pc = 0x1a40f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 64)));
    // 0x1a40f4: 0x4f7824  and         $t7, $v0, $t7
    ctx->pc = 0x1a40f4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 2) & GPR_U64(ctx, 15));
    // 0x1a40f8: 0x55e00006  bnel        $t7, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x1A40F8u;
    {
        const bool branch_taken_0x1a40f8 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x1a40f8) {
            ctx->pc = 0x1A40FCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1A40F8u;
            // 0x1a40fc: 0x8c8e0008  lw          $t6, 0x8($a0) (Delay Slot)
            SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1A4114u;
            goto label_1a4114;
        }
    }
    ctx->pc = 0x1A4100u;
    // 0x1a4100: 0x3c0f00ff  lui         $t7, 0xFF
    ctx->pc = 0x1a4100u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)255 << 16));
    // 0x1a4104: 0x35efffff  ori         $t7, $t7, 0xFFFF
    ctx->pc = 0x1a4104u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65535);
    // 0x1a4108: 0x4f1024  and         $v0, $v0, $t7
    ctx->pc = 0x1a4108u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 15));
label_1a410c:
    // 0x1a410c: 0x3e00008  jr          $ra
    ctx->pc = 0x1A410Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A4110u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A410Cu;
        // 0x1a4110: 0x1821021  addu        $v0, $t4, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A410Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A4114u;
label_1a4114:
    // 0x1a4114: 0x67900  sll         $t7, $a2, 4
    ctx->pc = 0x1a4114u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 6), 4));
    // 0x1a4118: 0x51a00001  beql        $t5, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1A4118u;
    {
        const bool branch_taken_0x1a4118 = (GPR_U64(ctx, 13) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a4118) {
            ctx->pc = 0x1A411Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1A4118u;
            // 0x1a411c: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1A4120u;
            goto label_1a4120;
        }
    }
    ctx->pc = 0x1A4120u;
label_1a4120:
    // 0x1a4120: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x1a4120u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x1a4124: 0x91ed0004  lbu         $t5, 0x4($t7)
    ctx->pc = 0x1a4124u;
    SET_GPR_ZE32(ctx, 13, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 4)));
    // 0x1a4128: 0x3c0e00ff  lui         $t6, 0xFF
    ctx->pc = 0x1a4128u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)255 << 16));
    // 0x1a412c: 0x35ceffff  ori         $t6, $t6, 0xFFFF
    ctx->pc = 0x1a412cu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | (uint64_t)(uint16_t)65535);
    // 0x1a4130: 0x3c0f002d  lui         $t7, 0x2D
    ctx->pc = 0x1a4130u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)45 << 16));
    // 0x1a4134: 0xd6880  sll         $t5, $t5, 2
    ctx->pc = 0x1a4134u;
    SET_GPR_S32(ctx, 13, (int32_t)SLL32(GPR_U32(ctx, 13), 2));
    // 0x1a4138: 0x25ef7b50  addiu       $t7, $t7, 0x7B50
    ctx->pc = 0x1a4138u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 31568));
    // 0x1a413c: 0x4e1024  and         $v0, $v0, $t6
    ctx->pc = 0x1a413cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 14));
    // 0x1a4140: 0x1af6821  addu        $t5, $t5, $t7
    ctx->pc = 0x1a4140u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 15)));
    // 0x1a4144: 0x8dae0000  lw          $t6, 0x0($t5)
    ctx->pc = 0x1a4144u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 0)));
    // 0x1a4148: 0x1cb7018  mult        $t6, $t6, $t3
    ctx->pc = 0x1a4148u;
    { int64_t result = (int64_t)GPR_S32(ctx, 14) * (int64_t)GPR_S32(ctx, 11); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 14, (int32_t)result); }
    // 0x1a414c: 0x1000ffef  b           . + 4 + (-0x11 << 2)
    ctx->pc = 0x1A414Cu;
    {
        const bool branch_taken_0x1a414c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A4150u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A414Cu;
        // 0x1a4150: 0x4e1021  addu        $v0, $v0, $t6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 14)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a414c) {
            ctx->pc = 0x1A410Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a410c;
        }
    }
    ctx->pc = 0x1A4154u;
label_1a4154:
    // 0x1a4154: 0x11e0001e  beqz        $t7, . + 4 + (0x1E << 2)
    ctx->pc = 0x1A4154u;
    {
        const bool branch_taken_0x1a4154 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A4158u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A4154u;
        // 0x1a4158: 0x8c8c0008  lw          $t4, 0x8($a0) (Delay Slot)
        SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a4154) {
            ctx->pc = 0x1A41D0u;
            goto label_1a41d0;
        }
    }
    ctx->pc = 0x1A415Cu;
    // 0x1a415c: 0x10a0001c  beqz        $a1, . + 4 + (0x1C << 2)
    ctx->pc = 0x1A415Cu;
    {
        const bool branch_taken_0x1a415c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a415c) {
            ctx->pc = 0x1A41D0u;
            goto label_1a41d0;
        }
    }
    ctx->pc = 0x1A4164u;
    // 0x1a4164: 0x67100  sll         $t6, $a2, 4
    ctx->pc = 0x1a4164u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 6), 4));
    // 0x1a4168: 0x1cc5821  addu        $t3, $t6, $t4
    ctx->pc = 0x1a4168u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 12)));
    // 0x1a416c: 0x916f0007  lbu         $t7, 0x7($t3)
    ctx->pc = 0x1a416cu;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 11), 7)));
    // 0x1a4170: 0x31ef0004  andi        $t7, $t7, 0x4
    ctx->pc = 0x1a4170u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)4);
    // 0x1a4174: 0x51e0000c  beql        $t7, $zero, . + 4 + (0xC << 2)
    ctx->pc = 0x1A4174u;
    {
        const bool branch_taken_0x1a4174 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a4174) {
            ctx->pc = 0x1A4178u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1A4174u;
            // 0x1a4178: 0x95af0006  lhu         $t7, 0x6($t5) (Delay Slot)
            SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 13), 6)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1A41A8u;
            goto label_1a41a8;
        }
    }
    ctx->pc = 0x1A417Cu;
    // 0x1a417c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1a417cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1a4180:
    // 0x1a4180: 0x8c8d0004  lw          $t5, 0x4($a0)
    ctx->pc = 0x1a4180u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x1a4184: 0x1cc7021  addu        $t6, $t6, $t4
    ctx->pc = 0x1a4184u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 12)));
    // 0x1a4188: 0x8dcc000c  lw          $t4, 0xC($t6)
    ctx->pc = 0x1a4188u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 12)));
    // 0x1a418c: 0x8daf000c  lw          $t7, 0xC($t5)
    ctx->pc = 0x1a418cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 12)));
    // 0x1a4190: 0x8c840010  lw          $a0, 0x10($a0)
    ctx->pc = 0x1a4190u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x1a4194: 0xaf7818  mult        $t7, $a1, $t7
    ctx->pc = 0x1a4194u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x1a4198: 0x1ec1021  addu        $v0, $t7, $t4
    ctx->pc = 0x1a4198u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 12)));
    // 0x1a419c: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x1a419cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
label_1a41a0:
    // 0x1a41a0: 0x3e00008  jr          $ra
    ctx->pc = 0x1A41A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A41A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A41A8u;
label_1a41a8:
    // 0x1a41a8: 0x24aeffff  addiu       $t6, $a1, -0x1
    ctx->pc = 0x1a41a8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x1a41ac: 0x8d6c0008  lw          $t4, 0x8($t3)
    ctx->pc = 0x1a41acu;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 8)));
    // 0x1a41b0: 0x1cf7018  mult        $t6, $t6, $t7
    ctx->pc = 0x1a41b0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 14) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 14, (int32_t)result); }
    // 0x1a41b4: 0x8c8d0004  lw          $t5, 0x4($a0)
    ctx->pc = 0x1a41b4u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x1a41b8: 0x8c840010  lw          $a0, 0x10($a0)
    ctx->pc = 0x1a41b8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x1a41bc: 0x8daf000c  lw          $t7, 0xC($t5)
    ctx->pc = 0x1a41bcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 12)));
    // 0x1a41c0: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x1a41c0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x1a41c4: 0x1ec1021  addu        $v0, $t7, $t4
    ctx->pc = 0x1a41c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 12)));
    // 0x1a41c8: 0x3e00008  jr          $ra
    ctx->pc = 0x1A41C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A41CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A41C8u;
        // 0x1a41cc: 0x821021  addu        $v0, $a0, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A41C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A41D0u;
label_1a41d0:
    // 0x1a41d0: 0x1000ffeb  b           . + 4 + (-0x15 << 2)
    ctx->pc = 0x1A41D0u;
    {
        const bool branch_taken_0x1a41d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A41D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A41D0u;
        // 0x1a41d4: 0x67100  sll         $t6, $a2, 4 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 6), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a41d0) {
            ctx->pc = 0x1A4180u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a4180;
        }
    }
    ctx->pc = 0x1A41D8u;
}
