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

// Function: sub_0025E068
// Address: 0x25e068 - 0x25e420
void sub_0025E068_0x25e068(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0025E068_0x25e068");
#endif

    switch (ctx->pc) {
        case 0x25e0a8u: goto label_25e0a8;
        case 0x25e0c8u: goto label_25e0c8;
        case 0x25e0e8u: goto label_25e0e8;
        case 0x25e0f4u: goto label_25e0f4;
        case 0x25e118u: goto label_25e118;
        case 0x25e120u: goto label_25e120;
        case 0x25e158u: goto label_25e158;
        case 0x25e17cu: goto label_25e17c;
        case 0x25e198u: goto label_25e198;
        case 0x25e1a4u: goto label_25e1a4;
        case 0x25e1acu: goto label_25e1ac;
        case 0x25e1d0u: goto label_25e1d0;
        case 0x25e1dcu: goto label_25e1dc;
        case 0x25e218u: goto label_25e218;
        case 0x25e23cu: goto label_25e23c;
        case 0x25e258u: goto label_25e258;
        case 0x25e264u: goto label_25e264;
        case 0x25e26cu: goto label_25e26c;
        case 0x25e290u: goto label_25e290;
        case 0x25e29cu: goto label_25e29c;
        case 0x25e2c8u: goto label_25e2c8;
        case 0x25e2d8u: goto label_25e2d8;
        case 0x25e2f4u: goto label_25e2f4;
        case 0x25e2f8u: goto label_25e2f8;
        case 0x25e324u: goto label_25e324;
        case 0x25e348u: goto label_25e348;
        case 0x25e354u: goto label_25e354;
        case 0x25e35cu: goto label_25e35c;
        case 0x25e388u: goto label_25e388;
        case 0x25e398u: goto label_25e398;
        case 0x25e3b4u: goto label_25e3b4;
        case 0x25e3b8u: goto label_25e3b8;
        case 0x25e3e4u: goto label_25e3e4;
        case 0x25e408u: goto label_25e408;
        case 0x25e414u: goto label_25e414;
        case 0x25e41cu: goto label_25e41c;
        default: break;
    }

    ctx->pc = 0x25e068u;

    // 0x25e068: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x25e068u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x25e06c: 0xac800000  sw          $zero, 0x0($a0)
    ctx->pc = 0x25e06cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0));
    // 0x25e070: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x25e070u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x25e074: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x25e074u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x25e078: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x25e078u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x25e07c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x25e07cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25e080: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x25e080u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x25e084: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x25e084u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25e088: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x25e088u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x25e08c: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x25e08cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25e090: 0xac800004  sw          $zero, 0x4($a0)
    ctx->pc = 0x25e090u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 0));
    // 0x25e094: 0x10a00014  beqz        $a1, . + 4 + (0x14 << 2)
    ctx->pc = 0x25E094u;
    {
        const bool branch_taken_0x25e094 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x25E098u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25E094u;
        // 0x25e098: 0xac800008  sw          $zero, 0x8($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25e094) {
            ctx->pc = 0x25E0E8u;
            goto label_25e0e8;
        }
    }
    ctx->pc = 0x25E09Cu;
    // 0x25e09c: 0x58880  sll         $s1, $a1, 2
    ctx->pc = 0x25e09cu;
    SET_GPR_S32(ctx, 17, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x25e0a0: 0xc094550  jal         func_251540
    ctx->pc = 0x25E0A0u;
    SET_GPR_U32(ctx, 31, 0x25E0A8u);
    ctx->pc = 0x25E0A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25E0A0u;
    // 0x25e0a4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x251540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x251540u, 0x25E0A0u, 0x25E0A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25E0A8u;
label_25e0a8:
    // 0x25e0a8: 0x517821  addu        $t7, $v0, $s1
    ctx->pc = 0x25e0a8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x25e0ac: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x25e0acu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x25e0b0: 0xae0f0008  sw          $t7, 0x8($s0)
    ctx->pc = 0x25e0b0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 15));
    // 0x25e0b4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x25e0b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25e0b8: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x25e0b8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
    // 0x25e0bc: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x25e0bcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25e0c0: 0xc097e04  jal         func_25F810
    ctx->pc = 0x25E0C0u;
    SET_GPR_U32(ctx, 31, 0x25E0C8u);
    ctx->pc = 0x25E0C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25E0C0u;
    // 0x25e0c4: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25F810u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25F810u, 0x25E0C0u, 0x25E0C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25E0C8u;
label_25e0c8:
    // 0x25e0c8: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x25e0c8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
    // 0x25e0cc: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x25e0ccu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x25e0d0: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x25e0d0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x25e0d4: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x25e0d4u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x25e0d8: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x25e0d8u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x25e0dc: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x25e0dcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x25e0e0: 0x3e00008  jr          $ra
    ctx->pc = 0x25E0E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25E0E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25E0E0u;
        // 0x25e0e4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25E0E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25E0E8u;
label_25e0e8:
    // 0x25e0e8: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x25e0e8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25e0ec: 0x1000ffee  b           . + 4 + (-0x12 << 2)
    ctx->pc = 0x25E0ECu;
    {
        const bool branch_taken_0x25e0ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25E0F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25E0ECu;
        // 0x25e0f0: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25e0ec) {
            ctx->pc = 0x25E0A8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_25e0a8;
        }
    }
    ctx->pc = 0x25E0F4u;
label_25e0f4:
    // 0x25e0f4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x25e0f4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25e0f8: 0x8e0f0008  lw          $t7, 0x8($s0)
    ctx->pc = 0x25e0f8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x25e0fc: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x25e0fcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x25e100: 0x1e47823  subu        $t7, $t7, $a0
    ctx->pc = 0x25e100u;
    SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 15), GPR_U32(ctx, 4)));
    // 0x25e104: 0xf2883  sra         $a1, $t7, 2
    ctx->pc = 0x25e104u;
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 15), 2));
    // 0x25e108: 0x10a00003  beqz        $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x25E108u;
    {
        const bool branch_taken_0x25e108 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x25e108) {
            ctx->pc = 0x25E118u;
            goto label_25e118;
        }
    }
    ctx->pc = 0x25E110u;
    // 0x25e110: 0xc094590  jal         func_251640
    ctx->pc = 0x25E110u;
    SET_GPR_U32(ctx, 31, 0x25E118u);
    ctx->pc = 0x25E114u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25E110u;
    // 0x25e114: 0x52880  sll         $a1, $a1, 2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x251640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x251640u, 0x25E110u, 0x25E118u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25E118u;
label_25e118:
    // 0x25e118: 0xc07e820  jal         func_1FA080
    ctx->pc = 0x25E118u;
    SET_GPR_U32(ctx, 31, 0x25E120u);
    ctx->pc = 0x25E11Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25E118u;
    // 0x25e11c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FA080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FA080u, 0x25E118u, 0x25E120u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25E120u;
label_25e120:
    // 0x25e120: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x25e120u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x25e124: 0xac800000  sw          $zero, 0x0($a0)
    ctx->pc = 0x25e124u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0));
    // 0x25e128: 0xffb00020  sd          $s0, 0x20($sp)
    ctx->pc = 0x25e128u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 16));
    // 0x25e12c: 0xffb20030  sd          $s2, 0x30($sp)
    ctx->pc = 0x25e12cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 18));
    // 0x25e130: 0xffb10028  sd          $s1, 0x28($sp)
    ctx->pc = 0x25e130u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 17));
    // 0x25e134: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x25e134u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25e138: 0xffbf0038  sd          $ra, 0x38($sp)
    ctx->pc = 0x25e138u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 31));
    // 0x25e13c: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x25e13cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25e140: 0xac800004  sw          $zero, 0x4($a0)
    ctx->pc = 0x25e140u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 0));
    // 0x25e144: 0x10a00014  beqz        $a1, . + 4 + (0x14 << 2)
    ctx->pc = 0x25E144u;
    {
        const bool branch_taken_0x25e144 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x25E148u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25E144u;
        // 0x25e148: 0xac800008  sw          $zero, 0x8($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25e144) {
            ctx->pc = 0x25E198u;
            goto label_25e198;
        }
    }
    ctx->pc = 0x25E14Cu;
    // 0x25e14c: 0x58880  sll         $s1, $a1, 2
    ctx->pc = 0x25e14cu;
    SET_GPR_S32(ctx, 17, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x25e150: 0xc094550  jal         func_251540
    ctx->pc = 0x25E150u;
    SET_GPR_U32(ctx, 31, 0x25E158u);
    ctx->pc = 0x25E154u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25E150u;
    // 0x25e154: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x251540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x251540u, 0x25E150u, 0x25E158u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25E158u;
label_25e158:
    // 0x25e158: 0x517821  addu        $t7, $v0, $s1
    ctx->pc = 0x25e158u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x25e15c: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x25e15cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x25e160: 0xae0f0008  sw          $t7, 0x8($s0)
    ctx->pc = 0x25e160u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 15));
    // 0x25e164: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x25e164u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25e168: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x25e168u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
    // 0x25e16c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x25e16cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25e170: 0xafa00010  sw          $zero, 0x10($sp)
    ctx->pc = 0x25e170u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
    // 0x25e174: 0xc097e04  jal         func_25F810
    ctx->pc = 0x25E174u;
    SET_GPR_U32(ctx, 31, 0x25E17Cu);
    ctx->pc = 0x25E178u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25E174u;
    // 0x25e178: 0x27a60010  addiu       $a2, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25F810u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25F810u, 0x25E174u, 0x25E17Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25E17Cu;
label_25e17c:
    // 0x25e17c: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x25e17cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
    // 0x25e180: 0xdfb10028  ld          $s1, 0x28($sp)
    ctx->pc = 0x25e180u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x25e184: 0xdfb00020  ld          $s0, 0x20($sp)
    ctx->pc = 0x25e184u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x25e188: 0xdfb20030  ld          $s2, 0x30($sp)
    ctx->pc = 0x25e188u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x25e18c: 0xdfbf0038  ld          $ra, 0x38($sp)
    ctx->pc = 0x25e18cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x25e190: 0x3e00008  jr          $ra
    ctx->pc = 0x25E190u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25E194u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25E190u;
        // 0x25e194: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25E190u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25E198u;
label_25e198:
    // 0x25e198: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x25e198u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25e19c: 0x1000ffee  b           . + 4 + (-0x12 << 2)
    ctx->pc = 0x25E19Cu;
    {
        const bool branch_taken_0x25e19c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25E1A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25E19Cu;
        // 0x25e1a0: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25e19c) {
            ctx->pc = 0x25E158u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_25e158;
        }
    }
    ctx->pc = 0x25E1A4u;
label_25e1a4:
    // 0x25e1a4: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x25E1A4u;
    {
        const bool branch_taken_0x25e1a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x25e1a4) {
            ctx->pc = 0x25E1D4u;
            goto label_25e1d4;
        }
    }
    ctx->pc = 0x25E1ACu;
label_25e1ac:
    // 0x25e1ac: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x25e1acu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25e1b0: 0x8e0f0008  lw          $t7, 0x8($s0)
    ctx->pc = 0x25e1b0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x25e1b4: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x25e1b4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x25e1b8: 0x1e47823  subu        $t7, $t7, $a0
    ctx->pc = 0x25e1b8u;
    SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 15), GPR_U32(ctx, 4)));
    // 0x25e1bc: 0xf2883  sra         $a1, $t7, 2
    ctx->pc = 0x25e1bcu;
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 15), 2));
    // 0x25e1c0: 0x50a00004  beql        $a1, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x25E1C0u;
    {
        const bool branch_taken_0x25e1c0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x25e1c0) {
            ctx->pc = 0x25E1C4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x25E1C0u;
            // 0x25e1c4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x25E1D4u;
            goto label_25e1d4;
        }
    }
    ctx->pc = 0x25E1C8u;
    // 0x25e1c8: 0xc094590  jal         func_251640
    ctx->pc = 0x25E1C8u;
    SET_GPR_U32(ctx, 31, 0x25E1D0u);
    ctx->pc = 0x25E1CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25E1C8u;
    // 0x25e1cc: 0x52880  sll         $a1, $a1, 2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x251640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x251640u, 0x25E1C8u, 0x25E1D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25E1D0u;
label_25e1d0:
    // 0x25e1d0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x25e1d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_25e1d4:
    // 0x25e1d4: 0xc07e820  jal         func_1FA080
    ctx->pc = 0x25E1D4u;
    SET_GPR_U32(ctx, 31, 0x25E1DCu);
    ctx->pc = 0x1FA080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FA080u, 0x25E1D4u, 0x25E1DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25E1DCu;
label_25e1dc:
    // 0x25e1dc: 0x0  nop
    ctx->pc = 0x25e1dcu;
    // NOP
    // 0x25e1e0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x25e1e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x25e1e4: 0xac800000  sw          $zero, 0x0($a0)
    ctx->pc = 0x25e1e4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0));
    // 0x25e1e8: 0xffb00020  sd          $s0, 0x20($sp)
    ctx->pc = 0x25e1e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 16));
    // 0x25e1ec: 0xffb20030  sd          $s2, 0x30($sp)
    ctx->pc = 0x25e1ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 18));
    // 0x25e1f0: 0xffb10028  sd          $s1, 0x28($sp)
    ctx->pc = 0x25e1f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 17));
    // 0x25e1f4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x25e1f4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25e1f8: 0xffbf0038  sd          $ra, 0x38($sp)
    ctx->pc = 0x25e1f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 31));
    // 0x25e1fc: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x25e1fcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25e200: 0xac800004  sw          $zero, 0x4($a0)
    ctx->pc = 0x25e200u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 0));
    // 0x25e204: 0x10a00014  beqz        $a1, . + 4 + (0x14 << 2)
    ctx->pc = 0x25E204u;
    {
        const bool branch_taken_0x25e204 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x25E208u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25E204u;
        // 0x25e208: 0xac800008  sw          $zero, 0x8($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25e204) {
            ctx->pc = 0x25E258u;
            goto label_25e258;
        }
    }
    ctx->pc = 0x25E20Cu;
    // 0x25e20c: 0x58880  sll         $s1, $a1, 2
    ctx->pc = 0x25e20cu;
    SET_GPR_S32(ctx, 17, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x25e210: 0xc094550  jal         func_251540
    ctx->pc = 0x25E210u;
    SET_GPR_U32(ctx, 31, 0x25E218u);
    ctx->pc = 0x25E214u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25E210u;
    // 0x25e214: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x251540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x251540u, 0x25E210u, 0x25E218u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25E218u;
label_25e218:
    // 0x25e218: 0x517821  addu        $t7, $v0, $s1
    ctx->pc = 0x25e218u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x25e21c: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x25e21cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x25e220: 0xae0f0008  sw          $t7, 0x8($s0)
    ctx->pc = 0x25e220u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 15));
    // 0x25e224: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x25e224u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25e228: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x25e228u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
    // 0x25e22c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x25e22cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25e230: 0xafa00010  sw          $zero, 0x10($sp)
    ctx->pc = 0x25e230u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
    // 0x25e234: 0xc097e04  jal         func_25F810
    ctx->pc = 0x25E234u;
    SET_GPR_U32(ctx, 31, 0x25E23Cu);
    ctx->pc = 0x25E238u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25E234u;
    // 0x25e238: 0x27a60010  addiu       $a2, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25F810u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25F810u, 0x25E234u, 0x25E23Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25E23Cu;
label_25e23c:
    // 0x25e23c: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x25e23cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
    // 0x25e240: 0xdfb10028  ld          $s1, 0x28($sp)
    ctx->pc = 0x25e240u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x25e244: 0xdfb00020  ld          $s0, 0x20($sp)
    ctx->pc = 0x25e244u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x25e248: 0xdfb20030  ld          $s2, 0x30($sp)
    ctx->pc = 0x25e248u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x25e24c: 0xdfbf0038  ld          $ra, 0x38($sp)
    ctx->pc = 0x25e24cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x25e250: 0x3e00008  jr          $ra
    ctx->pc = 0x25E250u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25E254u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25E250u;
        // 0x25e254: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25E250u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25E258u;
label_25e258:
    // 0x25e258: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x25e258u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25e25c: 0x1000ffee  b           . + 4 + (-0x12 << 2)
    ctx->pc = 0x25E25Cu;
    {
        const bool branch_taken_0x25e25c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25E260u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25E25Cu;
        // 0x25e260: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25e25c) {
            ctx->pc = 0x25E218u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_25e218;
        }
    }
    ctx->pc = 0x25E264u;
label_25e264:
    // 0x25e264: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x25E264u;
    {
        const bool branch_taken_0x25e264 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x25e264) {
            ctx->pc = 0x25E294u;
            goto label_25e294;
        }
    }
    ctx->pc = 0x25E26Cu;
label_25e26c:
    // 0x25e26c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x25e26cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25e270: 0x8e0f0008  lw          $t7, 0x8($s0)
    ctx->pc = 0x25e270u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x25e274: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x25e274u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x25e278: 0x1e47823  subu        $t7, $t7, $a0
    ctx->pc = 0x25e278u;
    SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 15), GPR_U32(ctx, 4)));
    // 0x25e27c: 0xf2883  sra         $a1, $t7, 2
    ctx->pc = 0x25e27cu;
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 15), 2));
    // 0x25e280: 0x50a00004  beql        $a1, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x25E280u;
    {
        const bool branch_taken_0x25e280 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x25e280) {
            ctx->pc = 0x25E284u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x25E280u;
            // 0x25e284: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x25E294u;
            goto label_25e294;
        }
    }
    ctx->pc = 0x25E288u;
    // 0x25e288: 0xc094590  jal         func_251640
    ctx->pc = 0x25E288u;
    SET_GPR_U32(ctx, 31, 0x25E290u);
    ctx->pc = 0x25E28Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25E288u;
    // 0x25e28c: 0x52880  sll         $a1, $a1, 2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x251640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x251640u, 0x25E288u, 0x25E290u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25E290u;
label_25e290:
    // 0x25e290: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x25e290u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_25e294:
    // 0x25e294: 0xc07e820  jal         func_1FA080
    ctx->pc = 0x25E294u;
    SET_GPR_U32(ctx, 31, 0x25E29Cu);
    ctx->pc = 0x1FA080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FA080u, 0x25E294u, 0x25E29Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25E29Cu;
label_25e29c:
    // 0x25e29c: 0x0  nop
    ctx->pc = 0x25e29cu;
    // NOP
    // 0x25e2a0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x25e2a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x25e2a4: 0xffb10018  sd          $s1, 0x18($sp)
    ctx->pc = 0x25e2a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 17));
    // 0x25e2a8: 0xffb30028  sd          $s3, 0x28($sp)
    ctx->pc = 0x25e2a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 19));
    // 0x25e2ac: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x25e2acu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25e2b0: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x25e2b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
    // 0x25e2b4: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x25e2b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x25e2b8: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x25e2b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25e2bc: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x25e2bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
    // 0x25e2c0: 0xc0973d0  jal         func_25CF40
    ctx->pc = 0x25E2C0u;
    SET_GPR_U32(ctx, 31, 0x25E2C8u);
    ctx->pc = 0x25E2C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25E2C0u;
    // 0x25e2c4: 0xa0982d  daddu       $s3, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25CF40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25CF40u, 0x25E2C0u, 0x25E2C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25E2C8u;
label_25e2c8:
    // 0x25e2c8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x25e2c8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25e2cc: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x25e2ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25e2d0: 0xc0976ac  jal         func_25DAB0
    ctx->pc = 0x25E2D0u;
    SET_GPR_U32(ctx, 31, 0x25E2D8u);
    ctx->pc = 0x25E2D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25E2D0u;
    // 0x25e2d4: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25DAB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25DAB0u, 0x25E2D0u, 0x25E2D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25E2D8u;
label_25e2d8:
    // 0x25e2d8: 0xae200000  sw          $zero, 0x0($s1)
    ctx->pc = 0x25e2d8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 0));
    // 0x25e2dc: 0xae200004  sw          $zero, 0x4($s1)
    ctx->pc = 0x25e2dcu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 0));
    // 0x25e2e0: 0x12000019  beqz        $s0, . + 4 + (0x19 << 2)
    ctx->pc = 0x25E2E0u;
    {
        const bool branch_taken_0x25e2e0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x25E2E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25E2E0u;
        // 0x25e2e4: 0xae200008  sw          $zero, 0x8($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25e2e0) {
            ctx->pc = 0x25E348u;
            goto label_25e348;
        }
    }
    ctx->pc = 0x25E2E8u;
    // 0x25e2e8: 0x108080  sll         $s0, $s0, 2
    ctx->pc = 0x25e2e8u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x25e2ec: 0xc094550  jal         func_251540
    ctx->pc = 0x25E2ECu;
    SET_GPR_U32(ctx, 31, 0x25E2F4u);
    ctx->pc = 0x25E2F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25E2ECu;
    // 0x25e2f0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x251540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x251540u, 0x25E2ECu, 0x25E2F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25E2F4u;
label_25e2f4:
    // 0x25e2f4: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x25e2f4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_25e2f8:
    // 0x25e2f8: 0xae320000  sw          $s2, 0x0($s1)
    ctx->pc = 0x25e2f8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 18));
    // 0x25e2fc: 0x2507021  addu        $t6, $s2, $s0
    ctx->pc = 0x25e2fcu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 16)));
    // 0x25e300: 0xae320004  sw          $s2, 0x4($s1)
    ctx->pc = 0x25e300u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 18));
    // 0x25e304: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x25e304u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25e308: 0x8e6f0000  lw          $t7, 0x0($s3)
    ctx->pc = 0x25e308u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x25e30c: 0x8e700004  lw          $s0, 0x4($s3)
    ctx->pc = 0x25e30cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
    // 0x25e310: 0xae2e0008  sw          $t6, 0x8($s1)
    ctx->pc = 0x25e310u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 14));
    // 0x25e314: 0x1e0282d  daddu       $a1, $t7, $zero
    ctx->pc = 0x25e314u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25e318: 0x20f8023  subu        $s0, $s0, $t7
    ctx->pc = 0x25e318u;
    SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 15)));
    // 0x25e31c: 0xc07ff6f  jal         func_1FFDBC
    ctx->pc = 0x25E31Cu;
    SET_GPR_U32(ctx, 31, 0x25E324u);
    ctx->pc = 0x25E320u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25E31Cu;
    // 0x25e320: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FFDBCu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFDBCu, 0x25E31Cu, 0x25E324u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25E324u;
label_25e324:
    // 0x25e324: 0x2508021  addu        $s0, $s2, $s0
    ctx->pc = 0x25e324u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 16)));
    // 0x25e328: 0xae300004  sw          $s0, 0x4($s1)
    ctx->pc = 0x25e328u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 16));
    // 0x25e32c: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x25e32cu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x25e330: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x25e330u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x25e334: 0xdfb10018  ld          $s1, 0x18($sp)
    ctx->pc = 0x25e334u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x25e338: 0xdfb30028  ld          $s3, 0x28($sp)
    ctx->pc = 0x25e338u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x25e33c: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x25e33cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x25e340: 0x3e00008  jr          $ra
    ctx->pc = 0x25E340u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25E344u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25E340u;
        // 0x25e344: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25E340u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25E348u;
label_25e348:
    // 0x25e348: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x25e348u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25e34c: 0x1000ffea  b           . + 4 + (-0x16 << 2)
    ctx->pc = 0x25E34Cu;
    {
        const bool branch_taken_0x25e34c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25E350u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25E34Cu;
        // 0x25e350: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25e34c) {
            ctx->pc = 0x25E2F8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_25e2f8;
        }
    }
    ctx->pc = 0x25E354u;
label_25e354:
    // 0x25e354: 0xc07e820  jal         func_1FA080
    ctx->pc = 0x25E354u;
    SET_GPR_U32(ctx, 31, 0x25E35Cu);
    ctx->pc = 0x1FA080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FA080u, 0x25E354u, 0x25E35Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25E35Cu;
label_25e35c:
    // 0x25e35c: 0x0  nop
    ctx->pc = 0x25e35cu;
    // NOP
    // 0x25e360: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x25e360u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x25e364: 0xffb10018  sd          $s1, 0x18($sp)
    ctx->pc = 0x25e364u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 17));
    // 0x25e368: 0xffb30028  sd          $s3, 0x28($sp)
    ctx->pc = 0x25e368u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 19));
    // 0x25e36c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x25e36cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25e370: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x25e370u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
    // 0x25e374: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x25e374u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x25e378: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x25e378u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25e37c: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x25e37cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
    // 0x25e380: 0xc0973d0  jal         func_25CF40
    ctx->pc = 0x25E380u;
    SET_GPR_U32(ctx, 31, 0x25E388u);
    ctx->pc = 0x25E384u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25E380u;
    // 0x25e384: 0xa0982d  daddu       $s3, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25CF40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25CF40u, 0x25E380u, 0x25E388u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25E388u;
label_25e388:
    // 0x25e388: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x25e388u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25e38c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x25e38cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25e390: 0xc0976ac  jal         func_25DAB0
    ctx->pc = 0x25E390u;
    SET_GPR_U32(ctx, 31, 0x25E398u);
    ctx->pc = 0x25E394u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25E390u;
    // 0x25e394: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25DAB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25DAB0u, 0x25E390u, 0x25E398u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25E398u;
label_25e398:
    // 0x25e398: 0xae200000  sw          $zero, 0x0($s1)
    ctx->pc = 0x25e398u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 0));
    // 0x25e39c: 0xae200004  sw          $zero, 0x4($s1)
    ctx->pc = 0x25e39cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 0));
    // 0x25e3a0: 0x12000019  beqz        $s0, . + 4 + (0x19 << 2)
    ctx->pc = 0x25E3A0u;
    {
        const bool branch_taken_0x25e3a0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x25E3A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25E3A0u;
        // 0x25e3a4: 0xae200008  sw          $zero, 0x8($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25e3a0) {
            ctx->pc = 0x25E408u;
            goto label_25e408;
        }
    }
    ctx->pc = 0x25E3A8u;
    // 0x25e3a8: 0x108080  sll         $s0, $s0, 2
    ctx->pc = 0x25e3a8u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x25e3ac: 0xc094550  jal         func_251540
    ctx->pc = 0x25E3ACu;
    SET_GPR_U32(ctx, 31, 0x25E3B4u);
    ctx->pc = 0x25E3B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25E3ACu;
    // 0x25e3b0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x251540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x251540u, 0x25E3ACu, 0x25E3B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25E3B4u;
label_25e3b4:
    // 0x25e3b4: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x25e3b4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_25e3b8:
    // 0x25e3b8: 0xae320000  sw          $s2, 0x0($s1)
    ctx->pc = 0x25e3b8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 18));
    // 0x25e3bc: 0x2507021  addu        $t6, $s2, $s0
    ctx->pc = 0x25e3bcu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 16)));
    // 0x25e3c0: 0xae320004  sw          $s2, 0x4($s1)
    ctx->pc = 0x25e3c0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 18));
    // 0x25e3c4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x25e3c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25e3c8: 0x8e6f0000  lw          $t7, 0x0($s3)
    ctx->pc = 0x25e3c8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x25e3cc: 0x8e700004  lw          $s0, 0x4($s3)
    ctx->pc = 0x25e3ccu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
    // 0x25e3d0: 0xae2e0008  sw          $t6, 0x8($s1)
    ctx->pc = 0x25e3d0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 14));
    // 0x25e3d4: 0x1e0282d  daddu       $a1, $t7, $zero
    ctx->pc = 0x25e3d4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25e3d8: 0x20f8023  subu        $s0, $s0, $t7
    ctx->pc = 0x25e3d8u;
    SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 15)));
    // 0x25e3dc: 0xc07ff6f  jal         func_1FFDBC
    ctx->pc = 0x25E3DCu;
    SET_GPR_U32(ctx, 31, 0x25E3E4u);
    ctx->pc = 0x25E3E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25E3DCu;
    // 0x25e3e0: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FFDBCu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFDBCu, 0x25E3DCu, 0x25E3E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25E3E4u;
label_25e3e4:
    // 0x25e3e4: 0x2508021  addu        $s0, $s2, $s0
    ctx->pc = 0x25e3e4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 16)));
    // 0x25e3e8: 0xae300004  sw          $s0, 0x4($s1)
    ctx->pc = 0x25e3e8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 16));
    // 0x25e3ec: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x25e3ecu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x25e3f0: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x25e3f0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x25e3f4: 0xdfb10018  ld          $s1, 0x18($sp)
    ctx->pc = 0x25e3f4u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x25e3f8: 0xdfb30028  ld          $s3, 0x28($sp)
    ctx->pc = 0x25e3f8u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x25e3fc: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x25e3fcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x25e400: 0x3e00008  jr          $ra
    ctx->pc = 0x25E400u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25E404u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25E400u;
        // 0x25e404: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25E400u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25E408u;
label_25e408:
    // 0x25e408: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x25e408u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25e40c: 0x1000ffea  b           . + 4 + (-0x16 << 2)
    ctx->pc = 0x25E40Cu;
    {
        const bool branch_taken_0x25e40c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25E410u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25E40Cu;
        // 0x25e410: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25e40c) {
            ctx->pc = 0x25E3B8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_25e3b8;
        }
    }
    ctx->pc = 0x25E414u;
label_25e414:
    // 0x25e414: 0xc07e820  jal         func_1FA080
    ctx->pc = 0x25E414u;
    SET_GPR_U32(ctx, 31, 0x25E41Cu);
    ctx->pc = 0x1FA080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FA080u, 0x25E414u, 0x25E41Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25E41Cu;
label_25e41c:
    // 0x25e41c: 0x0  nop
    ctx->pc = 0x25e41cu;
    // NOP
    ctx->pc = 0x25e420u;
}
