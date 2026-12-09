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

// Function: sub_00198570
// Address: 0x198570 - 0x198630
void sub_00198570_0x198570(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00198570_0x198570");
#endif

    switch (ctx->pc) {
        case 0x1985acu: goto label_1985ac;
        case 0x1985ccu: goto label_1985cc;
        case 0x198624u: goto label_198624;
        default: break;
    }

    ctx->pc = 0x198570u;

    // 0x198570: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x198570u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x198574: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x198574u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x198578: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x198578u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x19857c: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x19857cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x198580: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x198580u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x198584: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x198584u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x198588: 0x24910014  addiu       $s1, $a0, 0x14
    ctx->pc = 0x198588u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 4), 20));
    // 0x19858c: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x19858cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x198590: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x198590u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x198594: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x198594u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x198598: 0x8c8f0014  lw          $t7, 0x14($a0)
    ctx->pc = 0x198598u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
    // 0x19859c: 0x11e00004  beqz        $t7, . + 4 + (0x4 << 2)
    ctx->pc = 0x19859Cu;
    {
        const bool branch_taken_0x19859c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1985A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19859Cu;
        // 0x1985a0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19859c) {
            ctx->pc = 0x1985B0u;
            goto label_1985b0;
        }
    }
    ctx->pc = 0x1985A4u;
    // 0x1985a4: 0xc066282  jal         func_198A08
    ctx->pc = 0x1985A4u;
    SET_GPR_U32(ctx, 31, 0x1985ACu);
    ctx->pc = 0x198A08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x198A08u, 0x1985A4u, 0x1985ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1985ACu;
label_1985ac:
    // 0x1985ac: 0xae000014  sw          $zero, 0x14($s0)
    ctx->pc = 0x1985acu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 0));
label_1985b0:
    // 0x1985b0: 0x8e240004  lw          $a0, 0x4($s1)
    ctx->pc = 0x1985b0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x1985b4: 0x3c0e7000  lui         $t6, 0x7000
    ctx->pc = 0x1985b4u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)28672 << 16));
    // 0x1985b8: 0x8e7824  and         $t7, $a0, $t6
    ctx->pc = 0x1985b8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 4) & GPR_U64(ctx, 14));
    // 0x1985bc: 0x15ee0019  bne         $t7, $t6, . + 4 + (0x19 << 2)
    ctx->pc = 0x1985BCu;
    {
        const bool branch_taken_0x1985bc = (GPR_U64(ctx, 15) != GPR_U64(ctx, 14));
        ctx->pc = 0x1985C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1985BCu;
        // 0x1985c0: 0x3c0f0fff  lui         $t7, 0xFFF (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)4095 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1985bc) {
            ctx->pc = 0x198624u;
            goto label_198624;
        }
    }
    ctx->pc = 0x1985C4u;
    // 0x1985c4: 0x3c0ff000  lui         $t7, 0xF000
    ctx->pc = 0x1985c4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)61440 << 16));
    // 0x1985c8: 0x8f7825  or          $t7, $a0, $t7
    ctx->pc = 0x1985c8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 4) | GPR_U64(ctx, 15));
label_1985cc:
    // 0x1985cc: 0x3c0e3000  lui         $t6, 0x3000
    ctx->pc = 0x1985ccu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)12288 << 16));
    // 0x1985d0: 0xf783c  dsll32      $t7, $t7, 0
    ctx->pc = 0x1985d0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 0));
    // 0x1985d4: 0x35ce0005  ori         $t6, $t6, 0x5
    ctx->pc = 0x1985d4u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | (uint64_t)(uint16_t)5);
    // 0x1985d8: 0x1ee2025  or          $a0, $t7, $t6
    ctx->pc = 0x1985d8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 15) | GPR_U64(ctx, 14));
    // 0x1985dc: 0x9e4e0000  lwu         $t6, 0x0($s2)
    ctx->pc = 0x1985dcu;
    SET_GPR_ZE32(ctx, 14, READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x1985e0: 0x3c0f6c05  lui         $t7, 0x6C05
    ctx->pc = 0x1985e0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)27653 << 16));
    // 0x1985e4: 0x35ef8000  ori         $t7, $t7, 0x8000
    ctx->pc = 0x1985e4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)32768);
    // 0x1985e8: 0x1cf7025  or          $t6, $t6, $t7
    ctx->pc = 0x1985e8u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | GPR_U64(ctx, 15));
    // 0x1985ec: 0xe703c  dsll32      $t6, $t6, 0
    ctx->pc = 0x1985ecu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) << (32 + 0));
    // 0x1985f0: 0x71c42389  pcpyld      $a0, $t6, $a0
    ctx->pc = 0x1985f0u;
    SET_GPR_VEC(ctx, 4, PS2_PCPYLD(GPR_VEC(ctx, 14), GPR_VEC(ctx, 4)));
    // 0x1985f4: 0x7e640000  sq          $a0, 0x0($s3)
    ctx->pc = 0x1985f4u;
    WRITE128(ADD32(GPR_U32(ctx, 19), 0), GPR_VEC(ctx, 4));
    // 0x1985f8: 0x8e4f0000  lw          $t7, 0x0($s2)
    ctx->pc = 0x1985f8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x1985fc: 0x26620010  addiu       $v0, $s3, 0x10
    ctx->pc = 0x1985fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 16));
    // 0x198600: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x198600u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x198604: 0x25ef0005  addiu       $t7, $t7, 0x5
    ctx->pc = 0x198604u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 5));
    // 0x198608: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x198608u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x19860c: 0xae4f0000  sw          $t7, 0x0($s2)
    ctx->pc = 0x19860cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 15));
    // 0x198610: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x198610u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x198614: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x198614u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x198618: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x198618u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x19861c: 0x3e00008  jr          $ra
    ctx->pc = 0x19861Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x198620u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19861Cu;
        // 0x198620: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19861Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x198624u;
label_198624:
    // 0x198624: 0x35efffff  ori         $t7, $t7, 0xFFFF
    ctx->pc = 0x198624u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65535);
    // 0x198628: 0x1000ffe8  b           . + 4 + (-0x18 << 2)
    ctx->pc = 0x198628u;
    {
        const bool branch_taken_0x198628 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19862Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x198628u;
        // 0x19862c: 0x8f7824  and         $t7, $a0, $t7 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 4) & GPR_U64(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x198628) {
            ctx->pc = 0x1985CCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1985cc;
        }
    }
    ctx->pc = 0x198630u;
}
