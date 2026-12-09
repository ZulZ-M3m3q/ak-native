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

// Function: sub_0018F160
// Address: 0x18f160 - 0x18f238
void sub_0018F160_0x18f160(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0018F160_0x18f160");
#endif

    switch (ctx->pc) {
        case 0x18f1c4u: goto label_18f1c4;
        case 0x18f1e0u: goto label_18f1e0;
        default: break;
    }

    ctx->pc = 0x18f160u;

    // 0x18f160: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x18f160u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x18f164: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x18f164u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x18f168: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x18f168u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x18f16c: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x18f16cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x18f170: 0x3c130041  lui         $s3, 0x41
    ctx->pc = 0x18f170u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)65 << 16));
    // 0x18f174: 0xffb40020  sd          $s4, 0x20($sp)
    ctx->pc = 0x18f174u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 20));
    // 0x18f178: 0x2672e418  addiu       $s2, $s3, -0x1BE8
    ctx->pc = 0x18f178u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 19), 4294960152));
    // 0x18f17c: 0xffb50028  sd          $s5, 0x28($sp)
    ctx->pc = 0x18f17cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 21));
    // 0x18f180: 0x8e4d0014  lw          $t5, 0x14($s2)
    ctx->pc = 0x18f180u;
    SET_GPR_S32(ctx, 13, (int32_t)FAST_READ32(0x40E42Cu));
    // 0x18f184: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x18f184u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18f188: 0xffb60030  sd          $s6, 0x30($sp)
    ctx->pc = 0x18f188u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 22));
    // 0x18f18c: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x18f18cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18f190: 0x25af0014  addiu       $t7, $t5, 0x14
    ctx->pc = 0x18f190u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 13), 20));
    // 0x18f194: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x18f194u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x18f198: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x18f198u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x18f19c: 0xffbf0038  sd          $ra, 0x38($sp)
    ctx->pc = 0x18f19cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 31));
    // 0x18f1a0: 0x2def1001  sltiu       $t7, $t7, 0x1001
    ctx->pc = 0x18f1a0u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)(int64_t)(int32_t)4097) ? 1 : 0);
    // 0x18f1a4: 0x11e00019  beqz        $t7, . + 4 + (0x19 << 2)
    ctx->pc = 0x18F1A4u;
    {
        const bool branch_taken_0x18f1a4 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x18F1A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18F1A4u;
        // 0x18f1a8: 0xc0b02d  daddu       $s6, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18f1a4) {
            ctx->pc = 0x18F20Cu;
            goto label_18f20c;
        }
    }
    ctx->pc = 0x18F1ACu;
    // 0x18f1ac: 0x8e4f0018  lw          $t7, 0x18($s2)
    ctx->pc = 0x18f1acu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 24)));
    // 0x18f1b0: 0xf7880  sll         $t7, $t7, 2
    ctx->pc = 0x18f1b0u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 2));
    // 0x18f1b4: 0x1f27821  addu        $t7, $t7, $s2
    ctx->pc = 0x18f1b4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 18)));
    // 0x18f1b8: 0x8dee0004  lw          $t6, 0x4($t7)
    ctx->pc = 0x18f1b8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4)));
    // 0x18f1bc: 0xc063cd2  jal         func_18F348
    ctx->pc = 0x18F1BCu;
    SET_GPR_U32(ctx, 31, 0x18F1C4u);
    ctx->pc = 0x18F1C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18F1BCu;
    // 0x18f1c0: 0x1cd8021  addu        $s0, $t6, $t5 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 13)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18F348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18F348u, 0x18F1BCu, 0x18F1C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18F1C4u;
label_18f1c4:
    // 0x18f1c4: 0x240f0003  addiu       $t7, $zero, 0x3
    ctx->pc = 0x18f1c4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x18f1c8: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x18f1c8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18f1cc: 0x12800004  beqz        $s4, . + 4 + (0x4 << 2)
    ctx->pc = 0x18F1CCu;
    {
        const bool branch_taken_0x18f1cc = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x18F1D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18F1CCu;
        // 0x18f1d0: 0xae0f0000  sw          $t7, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18f1cc) {
            ctx->pc = 0x18F1E0u;
            goto label_18f1e0;
        }
    }
    ctx->pc = 0x18F1D4u;
    // 0x18f1d4: 0x24510001  addiu       $s1, $v0, 0x1
    ctx->pc = 0x18f1d4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x18f1d8: 0xc063cce  jal         func_18F338
    ctx->pc = 0x18F1D8u;
    SET_GPR_U32(ctx, 31, 0x18F1E0u);
    ctx->pc = 0x18F1DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18F1D8u;
    // 0x18f1dc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18F338u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18F338u, 0x18F1D8u, 0x18F1E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18F1E0u;
label_18f1e0:
    // 0x18f1e0: 0xae150004  sw          $s5, 0x4($s0)
    ctx->pc = 0x18f1e0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 21));
    // 0x18f1e4: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x18f1e4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18f1e8: 0xae140008  sw          $s4, 0x8($s0)
    ctx->pc = 0x18f1e8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 20));
    // 0x18f1ec: 0xae16000c  sw          $s6, 0xC($s0)
    ctx->pc = 0x18f1ecu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 22));
    // 0x18f1f0: 0xae110010  sw          $s1, 0x10($s0)
    ctx->pc = 0x18f1f0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 17));
    // 0x18f1f4: 0x8e6fe418  lw          $t7, -0x1BE8($s3)
    ctx->pc = 0x18f1f4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4294960152)));
    // 0x18f1f8: 0x8e4e0014  lw          $t6, 0x14($s2)
    ctx->pc = 0x18f1f8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 20)));
    // 0x18f1fc: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x18f1fcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x18f200: 0x25ce0014  addiu       $t6, $t6, 0x14
    ctx->pc = 0x18f200u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 20));
    // 0x18f204: 0xae6fe418  sw          $t7, -0x1BE8($s3)
    ctx->pc = 0x18f204u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 4294960152), GPR_U32(ctx, 15));
    // 0x18f208: 0xae4e0014  sw          $t6, 0x14($s2)
    ctx->pc = 0x18f208u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 20), GPR_U32(ctx, 14));
label_18f20c:
    // 0x18f20c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x18f20cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x18f210: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x18f210u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x18f214: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x18f214u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x18f218: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x18f218u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x18f21c: 0xdfb40020  ld          $s4, 0x20($sp)
    ctx->pc = 0x18f21cu;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x18f220: 0xdfb50028  ld          $s5, 0x28($sp)
    ctx->pc = 0x18f220u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x18f224: 0xdfb60030  ld          $s6, 0x30($sp)
    ctx->pc = 0x18f224u;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x18f228: 0xdfbf0038  ld          $ra, 0x38($sp)
    ctx->pc = 0x18f228u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x18f22c: 0x3e00008  jr          $ra
    ctx->pc = 0x18F22Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x18F230u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18F22Cu;
        // 0x18f230: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18F22Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x18F234u;
    // 0x18f234: 0x0  nop
    ctx->pc = 0x18f234u;
    // NOP
    ctx->pc = 0x18f238u;
}
