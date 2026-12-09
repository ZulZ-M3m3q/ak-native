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

// Function: sub_001B9450
// Address: 0x1b9450 - 0x1b9548
void sub_001B9450_0x1b9450(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B9450_0x1b9450");
#endif

    switch (ctx->pc) {
        case 0x1b9488u: goto label_1b9488;
        case 0x1b94b4u: goto label_1b94b4;
        case 0x1b94e0u: goto label_1b94e0;
        case 0x1b953cu: goto label_1b953c;
        default: break;
    }

    ctx->pc = 0x1b9450u;

    // 0x1b9450: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1b9450u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1b9454: 0x3c0f002e  lui         $t7, 0x2E
    ctx->pc = 0x1b9454u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)46 << 16));
    // 0x1b9458: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x1b9458u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x1b945c: 0x25ef4580  addiu       $t7, $t7, 0x4580
    ctx->pc = 0x1b945cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 17792));
    // 0x1b9460: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x1b9460u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x1b9464: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x1b9464u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b9468: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1b9468u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1b946c: 0x25f20040  addiu       $s2, $t7, 0x40
    ctx->pc = 0x1b946cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 15), 64));
    // 0x1b9470: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1b9470u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x1b9474: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x1b9474u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b9478: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1b9478u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x1b947c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1b947cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b9480: 0xc0931aa  jal         func_24C6A8
    ctx->pc = 0x1B9480u;
    SET_GPR_U32(ctx, 31, 0x1B9488u);
    ctx->pc = 0x1B9484u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B9480u;
    // 0x1b9484: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24C6A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24C6A8u, 0x1B9480u, 0x1B9488u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B9488u;
label_1b9488:
    // 0x1b9488: 0x8e4e000c  lw          $t6, 0xC($s2)
    ctx->pc = 0x1b9488u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x1b948c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1b948cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b9490: 0x240f0002  addiu       $t7, $zero, 0x2
    ctx->pc = 0x1b9490u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1b9494: 0x15cf0021  bne         $t6, $t7, . + 4 + (0x21 << 2)
    ctx->pc = 0x1B9494u;
    {
        const bool branch_taken_0x1b9494 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        ctx->pc = 0x1B9498u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B9494u;
        // 0x1b9498: 0x40682d  daddu       $t5, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b9494) {
            ctx->pc = 0x1B951Cu;
            goto label_1b951c;
        }
    }
    ctx->pc = 0x1B949Cu;
    // 0x1b949c: 0x8e4f0010  lw          $t7, 0x10($s2)
    ctx->pc = 0x1b949cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
    // 0x1b94a0: 0x31ef0004  andi        $t7, $t7, 0x4
    ctx->pc = 0x1b94a0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)4);
    // 0x1b94a4: 0x51e00008  beql        $t7, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x1B94A4u;
    {
        const bool branch_taken_0x1b94a4 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b94a4) {
            ctx->pc = 0x1B94A8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1B94A4u;
            // 0x1b94a8: 0x8e440024  lw          $a0, 0x24($s2) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 36)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1B94C8u;
            goto label_1b94c8;
        }
    }
    ctx->pc = 0x1B94ACu;
    // 0x1b94ac: 0xc0664b2  jal         func_1992C8
    ctx->pc = 0x1B94ACu;
    SET_GPR_U32(ctx, 31, 0x1B94B4u);
    ctx->pc = 0x1B94B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B94ACu;
    // 0x1b94b0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1992C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1992C8u, 0x1B94ACu, 0x1B94B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B94B4u;
label_1b94b4:
    // 0x1b94b4: 0x8e4f0010  lw          $t7, 0x10($s2)
    ctx->pc = 0x1b94b4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
    // 0x1b94b8: 0x240efffb  addiu       $t6, $zero, -0x5
    ctx->pc = 0x1b94b8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
    // 0x1b94bc: 0x1ee7824  and         $t7, $t7, $t6
    ctx->pc = 0x1b94bcu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & GPR_U64(ctx, 14));
    // 0x1b94c0: 0xae4f0010  sw          $t7, 0x10($s2)
    ctx->pc = 0x1b94c0u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 16), GPR_U32(ctx, 15));
    // 0x1b94c4: 0x8e440024  lw          $a0, 0x24($s2)
    ctx->pc = 0x1b94c4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 36)));
label_1b94c8:
    // 0x1b94c8: 0x3c0e7000  lui         $t6, 0x7000
    ctx->pc = 0x1b94c8u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)28672 << 16));
    // 0x1b94cc: 0x8e7824  and         $t7, $a0, $t6
    ctx->pc = 0x1b94ccu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 4) & GPR_U64(ctx, 14));
    // 0x1b94d0: 0x15ee001a  bne         $t7, $t6, . + 4 + (0x1A << 2)
    ctx->pc = 0x1B94D0u;
    {
        const bool branch_taken_0x1b94d0 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 14));
        ctx->pc = 0x1B94D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B94D0u;
        // 0x1b94d4: 0x3c0f0fff  lui         $t7, 0xFFF (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)4095 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b94d0) {
            ctx->pc = 0x1B953Cu;
            goto label_1b953c;
        }
    }
    ctx->pc = 0x1B94D8u;
    // 0x1b94d8: 0x3c0ff000  lui         $t7, 0xF000
    ctx->pc = 0x1b94d8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)61440 << 16));
    // 0x1b94dc: 0x8f7825  or          $t7, $a0, $t7
    ctx->pc = 0x1b94dcu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 4) | GPR_U64(ctx, 15));
label_1b94e0:
    // 0x1b94e0: 0x3c0e3000  lui         $t6, 0x3000
    ctx->pc = 0x1b94e0u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)12288 << 16));
    // 0x1b94e4: 0xf783c  dsll32      $t7, $t7, 0
    ctx->pc = 0x1b94e4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 0));
    // 0x1b94e8: 0x35ce0003  ori         $t6, $t6, 0x3
    ctx->pc = 0x1b94e8u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | (uint64_t)(uint16_t)3);
    // 0x1b94ec: 0x1ee2025  or          $a0, $t7, $t6
    ctx->pc = 0x1b94ecu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 15) | GPR_U64(ctx, 14));
    // 0x1b94f0: 0x9e6f0000  lwu         $t7, 0x0($s3)
    ctx->pc = 0x1b94f0u;
    SET_GPR_ZE32(ctx, 15, READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x1b94f4: 0x3c0e600a  lui         $t6, 0x600A
    ctx->pc = 0x1b94f4u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)24586 << 16));
    // 0x1b94f8: 0x35ce8000  ori         $t6, $t6, 0x8000
    ctx->pc = 0x1b94f8u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | (uint64_t)(uint16_t)32768);
    // 0x1b94fc: 0x1ee7825  or          $t7, $t7, $t6
    ctx->pc = 0x1b94fcu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | GPR_U64(ctx, 14));
    // 0x1b9500: 0xf783c  dsll32      $t7, $t7, 0
    ctx->pc = 0x1b9500u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 0));
    // 0x1b9504: 0x71e42389  pcpyld      $a0, $t7, $a0
    ctx->pc = 0x1b9504u;
    SET_GPR_VEC(ctx, 4, PS2_PCPYLD(GPR_VEC(ctx, 15), GPR_VEC(ctx, 4)));
    // 0x1b9508: 0x7e040000  sq          $a0, 0x0($s0)
    ctx->pc = 0x1b9508u;
    WRITE128(ADD32(GPR_U32(ctx, 16), 0), GPR_VEC(ctx, 4));
    // 0x1b950c: 0x8e6e0000  lw          $t6, 0x0($s3)
    ctx->pc = 0x1b950cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x1b9510: 0x260d0010  addiu       $t5, $s0, 0x10
    ctx->pc = 0x1b9510u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
    // 0x1b9514: 0x25ce000a  addiu       $t6, $t6, 0xA
    ctx->pc = 0x1b9514u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 10));
    // 0x1b9518: 0xae6e0000  sw          $t6, 0x0($s3)
    ctx->pc = 0x1b9518u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 14));
label_1b951c:
    // 0x1b951c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1b951cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1b9520: 0x1a0102d  daddu       $v0, $t5, $zero
    ctx->pc = 0x1b9520u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b9524: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1b9524u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1b9528: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x1b9528u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1b952c: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x1b952cu;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1b9530: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1b9530u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1b9534: 0x3e00008  jr          $ra
    ctx->pc = 0x1B9534u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B9538u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B9534u;
        // 0x1b9538: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B9534u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B953Cu;
label_1b953c:
    // 0x1b953c: 0x35efffff  ori         $t7, $t7, 0xFFFF
    ctx->pc = 0x1b953cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65535);
    // 0x1b9540: 0x1000ffe7  b           . + 4 + (-0x19 << 2)
    ctx->pc = 0x1B9540u;
    {
        const bool branch_taken_0x1b9540 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B9544u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B9540u;
        // 0x1b9544: 0x8f7824  and         $t7, $a0, $t7 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 4) & GPR_U64(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b9540) {
            ctx->pc = 0x1B94E0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b94e0;
        }
    }
    ctx->pc = 0x1B9548u;
}
