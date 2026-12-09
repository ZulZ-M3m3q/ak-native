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

// Function: sub_0016F450
// Address: 0x16f450 - 0x16f5d0
void sub_0016F450_0x16f450(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0016F450_0x16f450");
#endif

    switch (ctx->pc) {
        case 0x16f450u: goto label_16f450;
        case 0x16f454u: goto label_16f454;
        case 0x16f458u: goto label_16f458;
        case 0x16f45cu: goto label_16f45c;
        case 0x16f460u: goto label_16f460;
        case 0x16f464u: goto label_16f464;
        case 0x16f468u: goto label_16f468;
        case 0x16f46cu: goto label_16f46c;
        case 0x16f470u: goto label_16f470;
        case 0x16f474u: goto label_16f474;
        case 0x16f478u: goto label_16f478;
        case 0x16f47cu: goto label_16f47c;
        case 0x16f480u: goto label_16f480;
        case 0x16f484u: goto label_16f484;
        case 0x16f488u: goto label_16f488;
        case 0x16f48cu: goto label_16f48c;
        case 0x16f490u: goto label_16f490;
        case 0x16f494u: goto label_16f494;
        case 0x16f498u: goto label_16f498;
        case 0x16f49cu: goto label_16f49c;
        case 0x16f4a0u: goto label_16f4a0;
        case 0x16f4a4u: goto label_16f4a4;
        case 0x16f4a8u: goto label_16f4a8;
        case 0x16f4acu: goto label_16f4ac;
        case 0x16f4b0u: goto label_16f4b0;
        case 0x16f4b4u: goto label_16f4b4;
        case 0x16f4b8u: goto label_16f4b8;
        case 0x16f4bcu: goto label_16f4bc;
        case 0x16f4c0u: goto label_16f4c0;
        case 0x16f4c4u: goto label_16f4c4;
        case 0x16f4c8u: goto label_16f4c8;
        case 0x16f4ccu: goto label_16f4cc;
        case 0x16f4d0u: goto label_16f4d0;
        case 0x16f4d4u: goto label_16f4d4;
        case 0x16f4d8u: goto label_16f4d8;
        case 0x16f4dcu: goto label_16f4dc;
        case 0x16f4e0u: goto label_16f4e0;
        case 0x16f4e4u: goto label_16f4e4;
        case 0x16f4e8u: goto label_16f4e8;
        case 0x16f4ecu: goto label_16f4ec;
        case 0x16f4f0u: goto label_16f4f0;
        case 0x16f4f4u: goto label_16f4f4;
        case 0x16f4f8u: goto label_16f4f8;
        case 0x16f4fcu: goto label_16f4fc;
        case 0x16f500u: goto label_16f500;
        case 0x16f504u: goto label_16f504;
        case 0x16f508u: goto label_16f508;
        case 0x16f50cu: goto label_16f50c;
        case 0x16f510u: goto label_16f510;
        case 0x16f514u: goto label_16f514;
        case 0x16f518u: goto label_16f518;
        case 0x16f51cu: goto label_16f51c;
        case 0x16f520u: goto label_16f520;
        case 0x16f524u: goto label_16f524;
        case 0x16f528u: goto label_16f528;
        case 0x16f52cu: goto label_16f52c;
        case 0x16f530u: goto label_16f530;
        case 0x16f534u: goto label_16f534;
        case 0x16f538u: goto label_16f538;
        case 0x16f53cu: goto label_16f53c;
        case 0x16f540u: goto label_16f540;
        case 0x16f544u: goto label_16f544;
        case 0x16f548u: goto label_16f548;
        case 0x16f54cu: goto label_16f54c;
        case 0x16f550u: goto label_16f550;
        case 0x16f554u: goto label_16f554;
        case 0x16f558u: goto label_16f558;
        case 0x16f55cu: goto label_16f55c;
        case 0x16f560u: goto label_16f560;
        case 0x16f564u: goto label_16f564;
        case 0x16f568u: goto label_16f568;
        case 0x16f56cu: goto label_16f56c;
        case 0x16f570u: goto label_16f570;
        case 0x16f574u: goto label_16f574;
        case 0x16f578u: goto label_16f578;
        case 0x16f57cu: goto label_16f57c;
        case 0x16f580u: goto label_16f580;
        case 0x16f584u: goto label_16f584;
        case 0x16f588u: goto label_16f588;
        case 0x16f58cu: goto label_16f58c;
        case 0x16f590u: goto label_16f590;
        case 0x16f594u: goto label_16f594;
        case 0x16f598u: goto label_16f598;
        case 0x16f59cu: goto label_16f59c;
        case 0x16f5a0u: goto label_16f5a0;
        case 0x16f5a4u: goto label_16f5a4;
        case 0x16f5a8u: goto label_16f5a8;
        case 0x16f5acu: goto label_16f5ac;
        case 0x16f5b0u: goto label_16f5b0;
        case 0x16f5b4u: goto label_16f5b4;
        case 0x16f5b8u: goto label_16f5b8;
        case 0x16f5bcu: goto label_16f5bc;
        case 0x16f5c0u: goto label_16f5c0;
        case 0x16f5c4u: goto label_16f5c4;
        case 0x16f5c8u: goto label_16f5c8;
        case 0x16f5ccu: goto label_16f5cc;
        default: break;
    }

    ctx->pc = 0x16f450u;

label_16f450:
    // 0x16f450: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x16f450u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_16f454:
    // 0x16f454: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x16f454u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_16f458:
    // 0x16f458: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x16f458u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_16f45c:
    // 0x16f45c: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x16f45cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
label_16f460:
    // 0x16f460: 0x8c8d0020  lw          $t5, 0x20($a0)
    ctx->pc = 0x16f460u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 32)));
label_16f464:
    // 0x16f464: 0x11af0029  beq         $t5, $t7, . + 4 + (0x29 << 2)
label_16f468:
    if (ctx->pc == 0x16F468u) {
        ctx->pc = 0x16F468u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16F464u;
        // 0x16f468: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16F46Cu;
        goto label_16f46c;
    }
    ctx->pc = 0x16F464u;
    {
        const bool branch_taken_0x16f464 = (GPR_U64(ctx, 13) == GPR_U64(ctx, 15));
        ctx->pc = 0x16F468u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16F464u;
        // 0x16f468: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16f464) {
            ctx->pc = 0x16F50Cu;
            goto label_16f50c;
        }
    }
    ctx->pc = 0x16F46Cu;
label_16f46c:
    // 0x16f46c: 0x240e0024  addiu       $t6, $zero, 0x24
    ctx->pc = 0x16f46cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
label_16f470:
    // 0x16f470: 0x8c8f000c  lw          $t7, 0xC($a0)
    ctx->pc = 0x16f470u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
label_16f474:
    // 0x16f474: 0x1ae7018  mult        $t6, $t5, $t6
    ctx->pc = 0x16f474u;
    { int64_t result = (int64_t)GPR_S32(ctx, 13) * (int64_t)GPR_S32(ctx, 14); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 14, (int32_t)result); }
label_16f478:
    // 0x16f478: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x16f478u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
label_16f47c:
    // 0x16f47c: 0x8de50000  lw          $a1, 0x0($t7)
    ctx->pc = 0x16f47cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_16f480:
    // 0x16f480: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x16f480u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_16f484:
    // 0x16f484: 0x50af001e  beql        $a1, $t7, . + 4 + (0x1E << 2)
label_16f488:
    if (ctx->pc == 0x16F488u) {
        ctx->pc = 0x16F488u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16F484u;
        // 0x16f488: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16F48Cu;
        goto label_16f48c;
    }
    ctx->pc = 0x16F484u;
    {
        const bool branch_taken_0x16f484 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 15));
        if (branch_taken_0x16f484) {
            ctx->pc = 0x16F488u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x16F484u;
            // 0x16f488: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
            SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x16F500u;
            goto label_16f500;
        }
    }
    ctx->pc = 0x16F48Cu;
label_16f48c:
    // 0x16f48c: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x16f48cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_16f490:
    // 0x16f490: 0x8de400dc  lw          $a0, 0xDC($t7)
    ctx->pc = 0x16f490u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 220)));
label_16f494:
    // 0x16f494: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x16f494u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_16f498:
    // 0x16f498: 0x8dc2001c  lw          $v0, 0x1C($t6)
    ctx->pc = 0x16f498u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 28)));
label_16f49c:
    // 0x16f49c: 0x40f809  jalr        $v0
label_16f4a0:
    if (ctx->pc == 0x16F4A0u) {
        ctx->pc = 0x16F4A4u;
        goto label_16f4a4;
    }
    ctx->pc = 0x16F49Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x16F4A4u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16F49Cu, 0x16F4A4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x16F4A4u;
label_16f4a4:
    // 0x16f4a4: 0x50400016  beql        $v0, $zero, . + 4 + (0x16 << 2)
label_16f4a8:
    if (ctx->pc == 0x16F4A8u) {
        ctx->pc = 0x16F4A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16F4A4u;
        // 0x16f4a8: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16F4ACu;
        goto label_16f4ac;
    }
    ctx->pc = 0x16F4A4u;
    {
        const bool branch_taken_0x16f4a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x16f4a4) {
            ctx->pc = 0x16F4A8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x16F4A4u;
            // 0x16f4a8: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
            SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x16F500u;
            goto label_16f500;
        }
    }
    ctx->pc = 0x16F4ACu;
label_16f4ac:
    // 0x16f4ac: 0x8c4f001c  lw          $t7, 0x1C($v0)
    ctx->pc = 0x16f4acu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 28)));
label_16f4b0:
    // 0x16f4b0: 0xf7843  sra         $t7, $t7, 1
    ctx->pc = 0x16f4b0u;
    SET_GPR_S32(ctx, 15, SRA32(GPR_S32(ctx, 15), 1));
label_16f4b4:
    // 0x16f4b4: 0x39ef0001  xori        $t7, $t7, 0x1
    ctx->pc = 0x16f4b4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) ^ (uint64_t)(uint16_t)1);
label_16f4b8:
    // 0x16f4b8: 0x31ef0001  andi        $t7, $t7, 0x1
    ctx->pc = 0x16f4b8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)1);
label_16f4bc:
    // 0x16f4bc: 0x31ef00ff  andi        $t7, $t7, 0xFF
    ctx->pc = 0x16f4bcu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)255);
label_16f4c0:
    // 0x16f4c0: 0x51e00007  beql        $t7, $zero, . + 4 + (0x7 << 2)
label_16f4c4:
    if (ctx->pc == 0x16F4C4u) {
        ctx->pc = 0x16F4C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16F4C0u;
        // 0x16f4c4: 0x8e0f0000  lw          $t7, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16F4C8u;
        goto label_16f4c8;
    }
    ctx->pc = 0x16F4C0u;
    {
        const bool branch_taken_0x16f4c0 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x16f4c0) {
            ctx->pc = 0x16F4C4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x16F4C0u;
            // 0x16f4c4: 0x8e0f0000  lw          $t7, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x16F4E0u;
            goto label_16f4e0;
        }
    }
    ctx->pc = 0x16F4C8u;
label_16f4c8:
    // 0x16f4c8: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x16f4c8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_16f4cc:
    // 0x16f4cc: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x16f4ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_16f4d0:
    // 0x16f4d0: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x16f4d0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_16f4d4:
    // 0x16f4d4: 0x24050200  addiu       $a1, $zero, 0x200
    ctx->pc = 0x16f4d4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 512));
label_16f4d8:
    // 0x16f4d8: 0x805bdc4  j           func_16F710
label_16f4dc:
    if (ctx->pc == 0x16F4DCu) {
        ctx->pc = 0x16F4DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16F4D8u;
        // 0x16f4dc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16F4E0u;
        goto label_16f4e0;
    }
    ctx->pc = 0x16F4D8u;
    ctx->pc = 0x16F4DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16F4D8u;
    // 0x16f4dc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16F710u;
    sub_0016F710_0x16f710(rdram, ctx, runtime); return;
    ctx->pc = 0x16F4E0u;
label_16f4e0:
    // 0x16f4e0: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x16f4e0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_16f4e4:
    // 0x16f4e4: 0x8e05002c  lw          $a1, 0x2C($s0)
    ctx->pc = 0x16f4e4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
label_16f4e8:
    // 0x16f4e8: 0x8de600f4  lw          $a2, 0xF4($t7)
    ctx->pc = 0x16f4e8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 244)));
label_16f4ec:
    // 0x16f4ec: 0x1e0202d  daddu       $a0, $t7, $zero
    ctx->pc = 0x16f4ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
label_16f4f0:
    // 0x16f4f0: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x16f4f0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_16f4f4:
    // 0x16f4f4: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x16f4f4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_16f4f8:
    // 0x16f4f8: 0x805af4a  j           func_16BD28
label_16f4fc:
    if (ctx->pc == 0x16F4FCu) {
        ctx->pc = 0x16F4FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16F4F8u;
        // 0x16f4fc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16F500u;
        goto label_16f500;
    }
    ctx->pc = 0x16F4F8u;
    ctx->pc = 0x16F4FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16F4F8u;
    // 0x16f4fc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16BD28u;
    sub_0016BD28_0x16bd28(rdram, ctx, runtime); return;
    ctx->pc = 0x16F500u;
label_16f500:
    // 0x16f500: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x16f500u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_16f504:
    // 0x16f504: 0x3e00008  jr          $ra
label_16f508:
    if (ctx->pc == 0x16F508u) {
        ctx->pc = 0x16F508u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16F504u;
        // 0x16f508: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16F50Cu;
        goto label_16f50c;
    }
    ctx->pc = 0x16F504u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x16F508u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16F504u;
        // 0x16f508: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16F504u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x16F50Cu;
label_16f50c:
    // 0x16f50c: 0x1000ffdc  b           . + 4 + (-0x24 << 2)
label_16f510:
    if (ctx->pc == 0x16F510u) {
        ctx->pc = 0x16F510u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16F50Cu;
        // 0x16f510: 0x2405ffff  addiu       $a1, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16F514u;
        goto label_16f514;
    }
    ctx->pc = 0x16F50Cu;
    {
        const bool branch_taken_0x16f50c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x16F510u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16F50Cu;
        // 0x16f510: 0x2405ffff  addiu       $a1, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16f50c) {
            ctx->pc = 0x16F480u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_16f480;
        }
    }
    ctx->pc = 0x16F514u;
label_16f514:
    // 0x16f514: 0x0  nop
    ctx->pc = 0x16f514u;
    // NOP
label_16f518:
    // 0x16f518: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x16f518u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
label_16f51c:
    // 0x16f51c: 0xac800004  sw          $zero, 0x4($a0)
    ctx->pc = 0x16f51cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 0));
label_16f520:
    // 0x16f520: 0x25ef6960  addiu       $t7, $t7, 0x6960
    ctx->pc = 0x16f520u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 26976));
label_16f524:
    // 0x16f524: 0xac800008  sw          $zero, 0x8($a0)
    ctx->pc = 0x16f524u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 0));
label_16f528:
    // 0x16f528: 0xac8f0000  sw          $t7, 0x0($a0)
    ctx->pc = 0x16f528u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 15));
label_16f52c:
    // 0x16f52c: 0x248d0010  addiu       $t5, $a0, 0x10
    ctx->pc = 0x16f52cu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
label_16f530:
    // 0x16f530: 0xac85000c  sw          $a1, 0xC($a0)
    ctx->pc = 0x16f530u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 5));
label_16f534:
    // 0x16f534: 0x24ab0014  addiu       $t3, $a1, 0x14
    ctx->pc = 0x16f534u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 5), 20));
label_16f538:
    // 0x16f538: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x16f538u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_16f53c:
    // 0x16f53c: 0xac800010  sw          $zero, 0x10($a0)
    ctx->pc = 0x16f53cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 16), GPR_U32(ctx, 0));
label_16f540:
    // 0x16f540: 0xada00004  sw          $zero, 0x4($t5)
    ctx->pc = 0x16f540u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 4), GPR_U32(ctx, 0));
label_16f544:
    // 0x16f544: 0x702d  daddu       $t6, $zero, $zero
    ctx->pc = 0x16f544u;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_16f548:
    // 0x16f548: 0xada00008  sw          $zero, 0x8($t5)
    ctx->pc = 0x16f548u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 8), GPR_U32(ctx, 0));
label_16f54c:
    // 0x16f54c: 0xac8f001c  sw          $t7, 0x1C($a0)
    ctx->pc = 0x16f54cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 28), GPR_U32(ctx, 15));
label_16f550:
    // 0x16f550: 0xac800020  sw          $zero, 0x20($a0)
    ctx->pc = 0x16f550u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 32), GPR_U32(ctx, 0));
label_16f554:
    // 0x16f554: 0x782d  daddu       $t7, $zero, $zero
    ctx->pc = 0x16f554u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_16f558:
    // 0x16f558: 0x11e00009  beqz        $t7, . + 4 + (0x9 << 2)
label_16f55c:
    if (ctx->pc == 0x16F55Cu) {
        ctx->pc = 0x16F55Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16F558u;
        // 0x16f55c: 0x8cac0004  lw          $t4, 0x4($a1) (Delay Slot)
        SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16F560u;
        goto label_16f560;
    }
    ctx->pc = 0x16F558u;
    {
        const bool branch_taken_0x16f558 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x16F55Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16F558u;
        // 0x16f55c: 0x8cac0004  lw          $t4, 0x4($a1) (Delay Slot)
        SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16f558) {
            ctx->pc = 0x16F580u;
            goto label_16f580;
        }
    }
    ctx->pc = 0x16F560u;
label_16f560:
    // 0x16f560: 0x25ce0008  addiu       $t6, $t6, 0x8
    ctx->pc = 0x16f560u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 8));
label_16f564:
    // 0x16f564: 0x0  nop
    ctx->pc = 0x16f564u;
    // NOP
label_16f568:
    // 0x16f568: 0x0  nop
    ctx->pc = 0x16f568u;
    // NOP
label_16f56c:
    // 0x16f56c: 0x0  nop
    ctx->pc = 0x16f56cu;
    // NOP
label_16f570:
    // 0x16f570: 0x0  nop
    ctx->pc = 0x16f570u;
    // NOP
label_16f574:
    // 0x16f574: 0x0  nop
    ctx->pc = 0x16f574u;
    // NOP
label_16f578:
    // 0x16f578: 0x15cffffa  bne         $t6, $t7, . + 4 + (-0x6 << 2)
label_16f57c:
    if (ctx->pc == 0x16F57Cu) {
        ctx->pc = 0x16F57Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16F578u;
        // 0x16f57c: 0x25ce0008  addiu       $t6, $t6, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16F580u;
        goto label_16f580;
    }
    ctx->pc = 0x16F578u;
    {
        const bool branch_taken_0x16f578 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        ctx->pc = 0x16F57Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16F578u;
        // 0x16f57c: 0x25ce0008  addiu       $t6, $t6, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16f578) {
            ctx->pc = 0x16F564u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_16f564;
        }
    }
    ctx->pc = 0x16F580u;
label_16f580:
    // 0x16f580: 0xadab0000  sw          $t3, 0x0($t5)
    ctx->pc = 0x16f580u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 0), GPR_U32(ctx, 11));
label_16f584:
    // 0x16f584: 0xc78c0  sll         $t7, $t4, 3
    ctx->pc = 0x16f584u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 12), 3));
label_16f588:
    // 0x16f588: 0xadac0008  sw          $t4, 0x8($t5)
    ctx->pc = 0x16f588u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 8), GPR_U32(ctx, 12));
label_16f58c:
    // 0x16f58c: 0x160282d  daddu       $a1, $t3, $zero
    ctx->pc = 0x16f58cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
label_16f590:
    // 0x16f590: 0x8c8e0010  lw          $t6, 0x10($a0)
    ctx->pc = 0x16f590u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
label_16f594:
    // 0x16f594: 0x1cf2021  addu        $a0, $t6, $t7
    ctx->pc = 0x16f594u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
label_16f598:
    // 0x16f598: 0x8b782b  sltu        $t7, $a0, $t3
    ctx->pc = 0x16f598u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 11)) ? 1 : 0);
label_16f59c:
    // 0x16f59c: 0x11e00009  beqz        $t7, . + 4 + (0x9 << 2)
label_16f5a0:
    if (ctx->pc == 0x16F5A0u) {
        ctx->pc = 0x16F5A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16F59Cu;
        // 0x16f5a0: 0xada40004  sw          $a0, 0x4($t5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 13), 4), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16F5A4u;
        goto label_16f5a4;
    }
    ctx->pc = 0x16F59Cu;
    {
        const bool branch_taken_0x16f59c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x16F5A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16F59Cu;
        // 0x16f5a0: 0xada40004  sw          $a0, 0x4($t5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 13), 4), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16f59c) {
            ctx->pc = 0x16F5C4u;
            goto label_16f5c4;
        }
    }
    ctx->pc = 0x16F5A4u;
label_16f5a4:
    // 0x16f5a4: 0x24840008  addiu       $a0, $a0, 0x8
    ctx->pc = 0x16f5a4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
label_16f5a8:
    // 0x16f5a8: 0x0  nop
    ctx->pc = 0x16f5a8u;
    // NOP
label_16f5ac:
    // 0x16f5ac: 0x0  nop
    ctx->pc = 0x16f5acu;
    // NOP
label_16f5b0:
    // 0x16f5b0: 0x0  nop
    ctx->pc = 0x16f5b0u;
    // NOP
label_16f5b4:
    // 0x16f5b4: 0x0  nop
    ctx->pc = 0x16f5b4u;
    // NOP
label_16f5b8:
    // 0x16f5b8: 0x0  nop
    ctx->pc = 0x16f5b8u;
    // NOP
label_16f5bc:
    // 0x16f5bc: 0x5485fffa  bnel        $a0, $a1, . + 4 + (-0x6 << 2)
label_16f5c0:
    if (ctx->pc == 0x16F5C0u) {
        ctx->pc = 0x16F5C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16F5BCu;
        // 0x16f5c0: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16F5C4u;
        goto label_16f5c4;
    }
    ctx->pc = 0x16F5BCu;
    {
        const bool branch_taken_0x16f5bc = (GPR_U64(ctx, 4) != GPR_U64(ctx, 5));
        if (branch_taken_0x16f5bc) {
            ctx->pc = 0x16F5C0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x16F5BCu;
            // 0x16f5c0: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
            ctx->in_delay_slot = false;
            ctx->pc = 0x16F5A8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_16f5a8;
        }
    }
    ctx->pc = 0x16F5C4u;
label_16f5c4:
    // 0x16f5c4: 0x3e00008  jr          $ra
label_16f5c8:
    if (ctx->pc == 0x16F5C8u) {
        ctx->pc = 0x16F5CCu;
        goto label_16f5cc;
    }
    ctx->pc = 0x16F5C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16F5C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x16F5CCu;
label_16f5cc:
    // 0x16f5cc: 0x0  nop
    ctx->pc = 0x16f5ccu;
    // NOP
    ctx->pc = 0x16f5d0u;
}
