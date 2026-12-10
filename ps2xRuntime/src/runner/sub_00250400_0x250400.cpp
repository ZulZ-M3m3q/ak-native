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

// Function: sub_00250400
// Address: 0x250400 - 0x250600
void sub_00250400_0x250400(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00250400_0x250400");
#endif

    switch (ctx->pc) {
        case 0x250424u: goto label_250424;
        case 0x250434u: goto label_250434;
        case 0x250450u: goto label_250450;
        case 0x250494u: goto label_250494;
        case 0x25049cu: goto label_25049c;
        case 0x2504e4u: goto label_2504e4;
        case 0x250510u: goto label_250510;
        case 0x250558u: goto label_250558;
        case 0x250560u: goto label_250560;
        case 0x2505c4u: goto label_2505c4;
        case 0x2505f0u: goto label_2505f0;
        default: break;
    }

    ctx->pc = 0x250400u;

    // 0x250400: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x250400u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x250404: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x250404u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x250408: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x250408u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x25040c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x25040cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x250410: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x250410u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x250414: 0x8c840000  lw          $a0, 0x0($a0)
    ctx->pc = 0x250414u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x250418: 0x8c91fff4  lw          $s1, -0xC($a0)
    ctx->pc = 0x250418u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4294967284)));
    // 0x25041c: 0xc07ff1e  jal         func_1FFC78
    ctx->pc = 0x25041Cu;
    SET_GPR_U32(ctx, 31, 0x250424u);
    ctx->pc = 0x250420u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25041Cu;
    // 0x250420: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FFC78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFC78u, 0x25041Cu, 0x250424u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x250424u;
label_250424:
    // 0x250424: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x250424u;
    {
        const bool branch_taken_0x250424 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x250428u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x250424u;
        // 0x250428: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x250424) {
            ctx->pc = 0x250438u;
            goto label_250438;
        }
    }
    ctx->pc = 0x25042Cu;
    // 0x25042c: 0xc0807e6  jal         func_201F98
    ctx->pc = 0x25042Cu;
    SET_GPR_U32(ctx, 31, 0x250434u);
    ctx->pc = 0x201F98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x201F98u, 0x25042Cu, 0x250434u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x250434u;
label_250434:
    // 0x250434: 0x2221023  subu        $v0, $s1, $v0
    ctx->pc = 0x250434u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
label_250438:
    // 0x250438: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x250438u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x25043c: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x25043cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x250440: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x250440u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x250444: 0x3e00008  jr          $ra
    ctx->pc = 0x250444u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x250448u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x250444u;
        // 0x250448: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x250444u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25044Cu;
    // 0x25044c: 0x0  nop
    ctx->pc = 0x25044cu;
    // NOP
label_250450:
    // 0x250450: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x250450u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x250454: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x250454u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
    // 0x250458: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x250458u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
    // 0x25045c: 0xffb30028  sd          $s3, 0x28($sp)
    ctx->pc = 0x25045cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 19));
    // 0x250460: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x250460u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x250464: 0xffb10018  sd          $s1, 0x18($sp)
    ctx->pc = 0x250464u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 17));
    // 0x250468: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x250468u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25046c: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x25046cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x250470: 0xafa60004  sw          $a2, 0x4($sp)
    ctx->pc = 0x250470u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 6));
    // 0x250474: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x250474u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x250478: 0x8dd1fff4  lw          $s1, -0xC($t6)
    ctx->pc = 0x250478u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4294967284)));
    // 0x25047c: 0x225782b  sltu        $t7, $s1, $a1
    ctx->pc = 0x25047cu;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
    // 0x250480: 0x11e00004  beqz        $t7, . + 4 + (0x4 << 2)
    ctx->pc = 0x250480u;
    {
        const bool branch_taken_0x250480 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x250484u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x250480u;
        // 0x250484: 0x80982d  daddu       $s3, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x250480) {
            ctx->pc = 0x250494u;
            goto label_250494;
        }
    }
    ctx->pc = 0x250488u;
    // 0x250488: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x250488u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x25048c: 0xc07a8d8  jal         func_1EA360
    ctx->pc = 0x25048Cu;
    SET_GPR_U32(ctx, 31, 0x250494u);
    ctx->pc = 0x250490u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25048Cu;
    // 0x250490: 0x24843818  addiu       $a0, $a0, 0x3818 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 14360));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EA360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EA360u, 0x25048Cu, 0x250494u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x250494u;
label_250494:
    // 0x250494: 0xc0807e6  jal         func_201F98
    ctx->pc = 0x250494u;
    SET_GPR_U32(ctx, 31, 0x25049Cu);
    ctx->pc = 0x250498u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x250494u;
    // 0x250498: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x201F98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x201F98u, 0x250494u, 0x25049Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25049Cu;
label_25049c:
    // 0x25049c: 0x8faf0004  lw          $t7, 0x4($sp)
    ctx->pc = 0x25049cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x2504a0: 0x2306823  subu        $t5, $s1, $s0
    ctx->pc = 0x2504a0u;
    SET_GPR_S32(ctx, 13, (int32_t)SUB32(GPR_U32(ctx, 17), GPR_U32(ctx, 16)));
    // 0x2504a4: 0xafa2000c  sw          $v0, 0xC($sp)
    ctx->pc = 0x2504a4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 2));
    // 0x2504a8: 0x27ae0004  addiu       $t6, $sp, 0x4
    ctx->pc = 0x2504a8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 29), 4));
    // 0x2504ac: 0x1ed782b  sltu        $t7, $t7, $t5
    ctx->pc = 0x2504acu;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)GPR_U64(ctx, 13)) ? 1 : 0);
    // 0x2504b0: 0xafad0000  sw          $t5, 0x0($sp)
    ctx->pc = 0x2504b0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 13));
    // 0x2504b4: 0x3af700a  movz        $t6, $sp, $t7
    ctx->pc = 0x2504b4u;
    if (GPR_U64(ctx, 15) == 0) SET_GPR_VEC(ctx, 14, GPR_VEC(ctx, 29));
    // 0x2504b8: 0x8e640000  lw          $a0, 0x0($s3)
    ctx->pc = 0x2504b8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x2504bc: 0x8dcc0000  lw          $t4, 0x0($t6)
    ctx->pc = 0x2504bcu;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x2504c0: 0x27ad000c  addiu       $t5, $sp, 0xC
    ctx->pc = 0x2504c0u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 29), 12));
    // 0x2504c4: 0x27af0008  addiu       $t7, $sp, 0x8
    ctx->pc = 0x2504c4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 29), 8));
    // 0x2504c8: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x2504c8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2504cc: 0x4c102b  sltu        $v0, $v0, $t4
    ctx->pc = 0x2504ccu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 12)) ? 1 : 0);
    // 0x2504d0: 0xafac0008  sw          $t4, 0x8($sp)
    ctx->pc = 0x2504d0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 12));
    // 0x2504d4: 0x1e2680a  movz        $t5, $t7, $v0
    ctx->pc = 0x2504d4u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 13, GPR_VEC(ctx, 15));
    // 0x2504d8: 0x902021  addu        $a0, $a0, $s0
    ctx->pc = 0x2504d8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 16)));
    // 0x2504dc: 0xc07ff1e  jal         func_1FFC78
    ctx->pc = 0x2504DCu;
    SET_GPR_U32(ctx, 31, 0x2504E4u);
    ctx->pc = 0x2504E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2504DCu;
    // 0x2504e0: 0x8da60000  lw          $a2, 0x0($t5) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FFC78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFC78u, 0x2504DCu, 0x2504E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2504E4u;
label_2504e4:
    // 0x2504e4: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2504E4u;
    {
        const bool branch_taken_0x2504e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2504E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2504E4u;
        // 0x2504e8: 0xdfb00010  ld          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2504e4) {
            ctx->pc = 0x2504F8u;
            goto label_2504f8;
        }
    }
    ctx->pc = 0x2504ECu;
    // 0x2504ec: 0x8fae0008  lw          $t6, 0x8($sp)
    ctx->pc = 0x2504ecu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x2504f0: 0x8faf000c  lw          $t7, 0xC($sp)
    ctx->pc = 0x2504f0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x2504f4: 0x1cf1023  subu        $v0, $t6, $t7
    ctx->pc = 0x2504f4u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
label_2504f8:
    // 0x2504f8: 0xdfb10018  ld          $s1, 0x18($sp)
    ctx->pc = 0x2504f8u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x2504fc: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x2504fcu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x250500: 0xdfb30028  ld          $s3, 0x28($sp)
    ctx->pc = 0x250500u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x250504: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x250504u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x250508: 0x3e00008  jr          $ra
    ctx->pc = 0x250508u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25050Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x250508u;
        // 0x25050c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x250508u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x250510u;
label_250510:
    // 0x250510: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x250510u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x250514: 0xffb00020  sd          $s0, 0x20($sp)
    ctx->pc = 0x250514u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 16));
    // 0x250518: 0xffb20030  sd          $s2, 0x30($sp)
    ctx->pc = 0x250518u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 18));
    // 0x25051c: 0xffb30038  sd          $s3, 0x38($sp)
    ctx->pc = 0x25051cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 19));
    // 0x250520: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x250520u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x250524: 0xffb10028  sd          $s1, 0x28($sp)
    ctx->pc = 0x250524u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 17));
    // 0x250528: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x250528u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25052c: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x25052cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x250530: 0xafa6000c  sw          $a2, 0xC($sp)
    ctx->pc = 0x250530u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 6));
    // 0x250534: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x250534u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x250538: 0xafa80004  sw          $t0, 0x4($sp)
    ctx->pc = 0x250538u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 8));
    // 0x25053c: 0x8dd1fff4  lw          $s1, -0xC($t6)
    ctx->pc = 0x25053cu;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4294967284)));
    // 0x250540: 0x225782b  sltu        $t7, $s1, $a1
    ctx->pc = 0x250540u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
    // 0x250544: 0x11e00004  beqz        $t7, . + 4 + (0x4 << 2)
    ctx->pc = 0x250544u;
    {
        const bool branch_taken_0x250544 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x250548u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x250544u;
        // 0x250548: 0x80982d  daddu       $s3, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x250544) {
            ctx->pc = 0x250558u;
            goto label_250558;
        }
    }
    ctx->pc = 0x25054Cu;
    // 0x25054c: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x25054cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x250550: 0xc07a8d8  jal         func_1EA360
    ctx->pc = 0x250550u;
    SET_GPR_U32(ctx, 31, 0x250558u);
    ctx->pc = 0x250554u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x250550u;
    // 0x250554: 0x24843818  addiu       $a0, $a0, 0x3818 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 14360));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EA360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EA360u, 0x250550u, 0x250558u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x250558u;
label_250558:
    // 0x250558: 0xc0807e6  jal         func_201F98
    ctx->pc = 0x250558u;
    SET_GPR_U32(ctx, 31, 0x250560u);
    ctx->pc = 0x25055Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x250558u;
    // 0x25055c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x201F98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x201F98u, 0x250558u, 0x250560u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x250560u;
label_250560:
    // 0x250560: 0x8faf0004  lw          $t7, 0x4($sp)
    ctx->pc = 0x250560u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x250564: 0x27ad0004  addiu       $t5, $sp, 0x4
    ctx->pc = 0x250564u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 29), 4));
    // 0x250568: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x250568u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x25056c: 0x2305023  subu        $t2, $s1, $s0
    ctx->pc = 0x25056cu;
    SET_GPR_S32(ctx, 10, (int32_t)SUB32(GPR_U32(ctx, 17), GPR_U32(ctx, 16)));
    // 0x250570: 0x1e2782b  sltu        $t7, $t7, $v0
    ctx->pc = 0x250570u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x250574: 0x8fae000c  lw          $t6, 0xC($sp)
    ctx->pc = 0x250574u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x250578: 0x3af680a  movz        $t5, $sp, $t7
    ctx->pc = 0x250578u;
    if (GPR_U64(ctx, 15) == 0) SET_GPR_VEC(ctx, 13, GPR_VEC(ctx, 29));
    // 0x25057c: 0x8e640000  lw          $a0, 0x0($s3)
    ctx->pc = 0x25057cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x250580: 0x8dab0000  lw          $t3, 0x0($t5)
    ctx->pc = 0x250580u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 0)));
    // 0x250584: 0x1ca702b  sltu        $t6, $t6, $t2
    ctx->pc = 0x250584u;
    SET_GPR_U64(ctx, 14, ((uint64_t)GPR_U64(ctx, 14) < (uint64_t)GPR_U64(ctx, 10)) ? 1 : 0);
    // 0x250588: 0x27af0008  addiu       $t7, $sp, 0x8
    ctx->pc = 0x250588u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 29), 8));
    // 0x25058c: 0x27ac0014  addiu       $t4, $sp, 0x14
    ctx->pc = 0x25058cu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
    // 0x250590: 0xafab0014  sw          $t3, 0x14($sp)
    ctx->pc = 0x250590u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 11));
    // 0x250594: 0x27ad000c  addiu       $t5, $sp, 0xC
    ctx->pc = 0x250594u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 29), 12));
    // 0x250598: 0xafaa0008  sw          $t2, 0x8($sp)
    ctx->pc = 0x250598u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 10));
    // 0x25059c: 0x1ee680a  movz        $t5, $t7, $t6
    ctx->pc = 0x25059cu;
    if (GPR_U64(ctx, 14) == 0) SET_GPR_VEC(ctx, 13, GPR_VEC(ctx, 15));
    // 0x2505a0: 0x27af0010  addiu       $t7, $sp, 0x10
    ctx->pc = 0x2505a0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x2505a4: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x2505a4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2505a8: 0x8dae0000  lw          $t6, 0x0($t5)
    ctx->pc = 0x2505a8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 0)));
    // 0x2505ac: 0x902021  addu        $a0, $a0, $s0
    ctx->pc = 0x2505acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 16)));
    // 0x2505b0: 0x16e582b  sltu        $t3, $t3, $t6
    ctx->pc = 0x2505b0u;
    SET_GPR_U64(ctx, 11, ((uint64_t)GPR_U64(ctx, 11) < (uint64_t)GPR_U64(ctx, 14)) ? 1 : 0);
    // 0x2505b4: 0xafae0010  sw          $t6, 0x10($sp)
    ctx->pc = 0x2505b4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 14));
    // 0x2505b8: 0x1eb600a  movz        $t4, $t7, $t3
    ctx->pc = 0x2505b8u;
    if (GPR_U64(ctx, 11) == 0) SET_GPR_VEC(ctx, 12, GPR_VEC(ctx, 15));
    // 0x2505bc: 0xc07ff1e  jal         func_1FFC78
    ctx->pc = 0x2505BCu;
    SET_GPR_U32(ctx, 31, 0x2505C4u);
    ctx->pc = 0x2505C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2505BCu;
    // 0x2505c0: 0x8d860000  lw          $a2, 0x0($t4) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FFC78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFC78u, 0x2505BCu, 0x2505C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2505C4u;
label_2505c4:
    // 0x2505c4: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2505C4u;
    {
        const bool branch_taken_0x2505c4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2505C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2505C4u;
        // 0x2505c8: 0xdfb00020  ld          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2505c4) {
            ctx->pc = 0x2505D8u;
            goto label_2505d8;
        }
    }
    ctx->pc = 0x2505CCu;
    // 0x2505cc: 0x8fae0010  lw          $t6, 0x10($sp)
    ctx->pc = 0x2505ccu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2505d0: 0x8faf0014  lw          $t7, 0x14($sp)
    ctx->pc = 0x2505d0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x2505d4: 0x1cf1023  subu        $v0, $t6, $t7
    ctx->pc = 0x2505d4u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
label_2505d8:
    // 0x2505d8: 0xdfb10028  ld          $s1, 0x28($sp)
    ctx->pc = 0x2505d8u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x2505dc: 0xdfb20030  ld          $s2, 0x30($sp)
    ctx->pc = 0x2505dcu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2505e0: 0xdfb30038  ld          $s3, 0x38($sp)
    ctx->pc = 0x2505e0u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x2505e4: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x2505e4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2505e8: 0x3e00008  jr          $ra
    ctx->pc = 0x2505E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2505ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2505E8u;
        // 0x2505ec: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2505E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2505F0u;
label_2505f0:
    // 0x2505f0: 0x2484000c  addiu       $a0, $a0, 0xC
    ctx->pc = 0x2505f0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 12));
    // 0x2505f4: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x2505f4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x2505f8: 0x3e00008  jr          $ra
    ctx->pc = 0x2505F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2505FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2505F8u;
        // 0x2505fc: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2505F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x250600u;
}
