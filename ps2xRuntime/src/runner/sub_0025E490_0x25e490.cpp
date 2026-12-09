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

// Function: sub_0025E490
// Address: 0x25e490 - 0x25e6c8
void sub_0025E490_0x25e490(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0025E490_0x25e490");
#endif

    switch (ctx->pc) {
        case 0x25e4c0u: goto label_25e4c0;
        case 0x25e4ccu: goto label_25e4cc;
        case 0x25e4f0u: goto label_25e4f0;
        case 0x25e4f4u: goto label_25e4f4;
        case 0x25e504u: goto label_25e504;
        case 0x25e524u: goto label_25e524;
        case 0x25e534u: goto label_25e534;
        case 0x25e560u: goto label_25e560;
        case 0x25e56cu: goto label_25e56c;
        case 0x25e574u: goto label_25e574;
        case 0x25e594u: goto label_25e594;
        case 0x25e59cu: goto label_25e59c;
        case 0x25e5a4u: goto label_25e5a4;
        case 0x25e5b0u: goto label_25e5b0;
        case 0x25e5c0u: goto label_25e5c0;
        case 0x25e5ccu: goto label_25e5cc;
        case 0x25e5e8u: goto label_25e5e8;
        case 0x25e614u: goto label_25e614;
        case 0x25e628u: goto label_25e628;
        case 0x25e644u: goto label_25e644;
        case 0x25e648u: goto label_25e648;
        case 0x25e658u: goto label_25e658;
        case 0x25e67cu: goto label_25e67c;
        case 0x25e6b8u: goto label_25e6b8;
        default: break;
    }

    ctx->pc = 0x25e490u;

    // 0x25e490: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x25e490u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x25e494: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x25e494u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x25e498: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x25e498u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x25e49c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x25e49cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x25e4a0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x25e4a0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25e4a4: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x25e4a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x25e4a8: 0xffb40020  sd          $s4, 0x20($sp)
    ctx->pc = 0x25e4a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 20));
    // 0x25e4ac: 0xffbf0028  sd          $ra, 0x28($sp)
    ctx->pc = 0x25e4acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 31));
    // 0x25e4b0: 0x10a40022  beq         $a1, $a0, . + 4 + (0x22 << 2)
    ctx->pc = 0x25E4B0u;
    {
        const bool branch_taken_0x25e4b0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 4));
        ctx->pc = 0x25E4B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25E4B0u;
        // 0x25e4b4: 0xa0902d  daddu       $s2, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25e4b0) {
            ctx->pc = 0x25E53Cu;
            goto label_25e53c;
        }
    }
    ctx->pc = 0x25E4B8u;
    // 0x25e4b8: 0xc0973d0  jal         func_25CF40
    ctx->pc = 0x25E4B8u;
    SET_GPR_U32(ctx, 31, 0x25E4C0u);
    ctx->pc = 0x25E4BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25E4B8u;
    // 0x25e4bc: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25CF40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25CF40u, 0x25E4B8u, 0x25E4C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25E4C0u;
label_25e4c0:
    // 0x25e4c0: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x25e4c0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25e4c4: 0xc097792  jal         func_25DE48
    ctx->pc = 0x25E4C4u;
    SET_GPR_U32(ctx, 31, 0x25E4CCu);
    ctx->pc = 0x25E4C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25E4C4u;
    // 0x25e4c8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25DE48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25DE48u, 0x25E4C4u, 0x25E4CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25E4CCu;
label_25e4cc:
    // 0x25e4cc: 0x53102b  sltu        $v0, $v0, $s3
    ctx->pc = 0x25e4ccu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 19)) ? 1 : 0);
    // 0x25e4d0: 0x10400026  beqz        $v0, . + 4 + (0x26 << 2)
    ctx->pc = 0x25E4D0u;
    {
        const bool branch_taken_0x25e4d0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x25e4d0) {
            ctx->pc = 0x25E56Cu;
            goto label_25e56c;
        }
    }
    ctx->pc = 0x25E4D8u;
    // 0x25e4d8: 0x8e540004  lw          $s4, 0x4($s2)
    ctx->pc = 0x25e4d8u;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x25e4dc: 0x12600020  beqz        $s3, . + 4 + (0x20 << 2)
    ctx->pc = 0x25E4DCu;
    {
        const bool branch_taken_0x25e4dc = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x25E4E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25E4DCu;
        // 0x25e4e0: 0x8e500000  lw          $s0, 0x0($s2) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25e4dc) {
            ctx->pc = 0x25E560u;
            goto label_25e560;
        }
    }
    ctx->pc = 0x25E4E4u;
    // 0x25e4e4: 0x139880  sll         $s3, $s3, 2
    ctx->pc = 0x25e4e4u;
    SET_GPR_S32(ctx, 19, (int32_t)SLL32(GPR_U32(ctx, 19), 2));
    // 0x25e4e8: 0xc094550  jal         func_251540
    ctx->pc = 0x25E4E8u;
    SET_GPR_U32(ctx, 31, 0x25E4F0u);
    ctx->pc = 0x25E4ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25E4E8u;
    // 0x25e4ec: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x251540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x251540u, 0x25E4E8u, 0x25E4F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25E4F0u;
label_25e4f0:
    // 0x25e4f0: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x25e4f0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_25e4f4:
    // 0x25e4f4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x25e4f4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25e4f8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x25e4f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25e4fc: 0xc07ff6f  jal         func_1FFDBC
    ctx->pc = 0x25E4FCu;
    SET_GPR_U32(ctx, 31, 0x25E504u);
    ctx->pc = 0x25E500u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25E4FCu;
    // 0x25e500: 0x2903023  subu        $a2, $s4, $s0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 20), GPR_U32(ctx, 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FFDBCu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFDBCu, 0x25E4FCu, 0x25E504u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25E504u;
label_25e504:
    // 0x25e504: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x25e504u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x25e508: 0x8e2f0008  lw          $t7, 0x8($s1)
    ctx->pc = 0x25e508u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x25e50c: 0x1e47823  subu        $t7, $t7, $a0
    ctx->pc = 0x25e50cu;
    SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 15), GPR_U32(ctx, 4)));
    // 0x25e510: 0xf2883  sra         $a1, $t7, 2
    ctx->pc = 0x25e510u;
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 15), 2));
    // 0x25e514: 0x10a00004  beqz        $a1, . + 4 + (0x4 << 2)
    ctx->pc = 0x25E514u;
    {
        const bool branch_taken_0x25e514 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x25E518u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25E514u;
        // 0x25e518: 0x2537821  addu        $t7, $s2, $s3 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 19)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25e514) {
            ctx->pc = 0x25E528u;
            goto label_25e528;
        }
    }
    ctx->pc = 0x25E51Cu;
    // 0x25e51c: 0xc094590  jal         func_251640
    ctx->pc = 0x25E51Cu;
    SET_GPR_U32(ctx, 31, 0x25E524u);
    ctx->pc = 0x25E520u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25E51Cu;
    // 0x25e520: 0x52880  sll         $a1, $a1, 2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x251640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x251640u, 0x25E51Cu, 0x25E524u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25E524u;
label_25e524:
    // 0x25e524: 0x2537821  addu        $t7, $s2, $s3
    ctx->pc = 0x25e524u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 19)));
label_25e528:
    // 0x25e528: 0xae320000  sw          $s2, 0x0($s1)
    ctx->pc = 0x25e528u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 18));
    // 0x25e52c: 0xae2f0008  sw          $t7, 0x8($s1)
    ctx->pc = 0x25e52cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 15));
    // 0x25e530: 0x8e2f0000  lw          $t7, 0x0($s1)
    ctx->pc = 0x25e530u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_25e534:
    // 0x25e534: 0x1f37821  addu        $t7, $t7, $s3
    ctx->pc = 0x25e534u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 19)));
    // 0x25e538: 0xae2f0004  sw          $t7, 0x4($s1)
    ctx->pc = 0x25e538u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 15));
label_25e53c:
    // 0x25e53c: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x25e53cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25e540: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x25e540u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x25e544: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x25e544u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x25e548: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x25e548u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x25e54c: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x25e54cu;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x25e550: 0xdfb40020  ld          $s4, 0x20($sp)
    ctx->pc = 0x25e550u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x25e554: 0xdfbf0028  ld          $ra, 0x28($sp)
    ctx->pc = 0x25e554u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x25e558: 0x3e00008  jr          $ra
    ctx->pc = 0x25E558u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25E55Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25E558u;
        // 0x25e55c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25E558u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25E560u;
label_25e560:
    // 0x25e560: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x25e560u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25e564: 0x1000ffe3  b           . + 4 + (-0x1D << 2)
    ctx->pc = 0x25E564u;
    {
        const bool branch_taken_0x25e564 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25E568u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25E564u;
        // 0x25e568: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25e564) {
            ctx->pc = 0x25E4F4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_25e4f4;
        }
    }
    ctx->pc = 0x25E56Cu;
label_25e56c:
    // 0x25e56c: 0xc0973d0  jal         func_25CF40
    ctx->pc = 0x25E56Cu;
    SET_GPR_U32(ctx, 31, 0x25E574u);
    ctx->pc = 0x25E570u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25E56Cu;
    // 0x25e570: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25CF40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25CF40u, 0x25E56Cu, 0x25E574u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25E574u;
label_25e574:
    // 0x25e574: 0x53102b  sltu        $v0, $v0, $s3
    ctx->pc = 0x25e574u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 19)) ? 1 : 0);
    // 0x25e578: 0x5440000a  bnel        $v0, $zero, . + 4 + (0xA << 2)
    ctx->pc = 0x25E578u;
    {
        const bool branch_taken_0x25e578 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x25e578) {
            ctx->pc = 0x25E57Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x25E578u;
            // 0x25e57c: 0x8e500000  lw          $s0, 0x0($s2) (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x25E5A4u;
            goto label_25e5a4;
        }
    }
    ctx->pc = 0x25E580u;
    // 0x25e580: 0x8e460004  lw          $a2, 0x4($s2)
    ctx->pc = 0x25e580u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x25e584: 0x139880  sll         $s3, $s3, 2
    ctx->pc = 0x25e584u;
    SET_GPR_S32(ctx, 19, (int32_t)SLL32(GPR_U32(ctx, 19), 2));
    // 0x25e588: 0x8e450000  lw          $a1, 0x0($s2)
    ctx->pc = 0x25e588u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x25e58c: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x25e58cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x25e590: 0xc53023  subu        $a2, $a2, $a1
    ctx->pc = 0x25e590u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 5)));
label_25e594:
    // 0x25e594: 0xc07ff6f  jal         func_1FFDBC
    ctx->pc = 0x25E594u;
    SET_GPR_U32(ctx, 31, 0x25E59Cu);
    ctx->pc = 0x1FFDBCu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFDBCu, 0x25E594u, 0x25E59Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25E59Cu;
label_25e59c:
    // 0x25e59c: 0x1000ffe5  b           . + 4 + (-0x1B << 2)
    ctx->pc = 0x25E59Cu;
    {
        const bool branch_taken_0x25e59c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25E5A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25E59Cu;
        // 0x25e5a0: 0x8e2f0000  lw          $t7, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25e59c) {
            ctx->pc = 0x25E534u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_25e534;
        }
    }
    ctx->pc = 0x25E5A4u;
label_25e5a4:
    // 0x25e5a4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x25e5a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25e5a8: 0xc0973d0  jal         func_25CF40
    ctx->pc = 0x25E5A8u;
    SET_GPR_U32(ctx, 31, 0x25E5B0u);
    ctx->pc = 0x25E5ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25E5A8u;
    // 0x25e5ac: 0x139880  sll         $s3, $s3, 2 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)SLL32(GPR_U32(ctx, 19), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25CF40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25CF40u, 0x25E5A8u, 0x25E5B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25E5B0u;
label_25e5b0:
    // 0x25e5b0: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x25e5b0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x25e5b4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x25e5b4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25e5b8: 0xc07ff6f  jal         func_1FFDBC
    ctx->pc = 0x25E5B8u;
    SET_GPR_U32(ctx, 31, 0x25E5C0u);
    ctx->pc = 0x25E5BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25E5B8u;
    // 0x25e5bc: 0x23080  sll         $a2, $v0, 2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FFDBCu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFDBCu, 0x25E5B8u, 0x25E5C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25E5C0u;
label_25e5c0:
    // 0x25e5c0: 0x8e500000  lw          $s0, 0x0($s2)
    ctx->pc = 0x25e5c0u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x25e5c4: 0xc0973d0  jal         func_25CF40
    ctx->pc = 0x25E5C4u;
    SET_GPR_U32(ctx, 31, 0x25E5CCu);
    ctx->pc = 0x25E5C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25E5C4u;
    // 0x25e5c8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25CF40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25CF40u, 0x25E5C4u, 0x25E5CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25E5CCu;
label_25e5cc:
    // 0x25e5cc: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x25e5ccu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x25e5d0: 0x8e460004  lw          $a2, 0x4($s2)
    ctx->pc = 0x25e5d0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x25e5d4: 0x2028021  addu        $s0, $s0, $v0
    ctx->pc = 0x25e5d4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x25e5d8: 0x8e240004  lw          $a0, 0x4($s1)
    ctx->pc = 0x25e5d8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x25e5dc: 0xd03023  subu        $a2, $a2, $s0
    ctx->pc = 0x25e5dcu;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 16)));
    // 0x25e5e0: 0x1000ffec  b           . + 4 + (-0x14 << 2)
    ctx->pc = 0x25E5E0u;
    {
        const bool branch_taken_0x25e5e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25E5E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25E5E0u;
        // 0x25e5e4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25e5e0) {
            ctx->pc = 0x25E594u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_25e594;
        }
    }
    ctx->pc = 0x25E5E8u;
label_25e5e8:
    // 0x25e5e8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x25e5e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x25e5ec: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x25e5ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x25e5f0: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x25e5f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x25e5f4: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x25e5f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x25e5f8: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x25e5f8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25e5fc: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x25e5fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x25e600: 0xffb40020  sd          $s4, 0x20($sp)
    ctx->pc = 0x25e600u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 20));
    // 0x25e604: 0xffb50028  sd          $s5, 0x28($sp)
    ctx->pc = 0x25e604u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 21));
    // 0x25e608: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x25e608u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x25e60c: 0xc097792  jal         func_25DE48
    ctx->pc = 0x25E60Cu;
    SET_GPR_U32(ctx, 31, 0x25E614u);
    ctx->pc = 0x25E610u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25E60Cu;
    // 0x25e610: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25DE48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25DE48u, 0x25E60Cu, 0x25E614u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25E614u;
label_25e614:
    // 0x25e614: 0x50102b  sltu        $v0, $v0, $s0
    ctx->pc = 0x25e614u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
    // 0x25e618: 0x1040001e  beqz        $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x25E618u;
    {
        const bool branch_taken_0x25e618 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x25E61Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25E618u;
        // 0x25e61c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25e618) {
            ctx->pc = 0x25E694u;
            goto label_25e694;
        }
    }
    ctx->pc = 0x25E620u;
    // 0x25e620: 0xc0973d0  jal         func_25CF40
    ctx->pc = 0x25E620u;
    SET_GPR_U32(ctx, 31, 0x25E628u);
    ctx->pc = 0x25CF40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25CF40u, 0x25E620u, 0x25E628u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25E628u;
label_25e628:
    // 0x25e628: 0x8e320000  lw          $s2, 0x0($s1)
    ctx->pc = 0x25e628u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x25e62c: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x25e62cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25e630: 0x12000021  beqz        $s0, . + 4 + (0x21 << 2)
    ctx->pc = 0x25E630u;
    {
        const bool branch_taken_0x25e630 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x25E634u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25E630u;
        // 0x25e634: 0x8e340004  lw          $s4, 0x4($s1) (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25e630) {
            ctx->pc = 0x25E6B8u;
            goto label_25e6b8;
        }
    }
    ctx->pc = 0x25E638u;
    // 0x25e638: 0x109880  sll         $s3, $s0, 2
    ctx->pc = 0x25e638u;
    SET_GPR_S32(ctx, 19, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x25e63c: 0xc094550  jal         func_251540
    ctx->pc = 0x25E63Cu;
    SET_GPR_U32(ctx, 31, 0x25E644u);
    ctx->pc = 0x25E640u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25E63Cu;
    // 0x25e640: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x251540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x251540u, 0x25E63Cu, 0x25E644u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25E644u;
label_25e644:
    // 0x25e644: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x25e644u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_25e648:
    // 0x25e648: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x25e648u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25e64c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x25e64cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25e650: 0xc07ff6f  jal         func_1FFDBC
    ctx->pc = 0x25E650u;
    SET_GPR_U32(ctx, 31, 0x25E658u);
    ctx->pc = 0x25E654u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25E650u;
    // 0x25e654: 0x2923023  subu        $a2, $s4, $s2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 20), GPR_U32(ctx, 18)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FFDBCu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFDBCu, 0x25E650u, 0x25E658u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25E658u;
label_25e658:
    // 0x25e658: 0x8e2e0000  lw          $t6, 0x0($s1)
    ctx->pc = 0x25e658u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x25e65c: 0x8e2f0008  lw          $t7, 0x8($s1)
    ctx->pc = 0x25e65cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x25e660: 0x1c0202d  daddu       $a0, $t6, $zero
    ctx->pc = 0x25e660u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25e664: 0x1ee7823  subu        $t7, $t7, $t6
    ctx->pc = 0x25e664u;
    SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x25e668: 0xf7883  sra         $t7, $t7, 2
    ctx->pc = 0x25e668u;
    SET_GPR_S32(ctx, 15, SRA32(GPR_S32(ctx, 15), 2));
    // 0x25e66c: 0x11e00003  beqz        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x25E66Cu;
    {
        const bool branch_taken_0x25e66c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x25E670u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25E66Cu;
        // 0x25e670: 0xf2880  sll         $a1, $t7, 2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 15), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25e66c) {
            ctx->pc = 0x25E67Cu;
            goto label_25e67c;
        }
    }
    ctx->pc = 0x25E674u;
    // 0x25e674: 0xc094590  jal         func_251640
    ctx->pc = 0x25E674u;
    SET_GPR_U32(ctx, 31, 0x25E67Cu);
    ctx->pc = 0x251640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x251640u, 0x25E674u, 0x25E67Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25E67Cu;
label_25e67c:
    // 0x25e67c: 0x157880  sll         $t7, $s5, 2
    ctx->pc = 0x25e67cu;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 21), 2));
    // 0x25e680: 0xae300000  sw          $s0, 0x0($s1)
    ctx->pc = 0x25e680u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 16));
    // 0x25e684: 0x2137021  addu        $t6, $s0, $s3
    ctx->pc = 0x25e684u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 19)));
    // 0x25e688: 0x20f7821  addu        $t7, $s0, $t7
    ctx->pc = 0x25e688u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 15)));
    // 0x25e68c: 0xae2e0008  sw          $t6, 0x8($s1)
    ctx->pc = 0x25e68cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 14));
    // 0x25e690: 0xae2f0004  sw          $t7, 0x4($s1)
    ctx->pc = 0x25e690u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 15));
label_25e694:
    // 0x25e694: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x25e694u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x25e698: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x25e698u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x25e69c: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x25e69cu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x25e6a0: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x25e6a0u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x25e6a4: 0xdfb40020  ld          $s4, 0x20($sp)
    ctx->pc = 0x25e6a4u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x25e6a8: 0xdfb50028  ld          $s5, 0x28($sp)
    ctx->pc = 0x25e6a8u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x25e6ac: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x25e6acu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x25e6b0: 0x3e00008  jr          $ra
    ctx->pc = 0x25E6B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25E6B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25E6B0u;
        // 0x25e6b4: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25E6B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25E6B8u;
label_25e6b8:
    // 0x25e6b8: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x25e6b8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25e6bc: 0x1000ffe2  b           . + 4 + (-0x1E << 2)
    ctx->pc = 0x25E6BCu;
    {
        const bool branch_taken_0x25e6bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25E6C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25E6BCu;
        // 0x25e6c0: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25e6bc) {
            ctx->pc = 0x25E648u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_25e648;
        }
    }
    ctx->pc = 0x25E6C4u;
    // 0x25e6c4: 0x0  nop
    ctx->pc = 0x25e6c4u;
    // NOP
    ctx->pc = 0x25e6c8u;
}
