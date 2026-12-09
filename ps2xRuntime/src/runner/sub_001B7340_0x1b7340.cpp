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

// Function: sub_001B7340
// Address: 0x1b7340 - 0x1b73d8
void sub_001B7340_0x1b7340(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B7340_0x1b7340");
#endif

    switch (ctx->pc) {
        case 0x1b7340u: goto label_1b7340;
        case 0x1b7344u: goto label_1b7344;
        case 0x1b7348u: goto label_1b7348;
        case 0x1b734cu: goto label_1b734c;
        case 0x1b7350u: goto label_1b7350;
        case 0x1b7354u: goto label_1b7354;
        case 0x1b7358u: goto label_1b7358;
        case 0x1b735cu: goto label_1b735c;
        case 0x1b7360u: goto label_1b7360;
        case 0x1b7364u: goto label_1b7364;
        case 0x1b7368u: goto label_1b7368;
        case 0x1b736cu: goto label_1b736c;
        case 0x1b7370u: goto label_1b7370;
        case 0x1b7374u: goto label_1b7374;
        case 0x1b7378u: goto label_1b7378;
        case 0x1b737cu: goto label_1b737c;
        case 0x1b7380u: goto label_1b7380;
        case 0x1b7384u: goto label_1b7384;
        case 0x1b7388u: goto label_1b7388;
        case 0x1b738cu: goto label_1b738c;
        case 0x1b7390u: goto label_1b7390;
        case 0x1b7394u: goto label_1b7394;
        case 0x1b7398u: goto label_1b7398;
        case 0x1b739cu: goto label_1b739c;
        case 0x1b73a0u: goto label_1b73a0;
        case 0x1b73a4u: goto label_1b73a4;
        case 0x1b73a8u: goto label_1b73a8;
        case 0x1b73acu: goto label_1b73ac;
        case 0x1b73b0u: goto label_1b73b0;
        case 0x1b73b4u: goto label_1b73b4;
        case 0x1b73b8u: goto label_1b73b8;
        case 0x1b73bcu: goto label_1b73bc;
        case 0x1b73c0u: goto label_1b73c0;
        case 0x1b73c4u: goto label_1b73c4;
        case 0x1b73c8u: goto label_1b73c8;
        case 0x1b73ccu: goto label_1b73cc;
        case 0x1b73d0u: goto label_1b73d0;
        case 0x1b73d4u: goto label_1b73d4;
        default: break;
    }

    ctx->pc = 0x1b7340u;

label_1b7340:
    // 0x1b7340: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1b7340u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_1b7344:
    // 0x1b7344: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1b7344u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_1b7348:
    // 0x1b7348: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1b7348u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
label_1b734c:
    // 0x1b734c: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x1b734cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
label_1b7350:
    // 0x1b7350: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1b7350u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_1b7354:
    // 0x1b7354: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x1b7354u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
label_1b7358:
    // 0x1b7358: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x1b7358u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_1b735c:
    // 0x1b735c: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x1b735cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_1b7360:
    // 0x1b7360: 0x8de20028  lw          $v0, 0x28($t7)
    ctx->pc = 0x1b7360u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 40)));
label_1b7364:
    // 0x1b7364: 0x40f809  jalr        $v0
label_1b7368:
    if (ctx->pc == 0x1B7368u) {
        ctx->pc = 0x1B7368u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B7364u;
        // 0x1b7368: 0xc0902d  daddu       $s2, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B736Cu;
        goto label_1b736c;
    }
    ctx->pc = 0x1B7364u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1B736Cu);
        ctx->pc = 0x1B7368u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B7364u;
        // 0x1b7368: 0xc0902d  daddu       $s2, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B7364u, 0x1B736Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1B736Cu;
label_1b736c:
    // 0x1b736c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1b736cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1b7370:
    // 0x1b7370: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
label_1b7374:
    if (ctx->pc == 0x1B7374u) {
        ctx->pc = 0x1B7374u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B7370u;
        // 0x1b7374: 0x782d  daddu       $t7, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B7378u;
        goto label_1b7378;
    }
    ctx->pc = 0x1B7370u;
    {
        const bool branch_taken_0x1b7370 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B7374u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B7370u;
        // 0x1b7374: 0x782d  daddu       $t7, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b7370) {
            ctx->pc = 0x1B73B8u;
            goto label_1b73b8;
        }
    }
    ctx->pc = 0x1B7378u;
label_1b7378:
    // 0x1b7378: 0x8e0e0010  lw          $t6, 0x10($s0)
    ctx->pc = 0x1b7378u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_1b737c:
    // 0x1b737c: 0x8e0f0008  lw          $t7, 0x8($s0)
    ctx->pc = 0x1b737cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_1b7380:
    // 0x1b7380: 0x8e0d0000  lw          $t5, 0x0($s0)
    ctx->pc = 0x1b7380u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_1b7384:
    // 0x1b7384: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x1b7384u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
label_1b7388:
    // 0x1b7388: 0xae0f000c  sw          $t7, 0xC($s0)
    ctx->pc = 0x1b7388u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 15));
label_1b738c:
    // 0x1b738c: 0x9626000c  lhu         $a2, 0xC($s1)
    ctx->pc = 0x1b738cu;
    SET_GPR_ZE32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 12)));
label_1b7390:
    // 0x1b7390: 0x9625000a  lhu         $a1, 0xA($s1)
    ctx->pc = 0x1b7390u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 10)));
label_1b7394:
    // 0x1b7394: 0x8daf002c  lw          $t7, 0x2C($t5)
    ctx->pc = 0x1b7394u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 44)));
label_1b7398:
    // 0x1b7398: 0x2463006  srlv        $a2, $a2, $s2
    ctx->pc = 0x1b7398u;
    SET_GPR_S32(ctx, 6, (int32_t)SRL32(GPR_U32(ctx, 6), GPR_U32(ctx, 18) & 0x1F));
label_1b739c:
    // 0x1b739c: 0x1e0f809  jalr        $t7
label_1b73a0:
    if (ctx->pc == 0x1B73A0u) {
        ctx->pc = 0x1B73A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B739Cu;
        // 0x1b73a0: 0x2452806  srlv        $a1, $a1, $s2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 5), GPR_U32(ctx, 18) & 0x1F));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B73A4u;
        goto label_1b73a4;
    }
    ctx->pc = 0x1B739Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x1B73A4u);
        ctx->pc = 0x1B73A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B739Cu;
        // 0x1b73a0: 0x2452806  srlv        $a1, $a1, $s2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 5), GPR_U32(ctx, 18) & 0x1F));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B739Cu, 0x1B73A4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1B73A4u;
label_1b73a4:
    // 0x1b73a4: 0x8e0e0000  lw          $t6, 0x0($s0)
    ctx->pc = 0x1b73a4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_1b73a8:
    // 0x1b73a8: 0x8dcf0030  lw          $t7, 0x30($t6)
    ctx->pc = 0x1b73a8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 48)));
label_1b73ac:
    // 0x1b73ac: 0x1e0f809  jalr        $t7
label_1b73b0:
    if (ctx->pc == 0x1B73B0u) {
        ctx->pc = 0x1B73B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B73ACu;
        // 0x1b73b0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B73B4u;
        goto label_1b73b4;
    }
    ctx->pc = 0x1B73ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x1B73B4u);
        ctx->pc = 0x1B73B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B73ACu;
        // 0x1b73b0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B73ACu, 0x1B73B4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1B73B4u;
label_1b73b4:
    // 0x1b73b4: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x1b73b4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1b73b8:
    // 0x1b73b8: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1b73b8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1b73bc:
    // 0x1b73bc: 0x1e0102d  daddu       $v0, $t7, $zero
    ctx->pc = 0x1b73bcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
label_1b73c0:
    // 0x1b73c0: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1b73c0u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_1b73c4:
    // 0x1b73c4: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x1b73c4u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_1b73c8:
    // 0x1b73c8: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x1b73c8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
label_1b73cc:
    // 0x1b73cc: 0x3e00008  jr          $ra
label_1b73d0:
    if (ctx->pc == 0x1B73D0u) {
        ctx->pc = 0x1B73D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B73CCu;
        // 0x1b73d0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B73D4u;
        goto label_1b73d4;
    }
    ctx->pc = 0x1B73CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B73D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B73CCu;
        // 0x1b73d0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B73CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B73D4u;
label_1b73d4:
    // 0x1b73d4: 0x0  nop
    ctx->pc = 0x1b73d4u;
    // NOP
    ctx->pc = 0x1b73d8u;
}
