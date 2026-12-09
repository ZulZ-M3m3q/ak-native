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

// Function: sub_0025DFB0
// Address: 0x25dfb0 - 0x25e068
void sub_0025DFB0_0x25dfb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0025DFB0_0x25dfb0");
#endif

    switch (ctx->pc) {
        case 0x25dff0u: goto label_25dff0;
        case 0x25e010u: goto label_25e010;
        case 0x25e030u: goto label_25e030;
        case 0x25e03cu: goto label_25e03c;
        case 0x25e060u: goto label_25e060;
        default: break;
    }

    ctx->pc = 0x25dfb0u;

    // 0x25dfb0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x25dfb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x25dfb4: 0xac800000  sw          $zero, 0x0($a0)
    ctx->pc = 0x25dfb4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0));
    // 0x25dfb8: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x25dfb8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x25dfbc: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x25dfbcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x25dfc0: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x25dfc0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x25dfc4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x25dfc4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25dfc8: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x25dfc8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x25dfcc: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x25dfccu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25dfd0: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x25dfd0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x25dfd4: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x25dfd4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25dfd8: 0xac800004  sw          $zero, 0x4($a0)
    ctx->pc = 0x25dfd8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 0));
    // 0x25dfdc: 0x10a00014  beqz        $a1, . + 4 + (0x14 << 2)
    ctx->pc = 0x25DFDCu;
    {
        const bool branch_taken_0x25dfdc = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x25DFE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25DFDCu;
        // 0x25dfe0: 0xac800008  sw          $zero, 0x8($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25dfdc) {
            ctx->pc = 0x25E030u;
            goto label_25e030;
        }
    }
    ctx->pc = 0x25DFE4u;
    // 0x25dfe4: 0x58880  sll         $s1, $a1, 2
    ctx->pc = 0x25dfe4u;
    SET_GPR_S32(ctx, 17, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x25dfe8: 0xc094550  jal         func_251540
    ctx->pc = 0x25DFE8u;
    SET_GPR_U32(ctx, 31, 0x25DFF0u);
    ctx->pc = 0x25DFECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25DFE8u;
    // 0x25dfec: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x251540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x251540u, 0x25DFE8u, 0x25DFF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25DFF0u;
label_25dff0:
    // 0x25dff0: 0x517821  addu        $t7, $v0, $s1
    ctx->pc = 0x25dff0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x25dff4: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x25dff4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x25dff8: 0xae0f0008  sw          $t7, 0x8($s0)
    ctx->pc = 0x25dff8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 15));
    // 0x25dffc: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x25dffcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25e000: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x25e000u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
    // 0x25e004: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x25e004u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25e008: 0xc097e04  jal         func_25F810
    ctx->pc = 0x25E008u;
    SET_GPR_U32(ctx, 31, 0x25E010u);
    ctx->pc = 0x25E00Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25E008u;
    // 0x25e00c: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25F810u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25F810u, 0x25E008u, 0x25E010u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25E010u;
label_25e010:
    // 0x25e010: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x25e010u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
    // 0x25e014: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x25e014u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x25e018: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x25e018u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x25e01c: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x25e01cu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x25e020: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x25e020u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x25e024: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x25e024u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x25e028: 0x3e00008  jr          $ra
    ctx->pc = 0x25E028u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25E02Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25E028u;
        // 0x25e02c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25E028u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25E030u;
label_25e030:
    // 0x25e030: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x25e030u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25e034: 0x1000ffee  b           . + 4 + (-0x12 << 2)
    ctx->pc = 0x25E034u;
    {
        const bool branch_taken_0x25e034 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25E038u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25E034u;
        // 0x25e038: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25e034) {
            ctx->pc = 0x25DFF0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_25dff0;
        }
    }
    ctx->pc = 0x25E03Cu;
label_25e03c:
    // 0x25e03c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x25e03cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25e040: 0x8e0f0008  lw          $t7, 0x8($s0)
    ctx->pc = 0x25e040u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x25e044: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x25e044u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x25e048: 0x1e47823  subu        $t7, $t7, $a0
    ctx->pc = 0x25e048u;
    SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 15), GPR_U32(ctx, 4)));
    // 0x25e04c: 0xf2883  sra         $a1, $t7, 2
    ctx->pc = 0x25e04cu;
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 15), 2));
    // 0x25e050: 0x10a00003  beqz        $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x25E050u;
    {
        const bool branch_taken_0x25e050 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x25e050) {
            ctx->pc = 0x25E060u;
            goto label_25e060;
        }
    }
    ctx->pc = 0x25E058u;
    // 0x25e058: 0xc094590  jal         func_251640
    ctx->pc = 0x25E058u;
    SET_GPR_U32(ctx, 31, 0x25E060u);
    ctx->pc = 0x25E05Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25E058u;
    // 0x25e05c: 0x52880  sll         $a1, $a1, 2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x251640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x251640u, 0x25E058u, 0x25E060u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25E060u;
label_25e060:
    // 0x25e060: 0xc07e820  jal         func_1FA080
    ctx->pc = 0x25E060u;
    SET_GPR_U32(ctx, 31, 0x25E068u);
    ctx->pc = 0x25E064u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25E060u;
    // 0x25e064: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FA080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FA080u, 0x25E060u, 0x25E068u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25E068u;
}
