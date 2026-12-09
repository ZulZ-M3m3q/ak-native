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

// Function: sub_0024D458
// Address: 0x24d458 - 0x24d5e0
void sub_0024D458_0x24d458(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0024D458_0x24d458");
#endif

    switch (ctx->pc) {
        case 0x24d4c4u: goto label_24d4c4;
        case 0x24d4ecu: goto label_24d4ec;
        case 0x24d4f4u: goto label_24d4f4;
        case 0x24d50cu: goto label_24d50c;
        case 0x24d524u: goto label_24d524;
        case 0x24d544u: goto label_24d544;
        case 0x24d54cu: goto label_24d54c;
        case 0x24d550u: goto label_24d550;
        case 0x24d554u: goto label_24d554;
        case 0x24d58cu: goto label_24d58c;
        case 0x24d598u: goto label_24d598;
        case 0x24d5b8u: goto label_24d5b8;
        case 0x24d5c0u: goto label_24d5c0;
        case 0x24d5c8u: goto label_24d5c8;
        case 0x24d5d0u: goto label_24d5d0;
        default: break;
    }

    ctx->pc = 0x24d458u;

    // 0x24d458: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x24d458u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x24d45c: 0xffb40040  sd          $s4, 0x40($sp)
    ctx->pc = 0x24d45cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 20));
    // 0x24d460: 0xffb00020  sd          $s0, 0x20($sp)
    ctx->pc = 0x24d460u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 16));
    // 0x24d464: 0xffb10028  sd          $s1, 0x28($sp)
    ctx->pc = 0x24d464u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 17));
    // 0x24d468: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x24d468u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24d46c: 0xffb30038  sd          $s3, 0x38($sp)
    ctx->pc = 0x24d46cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 19));
    // 0x24d470: 0xffb50048  sd          $s5, 0x48($sp)
    ctx->pc = 0x24d470u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 72), GPR_U64(ctx, 21));
    // 0x24d474: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x24d474u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24d478: 0xffb60050  sd          $s6, 0x50($sp)
    ctx->pc = 0x24d478u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 22));
    // 0x24d47c: 0xe0982d  daddu       $s3, $a3, $zero
    ctx->pc = 0x24d47cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24d480: 0xffb20030  sd          $s2, 0x30($sp)
    ctx->pc = 0x24d480u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 18));
    // 0x24d484: 0xffbf0058  sd          $ra, 0x58($sp)
    ctx->pc = 0x24d484u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 88), GPR_U64(ctx, 31));
    // 0x24d488: 0x8c840000  lw          $a0, 0x0($a0)
    ctx->pc = 0x24d488u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x24d48c: 0x8c8ffff4  lw          $t7, -0xC($a0)
    ctx->pc = 0x24d48cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4294967284)));
    // 0x24d490: 0x248cfff4  addiu       $t4, $a0, -0xC
    ctx->pc = 0x24d490u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967284));
    // 0x24d494: 0x855821  addu        $t3, $a0, $a1
    ctx->pc = 0x24d494u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x24d498: 0x8d8d0008  lw          $t5, 0x8($t4)
    ctx->pc = 0x24d498u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 8)));
    // 0x24d49c: 0x1e57023  subu        $t6, $t7, $a1
    ctx->pc = 0x24d49cu;
    SET_GPR_S32(ctx, 14, (int32_t)SUB32(GPR_U32(ctx, 15), GPR_U32(ctx, 5)));
    // 0x24d4a0: 0x166b021  addu        $s6, $t3, $a2
    ctx->pc = 0x24d4a0u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 6)));
    // 0x24d4a4: 0x1e77821  addu        $t7, $t7, $a3
    ctx->pc = 0x24d4a4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 7)));
    // 0x24d4a8: 0x1c6a823  subu        $s5, $t6, $a2
    ctx->pc = 0x24d4a8u;
    SET_GPR_S32(ctx, 21, (int32_t)SUB32(GPR_U32(ctx, 14), GPR_U32(ctx, 6)));
    // 0x24d4ac: 0x1da00044  bgtz        $t5, . + 4 + (0x44 << 2)
    ctx->pc = 0x24D4ACu;
    {
        const bool branch_taken_0x24d4ac = (GPR_S64(ctx, 13) > 0);
        ctx->pc = 0x24D4B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24D4ACu;
        // 0x24d4b0: 0x1e68023  subu        $s0, $t7, $a2 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 15), GPR_U32(ctx, 6)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24d4ac) {
            ctx->pc = 0x24D5C0u;
            goto label_24d5c0;
        }
    }
    ctx->pc = 0x24D4B4u;
    // 0x24d4b4: 0x8d8e0004  lw          $t6, 0x4($t4)
    ctx->pc = 0x24d4b4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 4)));
    // 0x24d4b8: 0x1d0782b  sltu        $t7, $t6, $s0
    ctx->pc = 0x24d4b8u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 14) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
    // 0x24d4bc: 0x11e00036  beqz        $t7, . + 4 + (0x36 << 2)
    ctx->pc = 0x24D4BCu;
    {
        const bool branch_taken_0x24d4bc = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x24d4bc) {
            ctx->pc = 0x24D598u;
            goto label_24d598;
        }
    }
    ctx->pc = 0x24D4C4u;
label_24d4c4:
    // 0x24d4c4: 0x1d0782b  sltu        $t7, $t6, $s0
    ctx->pc = 0x24d4c4u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 14) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
    // 0x24d4c8: 0x11e00030  beqz        $t7, . + 4 + (0x30 << 2)
    ctx->pc = 0x24D4C8u;
    {
        const bool branch_taken_0x24d4c8 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x24D4CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24D4C8u;
        // 0x24d4cc: 0x2e0f0fe4  sltiu       $t7, $s0, 0xFE4 (Delay Slot)
        SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)4068) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x24d4c8) {
            ctx->pc = 0x24D58Cu;
            goto label_24d58c;
        }
    }
    ctx->pc = 0x24D4D0u;
    // 0x24d4d0: 0x15e0002f  bnez        $t7, . + 4 + (0x2F << 2)
    ctx->pc = 0x24D4D0u;
    {
        const bool branch_taken_0x24d4d0 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x24D4D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24D4D0u;
        // 0x24d4d4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24d4d0) {
            ctx->pc = 0x24D590u;
            goto label_24d590;
        }
    }
    ctx->pc = 0x24D4D8u;
    // 0x24d4d8: 0xe7840  sll         $t7, $t6, 1
    ctx->pc = 0x24d4d8u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 14), 1));
    // 0x24d4dc: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x24d4dcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24d4e0: 0x1e0202d  daddu       $a0, $t7, $zero
    ctx->pc = 0x24d4e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24d4e4: 0x1f0782b  sltu        $t7, $t7, $s0
    ctx->pc = 0x24d4e4u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
    // 0x24d4e8: 0x20f200b  movn        $a0, $s0, $t7
    ctx->pc = 0x24d4e8u;
    if (GPR_U64(ctx, 15) != 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 16));
label_24d4ec:
    // 0x24d4ec: 0xc094180  jal         func_250600
    ctx->pc = 0x24D4ECu;
    SET_GPR_U32(ctx, 31, 0x24D4F4u);
    ctx->pc = 0x250600u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x250600u, 0x24D4ECu, 0x24D4F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24D4F4u;
label_24d4f4:
    // 0x24d4f4: 0x12200005  beqz        $s1, . + 4 + (0x5 << 2)
    ctx->pc = 0x24D4F4u;
    {
        const bool branch_taken_0x24d4f4 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x24D4F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24D4F4u;
        // 0x24d4f8: 0x2452000c  addiu       $s2, $v0, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24d4f4) {
            ctx->pc = 0x24D50Cu;
            goto label_24d50c;
        }
    }
    ctx->pc = 0x24D4FCu;
    // 0x24d4fc: 0x8e850000  lw          $a1, 0x0($s4)
    ctx->pc = 0x24d4fcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x24d500: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x24d500u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24d504: 0xc07ff43  jal         func_1FFD0C
    ctx->pc = 0x24D504u;
    SET_GPR_U32(ctx, 31, 0x24D50Cu);
    ctx->pc = 0x24D508u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24D504u;
    // 0x24d508: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FFD0Cu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFD0Cu, 0x24D504u, 0x24D50Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24D50Cu;
label_24d50c:
    // 0x24d50c: 0x12a00005  beqz        $s5, . + 4 + (0x5 << 2)
    ctx->pc = 0x24D50Cu;
    {
        const bool branch_taken_0x24d50c = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x24D510u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24D50Cu;
        // 0x24d510: 0x2512021  addu        $a0, $s2, $s1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 17)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24d50c) {
            ctx->pc = 0x24D524u;
            goto label_24d524;
        }
    }
    ctx->pc = 0x24D514u;
    // 0x24d514: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x24d514u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24d518: 0x932021  addu        $a0, $a0, $s3
    ctx->pc = 0x24d518u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 19)));
    // 0x24d51c: 0xc07ff43  jal         func_1FFD0C
    ctx->pc = 0x24D51Cu;
    SET_GPR_U32(ctx, 31, 0x24D524u);
    ctx->pc = 0x24D520u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24D51Cu;
    // 0x24d520: 0x2a0302d  daddu       $a2, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FFD0Cu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFD0Cu, 0x24D51Cu, 0x24D524u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24D524u;
label_24d524:
    // 0x24d524: 0x8e8f0000  lw          $t7, 0x0($s4)
    ctx->pc = 0x24d524u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x24d528: 0x8dedfffc  lw          $t5, -0x4($t7)
    ctx->pc = 0x24d528u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294967292)));
    // 0x24d52c: 0x25e4fff4  addiu       $a0, $t7, -0xC
    ctx->pc = 0x24d52cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967284));
    // 0x24d530: 0x25aeffff  addiu       $t6, $t5, -0x1
    ctx->pc = 0x24d530u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 13), 4294967295));
    // 0x24d534: 0x1da00003  bgtz        $t5, . + 4 + (0x3 << 2)
    ctx->pc = 0x24D534u;
    {
        const bool branch_taken_0x24d534 = (GPR_S64(ctx, 13) > 0);
        ctx->pc = 0x24D538u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24D534u;
        // 0x24d538: 0xadeefffc  sw          $t6, -0x4($t7) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 15), 4294967292), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24d534) {
            ctx->pc = 0x24D544u;
            goto label_24d544;
        }
    }
    ctx->pc = 0x24D53Cu;
    // 0x24d53c: 0xc0941d8  jal         func_250760
    ctx->pc = 0x24D53Cu;
    SET_GPR_U32(ctx, 31, 0x24D544u);
    ctx->pc = 0x24D540u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24D53Cu;
    // 0x24d540: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x250760u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x250760u, 0x24D53Cu, 0x24D544u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24D544u;
label_24d544:
    // 0x24d544: 0xae920000  sw          $s2, 0x0($s4)
    ctx->pc = 0x24d544u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 18));
    // 0x24d548: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x24d548u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_24d54c:
    // 0x24d54c: 0x3c0e0037  lui         $t6, 0x37
    ctx->pc = 0x24d54cu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)55 << 16));
label_24d550:
    // 0x24d550: 0xac90fff4  sw          $s0, -0xC($a0)
    ctx->pc = 0x24d550u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4294967284), GPR_U32(ctx, 16));
label_24d554:
    // 0x24d554: 0xac80fffc  sw          $zero, -0x4($a0)
    ctx->pc = 0x24d554u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4294967292), GPR_U32(ctx, 0));
    // 0x24d558: 0x907821  addu        $t7, $a0, $s0
    ctx->pc = 0x24d558u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 16)));
    // 0x24d55c: 0x91cd7198  lbu         $t5, 0x7198($t6)
    ctx->pc = 0x24d55cu;
    SET_GPR_ZE32(ctx, 13, (uint8_t)READ8(ADD32(GPR_U32(ctx, 14), 29080)));
    // 0x24d560: 0xdfb00020  ld          $s0, 0x20($sp)
    ctx->pc = 0x24d560u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x24d564: 0xa1ed0000  sb          $t5, 0x0($t7)
    ctx->pc = 0x24d564u;
    WRITE8(ADD32(GPR_U32(ctx, 15), 0), (uint8_t)GPR_U32(ctx, 13));
    // 0x24d568: 0xdfb10028  ld          $s1, 0x28($sp)
    ctx->pc = 0x24d568u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x24d56c: 0xdfb20030  ld          $s2, 0x30($sp)
    ctx->pc = 0x24d56cu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x24d570: 0xdfb30038  ld          $s3, 0x38($sp)
    ctx->pc = 0x24d570u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x24d574: 0xdfb40040  ld          $s4, 0x40($sp)
    ctx->pc = 0x24d574u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x24d578: 0xdfb50048  ld          $s5, 0x48($sp)
    ctx->pc = 0x24d578u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x24d57c: 0xdfb60050  ld          $s6, 0x50($sp)
    ctx->pc = 0x24d57cu;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x24d580: 0xdfbf0058  ld          $ra, 0x58($sp)
    ctx->pc = 0x24d580u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x24d584: 0x3e00008  jr          $ra
    ctx->pc = 0x24D584u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24D588u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24D584u;
        // 0x24d588: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24D584u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24D58Cu;
label_24d58c:
    // 0x24d58c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x24d58cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_24d590:
    // 0x24d590: 0x1000ffd6  b           . + 4 + (-0x2A << 2)
    ctx->pc = 0x24D590u;
    {
        const bool branch_taken_0x24d590 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24D594u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24D590u;
        // 0x24d594: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24d590) {
            ctx->pc = 0x24D4ECu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_24d4ec;
        }
    }
    ctx->pc = 0x24D598u;
label_24d598:
    // 0x24d598: 0x12a0ffed  beqz        $s5, . + 4 + (-0x13 << 2)
    ctx->pc = 0x24D598u;
    {
        const bool branch_taken_0x24d598 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x24D59Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24D598u;
        // 0x24d59c: 0x3c0e0037  lui         $t6, 0x37 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)55 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24d598) {
            ctx->pc = 0x24D550u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_24d550;
        }
    }
    ctx->pc = 0x24D5A0u;
    // 0x24d5a0: 0x50c7ffec  beql        $a2, $a3, . + 4 + (-0x14 << 2)
    ctx->pc = 0x24D5A0u;
    {
        const bool branch_taken_0x24d5a0 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 7));
        if (branch_taken_0x24d5a0) {
            ctx->pc = 0x24D5A4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x24D5A0u;
            // 0x24d5a4: 0xac90fff4  sw          $s0, -0xC($a0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 4), 4294967284), GPR_U32(ctx, 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x24D554u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_24d554;
        }
    }
    ctx->pc = 0x24D5A8u;
    // 0x24d5a8: 0x1672021  addu        $a0, $t3, $a3
    ctx->pc = 0x24d5a8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 7)));
    // 0x24d5ac: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x24d5acu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24d5b0: 0xc07ff6f  jal         func_1FFDBC
    ctx->pc = 0x24D5B0u;
    SET_GPR_U32(ctx, 31, 0x24D5B8u);
    ctx->pc = 0x24D5B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24D5B0u;
    // 0x24d5b4: 0x2a0302d  daddu       $a2, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FFDBCu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFDBCu, 0x24D5B0u, 0x24D5B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24D5B8u;
label_24d5b8:
    // 0x24d5b8: 0x1000ffe4  b           . + 4 + (-0x1C << 2)
    ctx->pc = 0x24D5B8u;
    {
        const bool branch_taken_0x24d5b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24D5BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24D5B8u;
        // 0x24d5bc: 0x8e840000  lw          $a0, 0x0($s4) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24d5b8) {
            ctx->pc = 0x24D54Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_24d54c;
        }
    }
    ctx->pc = 0x24D5C0u;
label_24d5c0:
    // 0x24d5c0: 0x1000ffc0  b           . + 4 + (-0x40 << 2)
    ctx->pc = 0x24D5C0u;
    {
        const bool branch_taken_0x24d5c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24D5C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24D5C0u;
        // 0x24d5c4: 0x8d8e0004  lw          $t6, 0x4($t4) (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24d5c0) {
            ctx->pc = 0x24D4C4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_24d4c4;
        }
    }
    ctx->pc = 0x24D5C8u;
label_24d5c8:
    // 0x24d5c8: 0xc07e820  jal         func_1FA080
    ctx->pc = 0x24D5C8u;
    SET_GPR_U32(ctx, 31, 0x24D5D0u);
    ctx->pc = 0x1FA080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FA080u, 0x24D5C8u, 0x24D5D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24D5D0u;
label_24d5d0:
    // 0x24d5d0: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x24d5d0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x24d5d4: 0x3e00008  jr          $ra
    ctx->pc = 0x24D5D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24D5D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24D5D4u;
        // 0x24d5d8: 0xac8f0008  sw          $t7, 0x8($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24D5D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24D5DCu;
    // 0x24d5dc: 0x0  nop
    ctx->pc = 0x24d5dcu;
    // NOP
    ctx->pc = 0x24d5e0u;
}
