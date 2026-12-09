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

// Function: sub_0016C880
// Address: 0x16c880 - 0x16c9d0
void sub_0016C880_0x16c880(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0016C880_0x16c880");
#endif

    switch (ctx->pc) {
        case 0x16c880u: goto label_16c880;
        case 0x16c884u: goto label_16c884;
        case 0x16c888u: goto label_16c888;
        case 0x16c88cu: goto label_16c88c;
        case 0x16c890u: goto label_16c890;
        case 0x16c894u: goto label_16c894;
        case 0x16c898u: goto label_16c898;
        case 0x16c89cu: goto label_16c89c;
        case 0x16c8a0u: goto label_16c8a0;
        case 0x16c8a4u: goto label_16c8a4;
        case 0x16c8a8u: goto label_16c8a8;
        case 0x16c8acu: goto label_16c8ac;
        case 0x16c8b0u: goto label_16c8b0;
        case 0x16c8b4u: goto label_16c8b4;
        case 0x16c8b8u: goto label_16c8b8;
        case 0x16c8bcu: goto label_16c8bc;
        case 0x16c8c0u: goto label_16c8c0;
        case 0x16c8c4u: goto label_16c8c4;
        case 0x16c8c8u: goto label_16c8c8;
        case 0x16c8ccu: goto label_16c8cc;
        case 0x16c8d0u: goto label_16c8d0;
        case 0x16c8d4u: goto label_16c8d4;
        case 0x16c8d8u: goto label_16c8d8;
        case 0x16c8dcu: goto label_16c8dc;
        case 0x16c8e0u: goto label_16c8e0;
        case 0x16c8e4u: goto label_16c8e4;
        case 0x16c8e8u: goto label_16c8e8;
        case 0x16c8ecu: goto label_16c8ec;
        case 0x16c8f0u: goto label_16c8f0;
        case 0x16c8f4u: goto label_16c8f4;
        case 0x16c8f8u: goto label_16c8f8;
        case 0x16c8fcu: goto label_16c8fc;
        case 0x16c900u: goto label_16c900;
        case 0x16c904u: goto label_16c904;
        case 0x16c908u: goto label_16c908;
        case 0x16c90cu: goto label_16c90c;
        case 0x16c910u: goto label_16c910;
        case 0x16c914u: goto label_16c914;
        case 0x16c918u: goto label_16c918;
        case 0x16c91cu: goto label_16c91c;
        case 0x16c920u: goto label_16c920;
        case 0x16c924u: goto label_16c924;
        case 0x16c928u: goto label_16c928;
        case 0x16c92cu: goto label_16c92c;
        case 0x16c930u: goto label_16c930;
        case 0x16c934u: goto label_16c934;
        case 0x16c938u: goto label_16c938;
        case 0x16c93cu: goto label_16c93c;
        case 0x16c940u: goto label_16c940;
        case 0x16c944u: goto label_16c944;
        case 0x16c948u: goto label_16c948;
        case 0x16c94cu: goto label_16c94c;
        case 0x16c950u: goto label_16c950;
        case 0x16c954u: goto label_16c954;
        case 0x16c958u: goto label_16c958;
        case 0x16c95cu: goto label_16c95c;
        case 0x16c960u: goto label_16c960;
        case 0x16c964u: goto label_16c964;
        case 0x16c968u: goto label_16c968;
        case 0x16c96cu: goto label_16c96c;
        case 0x16c970u: goto label_16c970;
        case 0x16c974u: goto label_16c974;
        case 0x16c978u: goto label_16c978;
        case 0x16c97cu: goto label_16c97c;
        case 0x16c980u: goto label_16c980;
        case 0x16c984u: goto label_16c984;
        case 0x16c988u: goto label_16c988;
        case 0x16c98cu: goto label_16c98c;
        case 0x16c990u: goto label_16c990;
        case 0x16c994u: goto label_16c994;
        case 0x16c998u: goto label_16c998;
        case 0x16c99cu: goto label_16c99c;
        case 0x16c9a0u: goto label_16c9a0;
        case 0x16c9a4u: goto label_16c9a4;
        case 0x16c9a8u: goto label_16c9a8;
        case 0x16c9acu: goto label_16c9ac;
        case 0x16c9b0u: goto label_16c9b0;
        case 0x16c9b4u: goto label_16c9b4;
        case 0x16c9b8u: goto label_16c9b8;
        case 0x16c9bcu: goto label_16c9bc;
        case 0x16c9c0u: goto label_16c9c0;
        case 0x16c9c4u: goto label_16c9c4;
        case 0x16c9c8u: goto label_16c9c8;
        case 0x16c9ccu: goto label_16c9cc;
        default: break;
    }

    ctx->pc = 0x16c880u;

label_16c880:
    // 0x16c880: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x16c880u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_16c884:
    // 0x16c884: 0xffb10028  sd          $s1, 0x28($sp)
    ctx->pc = 0x16c884u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 17));
label_16c888:
    // 0x16c888: 0xffb20030  sd          $s2, 0x30($sp)
    ctx->pc = 0x16c888u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 18));
label_16c88c:
    // 0x16c88c: 0xffb30038  sd          $s3, 0x38($sp)
    ctx->pc = 0x16c88cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 19));
label_16c890:
    // 0x16c890: 0x100882d  daddu       $s1, $t0, $zero
    ctx->pc = 0x16c890u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
label_16c894:
    // 0x16c894: 0xffb40040  sd          $s4, 0x40($sp)
    ctx->pc = 0x16c894u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 20));
label_16c898:
    // 0x16c898: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x16c898u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_16c89c:
    // 0x16c89c: 0xffb00020  sd          $s0, 0x20($sp)
    ctx->pc = 0x16c89cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 16));
label_16c8a0:
    // 0x16c8a0: 0x30d300ff  andi        $s3, $a2, 0xFF
    ctx->pc = 0x16c8a0u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
label_16c8a4:
    // 0x16c8a4: 0xffb50048  sd          $s5, 0x48($sp)
    ctx->pc = 0x16c8a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 72), GPR_U64(ctx, 21));
label_16c8a8:
    // 0x16c8a8: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x16c8a8u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_16c8ac:
    // 0x16c8ac: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x16c8acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
label_16c8b0:
    // 0x16c8b0: 0xffa70000  sd          $a3, 0x0($sp)
    ctx->pc = 0x16c8b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 7));
label_16c8b4:
    // 0x16c8b4: 0xc05aed8  jal         func_16BB60
label_16c8b8:
    if (ctx->pc == 0x16C8B8u) {
        ctx->pc = 0x16C8B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16C8B4u;
        // 0x16c8b8: 0xa82d  daddu       $s5, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16C8BCu;
        goto label_16c8bc;
    }
    ctx->pc = 0x16C8B4u;
    SET_GPR_U32(ctx, 31, 0x16C8BCu);
    ctx->pc = 0x16C8B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16C8B4u;
    // 0x16c8b8: 0xa82d  daddu       $s5, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16BB60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16BB60u, 0x16C8B4u, 0x16C8BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16C8BCu;
label_16c8bc:
    // 0x16c8bc: 0x10400016  beqz        $v0, . + 4 + (0x16 << 2)
label_16c8c0:
    if (ctx->pc == 0x16C8C0u) {
        ctx->pc = 0x16C8C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16C8BCu;
        // 0x16c8c0: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16C8C4u;
        goto label_16c8c4;
    }
    ctx->pc = 0x16C8BCu;
    {
        const bool branch_taken_0x16c8bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x16C8C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16C8BCu;
        // 0x16c8c0: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16c8bc) {
            ctx->pc = 0x16C918u;
            goto label_16c918;
        }
    }
    ctx->pc = 0x16C8C4u;
label_16c8c4:
    // 0x16c8c4: 0x8fa40004  lw          $a0, 0x4($sp)
    ctx->pc = 0x16c8c4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_16c8c8:
    // 0x16c8c8: 0x308f0001  andi        $t7, $a0, 0x1
    ctx->pc = 0x16c8c8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)1);
label_16c8cc:
    // 0x16c8cc: 0x31ef00ff  andi        $t7, $t7, 0xFF
    ctx->pc = 0x16c8ccu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)255);
label_16c8d0:
    // 0x16c8d0: 0x11e0003c  beqz        $t7, . + 4 + (0x3C << 2)
label_16c8d4:
    if (ctx->pc == 0x16C8D4u) {
        ctx->pc = 0x16C8D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16C8D0u;
        // 0x16c8d4: 0x47843  sra         $t7, $a0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 15, SRA32(GPR_S32(ctx, 4), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16C8D8u;
        goto label_16c8d8;
    }
    ctx->pc = 0x16C8D0u;
    {
        const bool branch_taken_0x16c8d0 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x16C8D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16C8D0u;
        // 0x16c8d4: 0x47843  sra         $t7, $a0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 15, SRA32(GPR_S32(ctx, 4), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16c8d0) {
            ctx->pc = 0x16C9C4u;
            goto label_16c9c4;
        }
    }
    ctx->pc = 0x16C8D8u;
label_16c8d8:
    // 0x16c8d8: 0x8fae0000  lw          $t6, 0x0($sp)
    ctx->pc = 0x16c8d8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_16c8dc:
    // 0x16c8dc: 0x4f7821  addu        $t7, $v0, $t7
    ctx->pc = 0x16c8dcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 15)));
label_16c8e0:
    // 0x16c8e0: 0xe7082  srl         $t6, $t6, 2
    ctx->pc = 0x16c8e0u;
    SET_GPR_S32(ctx, 14, (int32_t)SRL32(GPR_U32(ctx, 14), 2));
label_16c8e4:
    // 0x16c8e4: 0x8ded0000  lw          $t5, 0x0($t7)
    ctx->pc = 0x16c8e4u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_16c8e8:
    // 0x16c8e8: 0xe7080  sll         $t6, $t6, 2
    ctx->pc = 0x16c8e8u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 14), 2));
label_16c8ec:
    // 0x16c8ec: 0x1cd7021  addu        $t6, $t6, $t5
    ctx->pc = 0x16c8ecu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 13)));
label_16c8f0:
    // 0x16c8f0: 0x8dce0000  lw          $t6, 0x0($t6)
    ctx->pc = 0x16c8f0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
label_16c8f4:
    // 0x16c8f4: 0x42043  sra         $a0, $a0, 1
    ctx->pc = 0x16c8f4u;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 4), 1));
label_16c8f8:
    // 0x16c8f8: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x16c8f8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_16c8fc:
    // 0x16c8fc: 0x2042021  addu        $a0, $s0, $a0
    ctx->pc = 0x16c8fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
label_16c900:
    // 0x16c900: 0x1c0f809  jalr        $t6
label_16c904:
    if (ctx->pc == 0x16C904u) {
        ctx->pc = 0x16C904u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16C900u;
        // 0x16c904: 0x24150001  addiu       $s5, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16C908u;
        goto label_16c908;
    }
    ctx->pc = 0x16C900u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 14);
        SET_GPR_U32(ctx, 31, 0x16C908u);
        ctx->pc = 0x16C904u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16C900u;
        // 0x16c904: 0x24150001  addiu       $s5, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16C900u, 0x16C908u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x16C908u;
label_16c908:
    // 0x16c908: 0x52000004  beql        $s0, $zero, . + 4 + (0x4 << 2)
label_16c90c:
    if (ctx->pc == 0x16C90Cu) {
        ctx->pc = 0x16C90Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16C908u;
        // 0x16c90c: 0x8e5000dc  lw          $s0, 0xDC($s2) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 220)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16C910u;
        goto label_16c910;
    }
    ctx->pc = 0x16C908u;
    {
        const bool branch_taken_0x16c908 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x16c908) {
            ctx->pc = 0x16C90Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x16C908u;
            // 0x16c90c: 0x8e5000dc  lw          $s0, 0xDC($s2) (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 220)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x16C91Cu;
            goto label_16c91c;
        }
    }
    ctx->pc = 0x16C910u;
label_16c910:
    // 0x16c910: 0x12600021  beqz        $s3, . + 4 + (0x21 << 2)
label_16c914:
    if (ctx->pc == 0x16C914u) {
        ctx->pc = 0x16C914u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16C910u;
        // 0x16c914: 0x2a0102d  daddu       $v0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16C918u;
        goto label_16c918;
    }
    ctx->pc = 0x16C910u;
    {
        const bool branch_taken_0x16c910 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x16C914u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16C910u;
        // 0x16c914: 0x2a0102d  daddu       $v0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16c910) {
            ctx->pc = 0x16C998u;
            goto label_16c998;
        }
    }
    ctx->pc = 0x16C918u;
label_16c918:
    // 0x16c918: 0x8e5000dc  lw          $s0, 0xDC($s2)
    ctx->pc = 0x16c918u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 220)));
label_16c91c:
    // 0x16c91c: 0x24050060  addiu       $a1, $zero, 0x60
    ctx->pc = 0x16c91cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
label_16c920:
    // 0x16c920: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x16c920u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_16c924:
    // 0x16c924: 0x8de20008  lw          $v0, 0x8($t7)
    ctx->pc = 0x16c924u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 8)));
label_16c928:
    // 0x16c928: 0x40f809  jalr        $v0
label_16c92c:
    if (ctx->pc == 0x16C92Cu) {
        ctx->pc = 0x16C92Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16C928u;
        // 0x16c92c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16C930u;
        goto label_16c930;
    }
    ctx->pc = 0x16C928u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x16C930u);
        ctx->pc = 0x16C92Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16C928u;
        // 0x16c92c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16C928u, 0x16C930u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x16C930u;
label_16c930:
    // 0x16c930: 0x10400022  beqz        $v0, . + 4 + (0x22 << 2)
label_16c934:
    if (ctx->pc == 0x16C934u) {
        ctx->pc = 0x16C934u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16C930u;
        // 0x16c934: 0x8faf0000  lw          $t7, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16C938u;
        goto label_16c938;
    }
    ctx->pc = 0x16C930u;
    {
        const bool branch_taken_0x16c930 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x16C934u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16C930u;
        // 0x16c934: 0x8faf0000  lw          $t7, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16c930) {
            ctx->pc = 0x16C9BCu;
            goto label_16c9bc;
        }
    }
    ctx->pc = 0x16C938u;
label_16c938:
    // 0x16c938: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x16c938u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_16c93c:
    // 0x16c93c: 0xafaf0010  sw          $t7, 0x10($sp)
    ctx->pc = 0x16c93cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 15));
label_16c940:
    // 0x16c940: 0x8faf0004  lw          $t7, 0x4($sp)
    ctx->pc = 0x16c940u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_16c944:
    // 0x16c944: 0xafaf0014  sw          $t7, 0x14($sp)
    ctx->pc = 0x16c944u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 15));
label_16c948:
    // 0x16c948: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x16c948u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
label_16c94c:
    // 0x16c94c: 0xac540004  sw          $s4, 0x4($v0)
    ctx->pc = 0x16c94cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 20));
label_16c950:
    // 0x16c950: 0x25ef6848  addiu       $t7, $t7, 0x6848
    ctx->pc = 0x16c950u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 26696));
label_16c954:
    // 0x16c954: 0xa0530008  sb          $s3, 0x8($v0)
    ctx->pc = 0x16c954u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 8), (uint8_t)GPR_U32(ctx, 19));
label_16c958:
    // 0x16c958: 0xac4f0000  sw          $t7, 0x0($v0)
    ctx->pc = 0x16c958u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 15));
label_16c95c:
    // 0x16c95c: 0x7a2e0000  lq          $t6, 0x0($s1)
    ctx->pc = 0x16c95cu;
    SET_GPR_VEC(ctx, 14, READ128(ADD32(GPR_U32(ctx, 17), 0)));
label_16c960:
    // 0x16c960: 0x7c4e0010  sq          $t6, 0x10($v0)
    ctx->pc = 0x16c960u;
    WRITE128(ADD32(GPR_U32(ctx, 2), 16), GPR_VEC(ctx, 14));
label_16c964:
    // 0x16c964: 0x7a2f0010  lq          $t7, 0x10($s1)
    ctx->pc = 0x16c964u;
    SET_GPR_VEC(ctx, 15, READ128(ADD32(GPR_U32(ctx, 17), 16)));
label_16c968:
    // 0x16c968: 0x7c4f0020  sq          $t7, 0x20($v0)
    ctx->pc = 0x16c968u;
    WRITE128(ADD32(GPR_U32(ctx, 2), 32), GPR_VEC(ctx, 15));
label_16c96c:
    // 0x16c96c: 0x7a2e0020  lq          $t6, 0x20($s1)
    ctx->pc = 0x16c96cu;
    SET_GPR_VEC(ctx, 14, READ128(ADD32(GPR_U32(ctx, 17), 32)));
label_16c970:
    // 0x16c970: 0x7c4e0030  sq          $t6, 0x30($v0)
    ctx->pc = 0x16c970u;
    WRITE128(ADD32(GPR_U32(ctx, 2), 48), GPR_VEC(ctx, 14));
label_16c974:
    // 0x16c974: 0x7a2f0030  lq          $t7, 0x30($s1)
    ctx->pc = 0x16c974u;
    SET_GPR_VEC(ctx, 15, READ128(ADD32(GPR_U32(ctx, 17), 48)));
label_16c978:
    // 0x16c978: 0x7c4f0040  sq          $t7, 0x40($v0)
    ctx->pc = 0x16c978u;
    WRITE128(ADD32(GPR_U32(ctx, 2), 64), GPR_VEC(ctx, 15));
label_16c97c:
    // 0x16c97c: 0xdfae0010  ld          $t6, 0x10($sp)
    ctx->pc = 0x16c97cu;
    SET_GPR_U64(ctx, 14, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_16c980:
    // 0x16c980: 0xfc4e0050  sd          $t6, 0x50($v0)
    ctx->pc = 0x16c980u;
    WRITE64(ADD32(GPR_U32(ctx, 2), 80), GPR_U64(ctx, 14));
label_16c984:
    // 0x16c984: 0x8e0e0000  lw          $t6, 0x0($s0)
    ctx->pc = 0x16c984u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_16c988:
    // 0x16c988: 0x8dcf0024  lw          $t7, 0x24($t6)
    ctx->pc = 0x16c988u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 36)));
label_16c98c:
    // 0x16c98c: 0x1e0f809  jalr        $t7
label_16c990:
    if (ctx->pc == 0x16C990u) {
        ctx->pc = 0x16C990u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16C98Cu;
        // 0x16c990: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16C994u;
        goto label_16c994;
    }
    ctx->pc = 0x16C98Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x16C994u);
        ctx->pc = 0x16C990u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16C98Cu;
        // 0x16c990: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16C98Cu, 0x16C994u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x16C994u;
label_16c994:
    // 0x16c994: 0x2a0102d  daddu       $v0, $s5, $zero
    ctx->pc = 0x16c994u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_16c998:
    // 0x16c998: 0xdfb00020  ld          $s0, 0x20($sp)
    ctx->pc = 0x16c998u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_16c99c:
    // 0x16c99c: 0xdfb10028  ld          $s1, 0x28($sp)
    ctx->pc = 0x16c99cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 40)));
label_16c9a0:
    // 0x16c9a0: 0xdfb20030  ld          $s2, 0x30($sp)
    ctx->pc = 0x16c9a0u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_16c9a4:
    // 0x16c9a4: 0xdfb30038  ld          $s3, 0x38($sp)
    ctx->pc = 0x16c9a4u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 56)));
label_16c9a8:
    // 0x16c9a8: 0xdfb40040  ld          $s4, 0x40($sp)
    ctx->pc = 0x16c9a8u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 64)));
label_16c9ac:
    // 0x16c9ac: 0xdfb50048  ld          $s5, 0x48($sp)
    ctx->pc = 0x16c9acu;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 72)));
label_16c9b0:
    // 0x16c9b0: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x16c9b0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
label_16c9b4:
    // 0x16c9b4: 0x3e00008  jr          $ra
label_16c9b8:
    if (ctx->pc == 0x16C9B8u) {
        ctx->pc = 0x16C9B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16C9B4u;
        // 0x16c9b8: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16C9BCu;
        goto label_16c9bc;
    }
    ctx->pc = 0x16C9B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x16C9B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16C9B4u;
        // 0x16c9b8: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16C9B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x16C9BCu;
label_16c9bc:
    // 0x16c9bc: 0x1000fff1  b           . + 4 + (-0xF << 2)
label_16c9c0:
    if (ctx->pc == 0x16C9C0u) {
        ctx->pc = 0x16C9C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16C9BCu;
        // 0x16c9c0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16C9C4u;
        goto label_16c9c4;
    }
    ctx->pc = 0x16C9BCu;
    {
        const bool branch_taken_0x16c9bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x16C9C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16C9BCu;
        // 0x16c9c0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16c9bc) {
            ctx->pc = 0x16C984u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_16c984;
        }
    }
    ctx->pc = 0x16C9C4u;
label_16c9c4:
    // 0x16c9c4: 0x1000ffcb  b           . + 4 + (-0x35 << 2)
label_16c9c8:
    if (ctx->pc == 0x16C9C8u) {
        ctx->pc = 0x16C9C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16C9C4u;
        // 0x16c9c8: 0x8fae0000  lw          $t6, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16C9CCu;
        goto label_16c9cc;
    }
    ctx->pc = 0x16C9C4u;
    {
        const bool branch_taken_0x16c9c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x16C9C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16C9C4u;
        // 0x16c9c8: 0x8fae0000  lw          $t6, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16c9c4) {
            ctx->pc = 0x16C8F4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_16c8f4;
        }
    }
    ctx->pc = 0x16C9CCu;
label_16c9cc:
    // 0x16c9cc: 0x0  nop
    ctx->pc = 0x16c9ccu;
    // NOP
    ctx->pc = 0x16c9d0u;
}
