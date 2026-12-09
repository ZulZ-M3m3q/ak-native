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

// Function: sub_00198630
// Address: 0x198630 - 0x1986f0
void sub_00198630_0x198630(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00198630_0x198630");
#endif

    switch (ctx->pc) {
        case 0x19866cu: goto label_19866c;
        case 0x19868cu: goto label_19868c;
        case 0x1986e4u: goto label_1986e4;
        default: break;
    }

    ctx->pc = 0x198630u;

    // 0x198630: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x198630u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x198634: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x198634u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x198638: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x198638u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x19863c: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x19863cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x198640: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x198640u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x198644: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x198644u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x198648: 0x2491001c  addiu       $s1, $a0, 0x1C
    ctx->pc = 0x198648u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 4), 28));
    // 0x19864c: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x19864cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x198650: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x198650u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x198654: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x198654u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x198658: 0x8c8f001c  lw          $t7, 0x1C($a0)
    ctx->pc = 0x198658u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 28)));
    // 0x19865c: 0x11e00004  beqz        $t7, . + 4 + (0x4 << 2)
    ctx->pc = 0x19865Cu;
    {
        const bool branch_taken_0x19865c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x198660u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19865Cu;
        // 0x198660: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19865c) {
            ctx->pc = 0x198670u;
            goto label_198670;
        }
    }
    ctx->pc = 0x198664u;
    // 0x198664: 0xc0662a2  jal         func_198A88
    ctx->pc = 0x198664u;
    SET_GPR_U32(ctx, 31, 0x19866Cu);
    ctx->pc = 0x198A88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x198A88u, 0x198664u, 0x19866Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19866Cu;
label_19866c:
    // 0x19866c: 0xae00001c  sw          $zero, 0x1C($s0)
    ctx->pc = 0x19866cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 0));
label_198670:
    // 0x198670: 0x8e240004  lw          $a0, 0x4($s1)
    ctx->pc = 0x198670u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x198674: 0x3c0e7000  lui         $t6, 0x7000
    ctx->pc = 0x198674u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)28672 << 16));
    // 0x198678: 0x8e7824  and         $t7, $a0, $t6
    ctx->pc = 0x198678u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 4) & GPR_U64(ctx, 14));
    // 0x19867c: 0x15ee0019  bne         $t7, $t6, . + 4 + (0x19 << 2)
    ctx->pc = 0x19867Cu;
    {
        const bool branch_taken_0x19867c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 14));
        ctx->pc = 0x198680u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19867Cu;
        // 0x198680: 0x3c0f0fff  lui         $t7, 0xFFF (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)4095 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19867c) {
            ctx->pc = 0x1986E4u;
            goto label_1986e4;
        }
    }
    ctx->pc = 0x198684u;
    // 0x198684: 0x3c0ff000  lui         $t7, 0xF000
    ctx->pc = 0x198684u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)61440 << 16));
    // 0x198688: 0x8f7825  or          $t7, $a0, $t7
    ctx->pc = 0x198688u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 4) | GPR_U64(ctx, 15));
label_19868c:
    // 0x19868c: 0x3c0e3000  lui         $t6, 0x3000
    ctx->pc = 0x19868cu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)12288 << 16));
    // 0x198690: 0xf783c  dsll32      $t7, $t7, 0
    ctx->pc = 0x198690u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 0));
    // 0x198694: 0x35ce0002  ori         $t6, $t6, 0x2
    ctx->pc = 0x198694u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | (uint64_t)(uint16_t)2);
    // 0x198698: 0x1ee2025  or          $a0, $t7, $t6
    ctx->pc = 0x198698u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 15) | GPR_U64(ctx, 14));
    // 0x19869c: 0x9e4e0000  lwu         $t6, 0x0($s2)
    ctx->pc = 0x19869cu;
    SET_GPR_ZE32(ctx, 14, READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x1986a0: 0x3c0f6c02  lui         $t7, 0x6C02
    ctx->pc = 0x1986a0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)27650 << 16));
    // 0x1986a4: 0x35ef8000  ori         $t7, $t7, 0x8000
    ctx->pc = 0x1986a4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)32768);
    // 0x1986a8: 0x1cf7025  or          $t6, $t6, $t7
    ctx->pc = 0x1986a8u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | GPR_U64(ctx, 15));
    // 0x1986ac: 0xe703c  dsll32      $t6, $t6, 0
    ctx->pc = 0x1986acu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) << (32 + 0));
    // 0x1986b0: 0x71c42389  pcpyld      $a0, $t6, $a0
    ctx->pc = 0x1986b0u;
    SET_GPR_VEC(ctx, 4, PS2_PCPYLD(GPR_VEC(ctx, 14), GPR_VEC(ctx, 4)));
    // 0x1986b4: 0x7e640000  sq          $a0, 0x0($s3)
    ctx->pc = 0x1986b4u;
    WRITE128(ADD32(GPR_U32(ctx, 19), 0), GPR_VEC(ctx, 4));
    // 0x1986b8: 0x8e4f0000  lw          $t7, 0x0($s2)
    ctx->pc = 0x1986b8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x1986bc: 0x26620010  addiu       $v0, $s3, 0x10
    ctx->pc = 0x1986bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 16));
    // 0x1986c0: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1986c0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1986c4: 0x25ef0002  addiu       $t7, $t7, 0x2
    ctx->pc = 0x1986c4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 2));
    // 0x1986c8: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1986c8u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1986cc: 0xae4f0000  sw          $t7, 0x0($s2)
    ctx->pc = 0x1986ccu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 15));
    // 0x1986d0: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x1986d0u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1986d4: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x1986d4u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1986d8: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1986d8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1986dc: 0x3e00008  jr          $ra
    ctx->pc = 0x1986DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1986E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1986DCu;
        // 0x1986e0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1986DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1986E4u;
label_1986e4:
    // 0x1986e4: 0x35efffff  ori         $t7, $t7, 0xFFFF
    ctx->pc = 0x1986e4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65535);
    // 0x1986e8: 0x1000ffe8  b           . + 4 + (-0x18 << 2)
    ctx->pc = 0x1986E8u;
    {
        const bool branch_taken_0x1986e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1986ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1986E8u;
        // 0x1986ec: 0x8f7824  and         $t7, $a0, $t7 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 4) & GPR_U64(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1986e8) {
            ctx->pc = 0x19868Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_19868c;
        }
    }
    ctx->pc = 0x1986F0u;
}
