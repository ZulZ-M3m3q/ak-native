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

// Function: sub_001EC818
// Address: 0x1ec818 - 0x1ec890
void sub_001EC818_0x1ec818(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001EC818_0x1ec818");
#endif

    switch (ctx->pc) {
        case 0x1ec818u: goto label_1ec818;
        case 0x1ec81cu: goto label_1ec81c;
        case 0x1ec820u: goto label_1ec820;
        case 0x1ec824u: goto label_1ec824;
        case 0x1ec828u: goto label_1ec828;
        case 0x1ec82cu: goto label_1ec82c;
        case 0x1ec830u: goto label_1ec830;
        case 0x1ec834u: goto label_1ec834;
        case 0x1ec838u: goto label_1ec838;
        case 0x1ec83cu: goto label_1ec83c;
        case 0x1ec840u: goto label_1ec840;
        case 0x1ec844u: goto label_1ec844;
        case 0x1ec848u: goto label_1ec848;
        case 0x1ec84cu: goto label_1ec84c;
        case 0x1ec850u: goto label_1ec850;
        case 0x1ec854u: goto label_1ec854;
        case 0x1ec858u: goto label_1ec858;
        case 0x1ec85cu: goto label_1ec85c;
        case 0x1ec860u: goto label_1ec860;
        case 0x1ec864u: goto label_1ec864;
        case 0x1ec868u: goto label_1ec868;
        case 0x1ec86cu: goto label_1ec86c;
        case 0x1ec870u: goto label_1ec870;
        case 0x1ec874u: goto label_1ec874;
        case 0x1ec878u: goto label_1ec878;
        case 0x1ec87cu: goto label_1ec87c;
        case 0x1ec880u: goto label_1ec880;
        case 0x1ec884u: goto label_1ec884;
        case 0x1ec888u: goto label_1ec888;
        case 0x1ec88cu: goto label_1ec88c;
        default: break;
    }

    ctx->pc = 0x1ec818u;

label_1ec818:
    // 0x1ec818: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1ec818u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_1ec81c:
    // 0x1ec81c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1ec81cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_1ec820:
    // 0x1ec820: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1ec820u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
label_1ec824:
    // 0x1ec824: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x1ec824u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
label_1ec828:
    // 0x1ec828: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x1ec828u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_1ec82c:
    // 0x1ec82c: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x1ec82cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
label_1ec830:
    // 0x1ec830: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x1ec830u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_1ec834:
    // 0x1ec834: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1ec834u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
label_1ec838:
    // 0x1ec838: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x1ec838u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_1ec83c:
    // 0x1ec83c: 0xc07b1fa  jal         func_1EC7E8
label_1ec840:
    if (ctx->pc == 0x1EC840u) {
        ctx->pc = 0x1EC840u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EC83Cu;
        // 0x1ec840: 0x80982d  daddu       $s3, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1EC844u;
        goto label_1ec844;
    }
    ctx->pc = 0x1EC83Cu;
    SET_GPR_U32(ctx, 31, 0x1EC844u);
    ctx->pc = 0x1EC840u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EC83Cu;
    // 0x1ec840: 0x80982d  daddu       $s3, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EC7E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EC7E8u, 0x1EC83Cu, 0x1EC844u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EC844u;
label_1ec844:
    // 0x1ec844: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1ec844u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1ec848:
    // 0x1ec848: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x1ec848u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_1ec84c:
    // 0x1ec84c: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x1ec84cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_1ec850:
    // 0x1ec850: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
label_1ec854:
    if (ctx->pc == 0x1EC854u) {
        ctx->pc = 0x1EC854u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EC850u;
        // 0x1ec854: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1EC858u;
        goto label_1ec858;
    }
    ctx->pc = 0x1EC850u;
    {
        const bool branch_taken_0x1ec850 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1EC854u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EC850u;
        // 0x1ec854: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ec850) {
            ctx->pc = 0x1EC870u;
            goto label_1ec870;
        }
    }
    ctx->pc = 0x1EC858u;
label_1ec858:
    // 0x1ec858: 0x8e6f0008  lw          $t7, 0x8($s3)
    ctx->pc = 0x1ec858u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
label_1ec85c:
    // 0x1ec85c: 0x8dee0000  lw          $t6, 0x0($t7)
    ctx->pc = 0x1ec85cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_1ec860:
    // 0x1ec860: 0x8dc20018  lw          $v0, 0x18($t6)
    ctx->pc = 0x1ec860u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 24)));
label_1ec864:
    // 0x1ec864: 0x40f809  jalr        $v0
label_1ec868:
    if (ctx->pc == 0x1EC868u) {
        ctx->pc = 0x1EC868u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EC864u;
        // 0x1ec868: 0x1e0202d  daddu       $a0, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1EC86Cu;
        goto label_1ec86c;
    }
    ctx->pc = 0x1EC864u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1EC86Cu);
        ctx->pc = 0x1EC868u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EC864u;
        // 0x1ec868: 0x1e0202d  daddu       $a0, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1EC864u, 0x1EC86Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1EC86Cu;
label_1ec86c:
    // 0x1ec86c: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x1ec86cu;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1ec870:
    // 0x1ec870: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1ec870u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1ec874:
    // 0x1ec874: 0x1e0102d  daddu       $v0, $t7, $zero
    ctx->pc = 0x1ec874u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
label_1ec878:
    // 0x1ec878: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1ec878u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_1ec87c:
    // 0x1ec87c: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x1ec87cu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_1ec880:
    // 0x1ec880: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x1ec880u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
label_1ec884:
    // 0x1ec884: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1ec884u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_1ec888:
    // 0x1ec888: 0x3e00008  jr          $ra
label_1ec88c:
    if (ctx->pc == 0x1EC88Cu) {
        ctx->pc = 0x1EC88Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EC888u;
        // 0x1ec88c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1EC890u;
        goto label_fallthrough_0x1ec888;
    }
    ctx->pc = 0x1EC888u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1EC88Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EC888u;
        // 0x1ec88c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1EC888u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x1ec888:
    ctx->pc = 0x1EC890u;
}
