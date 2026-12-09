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

// Function: sub_001ED880
// Address: 0x1ed880 - 0x1ed960
void sub_001ED880_0x1ed880(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001ED880_0x1ed880");
#endif

    switch (ctx->pc) {
        case 0x1ed8b0u: goto label_1ed8b0;
        case 0x1ed8bcu: goto label_1ed8bc;
        case 0x1ed8d0u: goto label_1ed8d0;
        case 0x1ed8e4u: goto label_1ed8e4;
        case 0x1ed904u: goto label_1ed904;
        case 0x1ed910u: goto label_1ed910;
        case 0x1ed918u: goto label_1ed918;
        case 0x1ed920u: goto label_1ed920;
        case 0x1ed940u: goto label_1ed940;
        case 0x1ed948u: goto label_1ed948;
        case 0x1ed950u: goto label_1ed950;
        case 0x1ed958u: goto label_1ed958;
        default: break;
    }

    ctx->pc = 0x1ed880u;

    // 0x1ed880: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1ed880u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1ed884: 0xffb40020  sd          $s4, 0x20($sp)
    ctx->pc = 0x1ed884u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 20));
    // 0x1ed888: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1ed888u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1ed88c: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x1ed88cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x1ed890: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x1ed890u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ed894: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1ed894u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x1ed898: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x1ed898u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ed89c: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x1ed89cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x1ed8a0: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x1ed8a0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ed8a4: 0xffbf0028  sd          $ra, 0x28($sp)
    ctx->pc = 0x1ed8a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 31));
    // 0x1ed8a8: 0xc07b960  jal         func_1EE580
    ctx->pc = 0x1ED8A8u;
    SET_GPR_U32(ctx, 31, 0x1ED8B0u);
    ctx->pc = 0x1ED8ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ED8A8u;
    // 0x1ed8ac: 0xe0202d  daddu       $a0, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EE580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EE580u, 0x1ED8A8u, 0x1ED8B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ED8B0u;
label_1ed8b0:
    // 0x1ed8b0: 0x24040020  addiu       $a0, $zero, 0x20
    ctx->pc = 0x1ed8b0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x1ed8b4: 0xc07af0a  jal         func_1EBC28
    ctx->pc = 0x1ED8B4u;
    SET_GPR_U32(ctx, 31, 0x1ED8BCu);
    ctx->pc = 0x1ED8B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ED8B4u;
    // 0x1ed8b8: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EBC28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EBC28u, 0x1ED8B4u, 0x1ED8BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ED8BCu;
label_1ed8bc:
    // 0x1ed8bc: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x1ed8bcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1ed8c0: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1ed8c0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ed8c4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1ed8c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ed8c8: 0xc07bd70  jal         func_1EF5C0
    ctx->pc = 0x1ED8C8u;
    SET_GPR_U32(ctx, 31, 0x1ED8D0u);
    ctx->pc = 0x1ED8CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ED8C8u;
    // 0x1ed8cc: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EF5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EF5C0u, 0x1ED8C8u, 0x1ED8D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ED8D0u;
label_1ed8d0:
    // 0x1ed8d0: 0xae910000  sw          $s1, 0x0($s4)
    ctx->pc = 0x1ed8d0u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 17));
    // 0x1ed8d4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1ed8d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ed8d8: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x1ed8d8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ed8dc: 0xc07c1be  jal         func_1F06F8
    ctx->pc = 0x1ED8DCu;
    SET_GPR_U32(ctx, 31, 0x1ED8E4u);
    ctx->pc = 0x1ED8E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ED8DCu;
    // 0x1ed8e0: 0x8e650000  lw          $a1, 0x0($s3) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F06F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F06F8u, 0x1ED8DCu, 0x1ED8E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ED8E4u;
label_1ed8e4:
    // 0x1ed8e4: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1ed8e4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1ed8e8: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1ed8e8u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1ed8ec: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x1ed8ecu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1ed8f0: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x1ed8f0u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1ed8f4: 0xdfb40020  ld          $s4, 0x20($sp)
    ctx->pc = 0x1ed8f4u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1ed8f8: 0xdfbf0028  ld          $ra, 0x28($sp)
    ctx->pc = 0x1ed8f8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1ed8fc: 0x3e00008  jr          $ra
    ctx->pc = 0x1ED8FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1ED900u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ED8FCu;
        // 0x1ed900: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1ED8FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1ED904u;
label_1ed904:
    // 0x1ed904: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1ed904u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ed908: 0xc07ab4c  jal         func_1EAD30
    ctx->pc = 0x1ED908u;
    SET_GPR_U32(ctx, 31, 0x1ED910u);
    ctx->pc = 0x1ED90Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ED908u;
    // 0x1ed90c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EAD30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EAD30u, 0x1ED908u, 0x1ED910u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ED910u;
label_1ed910:
    // 0x1ed910: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x1ED910u;
    {
        const bool branch_taken_0x1ed910 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ed910) {
            ctx->pc = 0x1ED958u;
            goto label_1ed958;
        }
    }
    ctx->pc = 0x1ED918u;
label_1ed918:
    // 0x1ed918: 0xc07c63c  jal         func_1F18F0
    ctx->pc = 0x1ED918u;
    SET_GPR_U32(ctx, 31, 0x1ED920u);
    ctx->pc = 0x1F18F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F18F0u, 0x1ED918u, 0x1ED920u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ED920u;
label_1ed920:
    // 0x1ed920: 0x8e900000  lw          $s0, 0x0($s4)
    ctx->pc = 0x1ed920u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x1ed924: 0x240d0001  addiu       $t5, $zero, 0x1
    ctx->pc = 0x1ed924u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1ed928: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x1ed928u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1ed92c: 0x25eeffff  addiu       $t6, $t7, -0x1
    ctx->pc = 0x1ed92cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967295));
    // 0x1ed930: 0x15ed0005  bne         $t7, $t5, . + 4 + (0x5 << 2)
    ctx->pc = 0x1ED930u;
    {
        const bool branch_taken_0x1ed930 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 13));
        ctx->pc = 0x1ED934u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ED930u;
        // 0x1ed934: 0xae0e0000  sw          $t6, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ed930) {
            ctx->pc = 0x1ED948u;
            goto label_1ed948;
        }
    }
    ctx->pc = 0x1ED938u;
    // 0x1ed938: 0xc07bc8e  jal         func_1EF238
    ctx->pc = 0x1ED938u;
    SET_GPR_U32(ctx, 31, 0x1ED940u);
    ctx->pc = 0x1ED93Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ED938u;
    // 0x1ed93c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EF238u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EF238u, 0x1ED938u, 0x1ED940u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ED940u;
label_1ed940:
    // 0x1ed940: 0xc07ab4c  jal         func_1EAD30
    ctx->pc = 0x1ED940u;
    SET_GPR_U32(ctx, 31, 0x1ED948u);
    ctx->pc = 0x1ED944u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ED940u;
    // 0x1ed944: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EAD30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EAD30u, 0x1ED940u, 0x1ED948u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ED948u;
label_1ed948:
    // 0x1ed948: 0xc07aed2  jal         func_1EBB48
    ctx->pc = 0x1ED948u;
    SET_GPR_U32(ctx, 31, 0x1ED950u);
    ctx->pc = 0x1EBB48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EBB48u, 0x1ED948u, 0x1ED950u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ED950u;
label_1ed950:
    // 0x1ed950: 0xc07c654  jal         func_1F1950
    ctx->pc = 0x1ED950u;
    SET_GPR_U32(ctx, 31, 0x1ED958u);
    ctx->pc = 0x1ED954u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ED950u;
    // 0x1ed954: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F1950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F1950u, 0x1ED950u, 0x1ED958u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ED958u;
label_1ed958:
    // 0x1ed958: 0xc07e820  jal         func_1FA080
    ctx->pc = 0x1ED958u;
    SET_GPR_U32(ctx, 31, 0x1ED960u);
    ctx->pc = 0x1ED95Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ED958u;
    // 0x1ed95c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FA080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FA080u, 0x1ED958u, 0x1ED960u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ED960u;
}
