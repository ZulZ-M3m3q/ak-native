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

// Function: sub_001DD550
// Address: 0x1dd550 - 0x1dd620
void sub_001DD550_0x1dd550(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001DD550_0x1dd550");
#endif

    switch (ctx->pc) {
        case 0x1dd5c4u: goto label_1dd5c4;
        case 0x1dd610u: goto label_1dd610;
        default: break;
    }

    ctx->pc = 0x1dd550u;

    // 0x1dd550: 0x3c051000  lui         $a1, 0x1000
    ctx->pc = 0x1dd550u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)4096 << 16));
    // 0x1dd554: 0x3c03ff7f  lui         $v1, 0xFF7F
    ctx->pc = 0x1dd554u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65407 << 16));
    // 0x1dd558: 0x34a52010  ori         $a1, $a1, 0x2010
    ctx->pc = 0x1dd558u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)8208);
    // 0x1dd55c: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x1dd55cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x1dd560: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x1dd560u;
    SET_GPR_S32(ctx, 2, (int32_t)runtime->Load32(rdram, ctx, 0x10002010u)); // MMIO: 0x10002010
    // 0x1dd564: 0x3c060080  lui         $a2, 0x80
    ctx->pc = 0x1dd564u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)128 << 16));
    // 0x1dd568: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x1dd568u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dd56c: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x1dd56cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x1dd570: 0x461025  or          $v0, $v0, $a2
    ctx->pc = 0x1dd570u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 6));
    // 0x1dd574: 0xaca20000  sw          $v0, 0x0($a1)
    ctx->pc = 0x1dd574u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 2));
    // 0x1dd578: 0x8ce3087c  lw          $v1, 0x87C($a3)
    ctx->pc = 0x1dd578u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 2172)));
    // 0x1dd57c: 0x14600011  bnez        $v1, . + 4 + (0x11 << 2)
    ctx->pc = 0x1DD57Cu;
    {
        const bool branch_taken_0x1dd57c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1DD580u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DD57Cu;
        // 0x1dd580: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dd57c) {
            ctx->pc = 0x1DD5C4u;
            goto label_1dd5c4;
        }
    }
    ctx->pc = 0x1DD584u;
    // 0x1dd584: 0x3c027000  lui         $v0, 0x7000
    ctx->pc = 0x1dd584u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)28672 << 16));
    // 0x1dd588: 0x3c037000  lui         $v1, 0x7000
    ctx->pc = 0x1dd588u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)28672 << 16));
    // 0x1dd58c: 0x3c047000  lui         $a0, 0x7000
    ctx->pc = 0x1dd58cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)28672 << 16));
    // 0x1dd590: 0x3c057000  lui         $a1, 0x7000
    ctx->pc = 0x1dd590u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)28672 << 16));
    // 0x1dd594: 0x3c067000  lui         $a2, 0x7000
    ctx->pc = 0x1dd594u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)28672 << 16));
    // 0x1dd598: 0x34423600  ori         $v0, $v0, 0x3600
    ctx->pc = 0x1dd598u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)13824);
    // 0x1dd59c: 0x34631800  ori         $v1, $v1, 0x1800
    ctx->pc = 0x1dd59cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)6144);
    // 0x1dd5a0: 0x34841b00  ori         $a0, $a0, 0x1B00
    ctx->pc = 0x1dd5a0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)6912);
    // 0x1dd5a4: 0x34a53300  ori         $a1, $a1, 0x3300
    ctx->pc = 0x1dd5a4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)13056);
    // 0x1dd5a8: 0xace20830  sw          $v0, 0x830($a3)
    ctx->pc = 0x1dd5a8u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 2096), GPR_U32(ctx, 2));
    // 0x1dd5ac: 0xace605a0  sw          $a2, 0x5A0($a3)
    ctx->pc = 0x1dd5acu;
    WRITE32(ADD32(GPR_U32(ctx, 7), 1440), GPR_U32(ctx, 6));
    // 0x1dd5b0: 0xace305a4  sw          $v1, 0x5A4($a3)
    ctx->pc = 0x1dd5b0u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 1444), GPR_U32(ctx, 3));
    // 0x1dd5b4: 0xace406e0  sw          $a0, 0x6E0($a3)
    ctx->pc = 0x1dd5b4u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 1760), GPR_U32(ctx, 4));
    // 0x1dd5b8: 0xace506e4  sw          $a1, 0x6E4($a3)
    ctx->pc = 0x1dd5b8u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 1764), GPR_U32(ctx, 5));
    // 0x1dd5bc: 0x3e00008  jr          $ra
    ctx->pc = 0x1DD5BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1DD5C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DD5BCu;
        // 0x1dd5c0: 0xace00820  sw          $zero, 0x820($a3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 7), 2080), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1DD5BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1DD5C4u;
label_1dd5c4:
    // 0x1dd5c4: 0x14620012  bne         $v1, $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x1DD5C4u;
    {
        const bool branch_taken_0x1dd5c4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1DD5C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DD5C4u;
        // 0x1dd5c8: 0x3c050037  lui         $a1, 0x37 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)55 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dd5c4) {
            ctx->pc = 0x1DD610u;
            goto label_1dd610;
        }
    }
    ctx->pc = 0x1DD5CCu;
    // 0x1dd5cc: 0x3c020fff  lui         $v0, 0xFFF
    ctx->pc = 0x1dd5ccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4095 << 16));
    // 0x1dd5d0: 0x24e40880  addiu       $a0, $a3, 0x880
    ctx->pc = 0x1dd5d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), 2176));
    // 0x1dd5d4: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x1dd5d4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x1dd5d8: 0x24e30b80  addiu       $v1, $a3, 0xB80
    ctx->pc = 0x1dd5d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 7), 2944));
    // 0x1dd5dc: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x1dd5dcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x1dd5e0: 0x822024  and         $a0, $a0, $v0
    ctx->pc = 0x1dd5e0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
    // 0x1dd5e4: 0x3c053000  lui         $a1, 0x3000
    ctx->pc = 0x1dd5e4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)12288 << 16));
    // 0x1dd5e8: 0x24e20e80  addiu       $v0, $a3, 0xE80
    ctx->pc = 0x1dd5e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), 3712));
    // 0x1dd5ec: 0x651825  or          $v1, $v1, $a1
    ctx->pc = 0x1dd5ecu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 5));
    // 0x1dd5f0: 0x852025  or          $a0, $a0, $a1
    ctx->pc = 0x1dd5f0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 5));
    // 0x1dd5f4: 0xace20830  sw          $v0, 0x830($a3)
    ctx->pc = 0x1dd5f4u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 2096), GPR_U32(ctx, 2));
    // 0x1dd5f8: 0xace405a4  sw          $a0, 0x5A4($a3)
    ctx->pc = 0x1dd5f8u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 1444), GPR_U32(ctx, 4));
    // 0x1dd5fc: 0xace306e4  sw          $v1, 0x6E4($a3)
    ctx->pc = 0x1dd5fcu;
    WRITE32(ADD32(GPR_U32(ctx, 7), 1764), GPR_U32(ctx, 3));
    // 0x1dd600: 0xace00820  sw          $zero, 0x820($a3)
    ctx->pc = 0x1dd600u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 2080), GPR_U32(ctx, 0));
    // 0x1dd604: 0xace005a0  sw          $zero, 0x5A0($a3)
    ctx->pc = 0x1dd604u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 1440), GPR_U32(ctx, 0));
    // 0x1dd608: 0x3e00008  jr          $ra
    ctx->pc = 0x1DD608u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1DD60Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DD608u;
        // 0x1dd60c: 0xace006e0  sw          $zero, 0x6E0($a3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 7), 1760), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1DD608u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1DD610u;
label_1dd610:
    // 0x1dd610: 0xe0202d  daddu       $a0, $a3, $zero
    ctx->pc = 0x1dd610u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dd614: 0x8077f84  j           func_1DFE10
    ctx->pc = 0x1DD614u;
    ctx->pc = 0x1DD618u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DD614u;
    // 0x1dd618: 0x24a52ca0  addiu       $a1, $a1, 0x2CA0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 11424));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DFE10u;
    sub_001DFE10_0x1dfe10(rdram, ctx, runtime); return;
    ctx->pc = 0x1DD61Cu;
    // 0x1dd61c: 0x0  nop
    ctx->pc = 0x1dd61cu;
    // NOP
    ctx->pc = 0x1dd620u;
}
