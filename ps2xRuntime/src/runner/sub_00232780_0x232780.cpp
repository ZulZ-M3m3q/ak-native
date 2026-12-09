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

// Function: sub_00232780
// Address: 0x232780 - 0x232808
void sub_00232780_0x232780(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00232780_0x232780");
#endif

    switch (ctx->pc) {
        case 0x232780u: goto label_232780;
        case 0x232784u: goto label_232784;
        case 0x232788u: goto label_232788;
        case 0x23278cu: goto label_23278c;
        case 0x232790u: goto label_232790;
        case 0x232794u: goto label_232794;
        case 0x232798u: goto label_232798;
        case 0x23279cu: goto label_23279c;
        case 0x2327a0u: goto label_2327a0;
        case 0x2327a4u: goto label_2327a4;
        case 0x2327a8u: goto label_2327a8;
        case 0x2327acu: goto label_2327ac;
        case 0x2327b0u: goto label_2327b0;
        case 0x2327b4u: goto label_2327b4;
        case 0x2327b8u: goto label_2327b8;
        case 0x2327bcu: goto label_2327bc;
        case 0x2327c0u: goto label_2327c0;
        case 0x2327c4u: goto label_2327c4;
        case 0x2327c8u: goto label_2327c8;
        case 0x2327ccu: goto label_2327cc;
        case 0x2327d0u: goto label_2327d0;
        case 0x2327d4u: goto label_2327d4;
        case 0x2327d8u: goto label_2327d8;
        case 0x2327dcu: goto label_2327dc;
        case 0x2327e0u: goto label_2327e0;
        case 0x2327e4u: goto label_2327e4;
        case 0x2327e8u: goto label_2327e8;
        case 0x2327ecu: goto label_2327ec;
        case 0x2327f0u: goto label_2327f0;
        case 0x2327f4u: goto label_2327f4;
        case 0x2327f8u: goto label_2327f8;
        case 0x2327fcu: goto label_2327fc;
        case 0x232800u: goto label_232800;
        case 0x232804u: goto label_232804;
        default: break;
    }

    ctx->pc = 0x232780u;

label_232780:
    // 0x232780: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x232780u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_232784:
    // 0x232784: 0x80602d  daddu       $t4, $a0, $zero
    ctx->pc = 0x232784u;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_232788:
    // 0x232788: 0xffb00020  sd          $s0, 0x20($sp)
    ctx->pc = 0x232788u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 16));
label_23278c:
    // 0x23278c: 0x258f0138  addiu       $t7, $t4, 0x138
    ctx->pc = 0x23278cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 12), 312));
label_232790:
    // 0x232790: 0xffbf0028  sd          $ra, 0x28($sp)
    ctx->pc = 0x232790u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 31));
label_232794:
    // 0x232794: 0x8ded0008  lw          $t5, 0x8($t7)
    ctx->pc = 0x232794u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 8)));
label_232798:
    // 0x232798: 0x8dee0004  lw          $t6, 0x4($t7)
    ctx->pc = 0x232798u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4)));
label_23279c:
    // 0x23279c: 0x15cd0007  bne         $t6, $t5, . + 4 + (0x7 << 2)
label_2327a0:
    if (ctx->pc == 0x2327A0u) {
        ctx->pc = 0x2327A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23279Cu;
        // 0x2327a0: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2327A4u;
        goto label_2327a4;
    }
    ctx->pc = 0x23279Cu;
    {
        const bool branch_taken_0x23279c = (GPR_U64(ctx, 14) != GPR_U64(ctx, 13));
        ctx->pc = 0x2327A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23279Cu;
        // 0x2327a0: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23279c) {
            ctx->pc = 0x2327BCu;
            goto label_2327bc;
        }
    }
    ctx->pc = 0x2327A4u;
label_2327a4:
    // 0x2327a4: 0x3c0f0037  lui         $t7, 0x37
    ctx->pc = 0x2327a4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
label_2327a8:
    // 0x2327a8: 0x25e2ad58  addiu       $v0, $t7, -0x52A8
    ctx->pc = 0x2327a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 15), 4294946136));
label_2327ac:
    // 0x2327ac: 0xdfb00020  ld          $s0, 0x20($sp)
    ctx->pc = 0x2327acu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_2327b0:
    // 0x2327b0: 0xdfbf0028  ld          $ra, 0x28($sp)
    ctx->pc = 0x2327b0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 40)));
label_2327b4:
    // 0x2327b4: 0x3e00008  jr          $ra
label_2327b8:
    if (ctx->pc == 0x2327B8u) {
        ctx->pc = 0x2327B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2327B4u;
        // 0x2327b8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2327BCu;
        goto label_2327bc;
    }
    ctx->pc = 0x2327B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2327B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2327B4u;
        // 0x2327b8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2327B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2327BCu;
label_2327bc:
    // 0x2327bc: 0x8d8f0140  lw          $t7, 0x140($t4)
    ctx->pc = 0x2327bcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 320)));
label_2327c0:
    // 0x2327c0: 0x8de5fffc  lw          $a1, -0x4($t7)
    ctx->pc = 0x2327c0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294967292)));
label_2327c4:
    // 0x2327c4: 0x8cae0000  lw          $t6, 0x0($a1)
    ctx->pc = 0x2327c4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_2327c8:
    // 0x2327c8: 0x8dcf0064  lw          $t7, 0x64($t6)
    ctx->pc = 0x2327c8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 100)));
label_2327cc:
    // 0x2327cc: 0x1e0f809  jalr        $t7
label_2327d0:
    if (ctx->pc == 0x2327D0u) {
        ctx->pc = 0x2327D4u;
        goto label_2327d4;
    }
    ctx->pc = 0x2327CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x2327D4u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2327CCu, 0x2327D4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2327D4u;
label_2327d4:
    // 0x2327d4: 0x8fae0000  lw          $t6, 0x0($sp)
    ctx->pc = 0x2327d4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_2327d8:
    // 0x2327d8: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x2327d8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
label_2327dc:
    // 0x2327dc: 0x91ecbdb4  lbu         $t4, -0x424C($t7)
    ctx->pc = 0x2327dcu;
    SET_GPR_ZE32(ctx, 12, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 4294950324)));
label_2327e0:
    // 0x2327e0: 0x27a50010  addiu       $a1, $sp, 0x10
    ctx->pc = 0x2327e0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_2327e4:
    // 0x2327e4: 0x8dcdfff4  lw          $t5, -0xC($t6)
    ctx->pc = 0x2327e4u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4294967284)));
label_2327e8:
    // 0x2327e8: 0x1cd7021  addu        $t6, $t6, $t5
    ctx->pc = 0x2327e8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 13)));
label_2327ec:
    // 0x2327ec: 0xa1cc0000  sb          $t4, 0x0($t6)
    ctx->pc = 0x2327ecu;
    WRITE8(ADD32(GPR_U32(ctx, 14), 0), (uint8_t)GPR_U32(ctx, 12));
label_2327f0:
    // 0x2327f0: 0x8fb00000  lw          $s0, 0x0($sp)
    ctx->pc = 0x2327f0u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_2327f4:
    // 0x2327f4: 0xc089f48  jal         func_227D20
label_2327f8:
    if (ctx->pc == 0x2327F8u) {
        ctx->pc = 0x2327F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2327F4u;
        // 0x2327f8: 0x2604fff4  addiu       $a0, $s0, -0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967284));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2327FCu;
        goto label_2327fc;
    }
    ctx->pc = 0x2327F4u;
    SET_GPR_U32(ctx, 31, 0x2327FCu);
    ctx->pc = 0x2327F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2327F4u;
    // 0x2327f8: 0x2604fff4  addiu       $a0, $s0, -0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967284));
    ctx->in_delay_slot = false;
    ctx->pc = 0x227D20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x227D20u, 0x2327F4u, 0x2327FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2327FCu;
label_2327fc:
    // 0x2327fc: 0x1000ffeb  b           . + 4 + (-0x15 << 2)
label_232800:
    if (ctx->pc == 0x232800u) {
        ctx->pc = 0x232800u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2327FCu;
        // 0x232800: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x232804u;
        goto label_232804;
    }
    ctx->pc = 0x2327FCu;
    {
        const bool branch_taken_0x2327fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x232800u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2327FCu;
        // 0x232800: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2327fc) {
            ctx->pc = 0x2327ACu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2327ac;
        }
    }
    ctx->pc = 0x232804u;
label_232804:
    // 0x232804: 0x0  nop
    ctx->pc = 0x232804u;
    // NOP
    ctx->pc = 0x232808u;
}
