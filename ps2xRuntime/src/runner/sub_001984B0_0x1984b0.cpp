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

// Function: sub_001984B0
// Address: 0x1984b0 - 0x198570
void sub_001984B0_0x1984b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001984B0_0x1984b0");
#endif

    switch (ctx->pc) {
        case 0x1984ecu: goto label_1984ec;
        case 0x19850cu: goto label_19850c;
        case 0x198564u: goto label_198564;
        default: break;
    }

    ctx->pc = 0x1984b0u;

    // 0x1984b0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1984b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1984b4: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1984b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1984b8: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1984b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x1984bc: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x1984bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x1984c0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1984c0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1984c4: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x1984c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x1984c8: 0x2491000c  addiu       $s1, $a0, 0xC
    ctx->pc = 0x1984c8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 4), 12));
    // 0x1984cc: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1984ccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x1984d0: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x1984d0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1984d4: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x1984d4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1984d8: 0x8c8f000c  lw          $t7, 0xC($a0)
    ctx->pc = 0x1984d8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x1984dc: 0x11e00004  beqz        $t7, . + 4 + (0x4 << 2)
    ctx->pc = 0x1984DCu;
    {
        const bool branch_taken_0x1984dc = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1984E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1984DCu;
        // 0x1984e0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1984dc) {
            ctx->pc = 0x1984F0u;
            goto label_1984f0;
        }
    }
    ctx->pc = 0x1984E4u;
    // 0x1984e4: 0xc06624a  jal         func_198928
    ctx->pc = 0x1984E4u;
    SET_GPR_U32(ctx, 31, 0x1984ECu);
    ctx->pc = 0x198928u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x198928u, 0x1984E4u, 0x1984ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1984ECu;
label_1984ec:
    // 0x1984ec: 0xae00000c  sw          $zero, 0xC($s0)
    ctx->pc = 0x1984ecu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
label_1984f0:
    // 0x1984f0: 0x8e240004  lw          $a0, 0x4($s1)
    ctx->pc = 0x1984f0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x1984f4: 0x3c0e7000  lui         $t6, 0x7000
    ctx->pc = 0x1984f4u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)28672 << 16));
    // 0x1984f8: 0x8e7824  and         $t7, $a0, $t6
    ctx->pc = 0x1984f8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 4) & GPR_U64(ctx, 14));
    // 0x1984fc: 0x15ee0019  bne         $t7, $t6, . + 4 + (0x19 << 2)
    ctx->pc = 0x1984FCu;
    {
        const bool branch_taken_0x1984fc = (GPR_U64(ctx, 15) != GPR_U64(ctx, 14));
        ctx->pc = 0x198500u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1984FCu;
        // 0x198500: 0x3c0f0fff  lui         $t7, 0xFFF (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)4095 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1984fc) {
            ctx->pc = 0x198564u;
            goto label_198564;
        }
    }
    ctx->pc = 0x198504u;
    // 0x198504: 0x3c0ff000  lui         $t7, 0xF000
    ctx->pc = 0x198504u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)61440 << 16));
    // 0x198508: 0x8f7825  or          $t7, $a0, $t7
    ctx->pc = 0x198508u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 4) | GPR_U64(ctx, 15));
label_19850c:
    // 0x19850c: 0x3c0e3000  lui         $t6, 0x3000
    ctx->pc = 0x19850cu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)12288 << 16));
    // 0x198510: 0xf783c  dsll32      $t7, $t7, 0
    ctx->pc = 0x198510u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 0));
    // 0x198514: 0x35ce0005  ori         $t6, $t6, 0x5
    ctx->pc = 0x198514u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | (uint64_t)(uint16_t)5);
    // 0x198518: 0x1ee2025  or          $a0, $t7, $t6
    ctx->pc = 0x198518u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 15) | GPR_U64(ctx, 14));
    // 0x19851c: 0x9e4e0000  lwu         $t6, 0x0($s2)
    ctx->pc = 0x19851cu;
    SET_GPR_ZE32(ctx, 14, READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x198520: 0x3c0f6c05  lui         $t7, 0x6C05
    ctx->pc = 0x198520u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)27653 << 16));
    // 0x198524: 0x35ef8000  ori         $t7, $t7, 0x8000
    ctx->pc = 0x198524u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)32768);
    // 0x198528: 0x1cf7025  or          $t6, $t6, $t7
    ctx->pc = 0x198528u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | GPR_U64(ctx, 15));
    // 0x19852c: 0xe703c  dsll32      $t6, $t6, 0
    ctx->pc = 0x19852cu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) << (32 + 0));
    // 0x198530: 0x71c42389  pcpyld      $a0, $t6, $a0
    ctx->pc = 0x198530u;
    SET_GPR_VEC(ctx, 4, PS2_PCPYLD(GPR_VEC(ctx, 14), GPR_VEC(ctx, 4)));
    // 0x198534: 0x7e640000  sq          $a0, 0x0($s3)
    ctx->pc = 0x198534u;
    WRITE128(ADD32(GPR_U32(ctx, 19), 0), GPR_VEC(ctx, 4));
    // 0x198538: 0x8e4f0000  lw          $t7, 0x0($s2)
    ctx->pc = 0x198538u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x19853c: 0x26620010  addiu       $v0, $s3, 0x10
    ctx->pc = 0x19853cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 16));
    // 0x198540: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x198540u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x198544: 0x25ef0005  addiu       $t7, $t7, 0x5
    ctx->pc = 0x198544u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 5));
    // 0x198548: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x198548u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x19854c: 0xae4f0000  sw          $t7, 0x0($s2)
    ctx->pc = 0x19854cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 15));
    // 0x198550: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x198550u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x198554: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x198554u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x198558: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x198558u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x19855c: 0x3e00008  jr          $ra
    ctx->pc = 0x19855Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x198560u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19855Cu;
        // 0x198560: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19855Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x198564u;
label_198564:
    // 0x198564: 0x35efffff  ori         $t7, $t7, 0xFFFF
    ctx->pc = 0x198564u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65535);
    // 0x198568: 0x1000ffe8  b           . + 4 + (-0x18 << 2)
    ctx->pc = 0x198568u;
    {
        const bool branch_taken_0x198568 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19856Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x198568u;
        // 0x19856c: 0x8f7824  and         $t7, $a0, $t7 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 4) & GPR_U64(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x198568) {
            ctx->pc = 0x19850Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_19850c;
        }
    }
    ctx->pc = 0x198570u;
}
