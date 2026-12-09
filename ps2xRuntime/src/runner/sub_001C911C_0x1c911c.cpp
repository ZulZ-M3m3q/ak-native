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

// Function: sub_001C911C
// Address: 0x1c911c - 0x1c9214
void sub_001C911C_0x1c911c(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001C911C_0x1c911c");
#endif

    switch (ctx->pc) {
        case 0x1c911cu: goto label_1c911c;
        case 0x1c9120u: goto label_1c9120;
        case 0x1c9124u: goto label_1c9124;
        case 0x1c9128u: goto label_1c9128;
        case 0x1c912cu: goto label_1c912c;
        case 0x1c9130u: goto label_1c9130;
        case 0x1c9134u: goto label_1c9134;
        case 0x1c9138u: goto label_1c9138;
        case 0x1c913cu: goto label_1c913c;
        case 0x1c9140u: goto label_1c9140;
        case 0x1c9144u: goto label_1c9144;
        case 0x1c9148u: goto label_1c9148;
        case 0x1c914cu: goto label_1c914c;
        case 0x1c9150u: goto label_1c9150;
        case 0x1c9154u: goto label_1c9154;
        case 0x1c9158u: goto label_1c9158;
        case 0x1c915cu: goto label_1c915c;
        case 0x1c9160u: goto label_1c9160;
        case 0x1c9164u: goto label_1c9164;
        case 0x1c9168u: goto label_1c9168;
        case 0x1c916cu: goto label_1c916c;
        case 0x1c9170u: goto label_1c9170;
        case 0x1c9174u: goto label_1c9174;
        case 0x1c9178u: goto label_1c9178;
        case 0x1c917cu: goto label_1c917c;
        case 0x1c9180u: goto label_1c9180;
        case 0x1c9184u: goto label_1c9184;
        case 0x1c9188u: goto label_1c9188;
        case 0x1c918cu: goto label_1c918c;
        case 0x1c9190u: goto label_1c9190;
        case 0x1c9194u: goto label_1c9194;
        case 0x1c9198u: goto label_1c9198;
        case 0x1c919cu: goto label_1c919c;
        case 0x1c91a0u: goto label_1c91a0;
        case 0x1c91a4u: goto label_1c91a4;
        case 0x1c91a8u: goto label_1c91a8;
        case 0x1c91acu: goto label_1c91ac;
        case 0x1c91b0u: goto label_1c91b0;
        case 0x1c91b4u: goto label_1c91b4;
        case 0x1c91b8u: goto label_1c91b8;
        case 0x1c91bcu: goto label_1c91bc;
        case 0x1c91c0u: goto label_1c91c0;
        case 0x1c91c4u: goto label_1c91c4;
        case 0x1c91c8u: goto label_1c91c8;
        case 0x1c91ccu: goto label_1c91cc;
        case 0x1c91d0u: goto label_1c91d0;
        case 0x1c91d4u: goto label_1c91d4;
        case 0x1c91d8u: goto label_1c91d8;
        case 0x1c91dcu: goto label_1c91dc;
        case 0x1c91e0u: goto label_1c91e0;
        case 0x1c91e4u: goto label_1c91e4;
        case 0x1c91e8u: goto label_1c91e8;
        case 0x1c91ecu: goto label_1c91ec;
        case 0x1c91f0u: goto label_1c91f0;
        case 0x1c91f4u: goto label_1c91f4;
        case 0x1c91f8u: goto label_1c91f8;
        case 0x1c91fcu: goto label_1c91fc;
        case 0x1c9200u: goto label_1c9200;
        case 0x1c9204u: goto label_1c9204;
        case 0x1c9208u: goto label_1c9208;
        case 0x1c920cu: goto label_1c920c;
        case 0x1c9210u: goto label_1c9210;
        default: break;
    }

    ctx->pc = 0x1c911cu;

label_1c911c:
    // 0x1c911c: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1c911cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_1c9120:
    // 0x1c9120: 0xffbe0020  sd          $fp, 0x20($sp)
    ctx->pc = 0x1c9120u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 30));
label_1c9124:
    // 0x1c9124: 0xffbf0028  sd          $ra, 0x28($sp)
    ctx->pc = 0x1c9124u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 31));
label_1c9128:
    // 0x1c9128: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x1c9128u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_1c912c:
    // 0x1c912c: 0xafc40000  sw          $a0, 0x0($fp)
    ctx->pc = 0x1c912cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 4));
label_1c9130:
    // 0x1c9130: 0xafc50004  sw          $a1, 0x4($fp)
    ctx->pc = 0x1c9130u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 4), GPR_U32(ctx, 5));
label_1c9134:
    // 0x1c9134: 0xafc60008  sw          $a2, 0x8($fp)
    ctx->pc = 0x1c9134u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 8), GPR_U32(ctx, 6));
label_1c9138:
    // 0x1c9138: 0xc072574  jal         func_1C95D0
label_1c913c:
    if (ctx->pc == 0x1C913Cu) {
        ctx->pc = 0x1C9140u;
        goto label_1c9140;
    }
    ctx->pc = 0x1C9138u;
    SET_GPR_U32(ctx, 31, 0x1C9140u);
    ctx->pc = 0x1C95D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C95D0u, 0x1C9138u, 0x1C9140u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C9140u;
label_1c9140:
    // 0x1c9140: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x1c9140u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1c9144:
    // 0x1c9144: 0xafcf0010  sw          $t7, 0x10($fp)
    ctx->pc = 0x1c9144u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 16), GPR_U32(ctx, 15));
label_1c9148:
    // 0x1c9148: 0x8fcf0010  lw          $t7, 0x10($fp)
    ctx->pc = 0x1c9148u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
label_1c914c:
    // 0x1c914c: 0x5e10005  bgez        $t7, . + 4 + (0x5 << 2)
label_1c9150:
    if (ctx->pc == 0x1C9150u) {
        ctx->pc = 0x1C9154u;
        goto label_1c9154;
    }
    ctx->pc = 0x1C914Cu;
    {
        const bool branch_taken_0x1c914c = (GPR_S64(ctx, 15) >= 0);
        if (branch_taken_0x1c914c) {
            ctx->pc = 0x1C9164u;
            goto label_1c9164;
        }
    }
    ctx->pc = 0x1C9154u;
label_1c9154:
    // 0x1c9154: 0x8fcf0010  lw          $t7, 0x10($fp)
    ctx->pc = 0x1c9154u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
label_1c9158:
    // 0x1c9158: 0xafcf0018  sw          $t7, 0x18($fp)
    ctx->pc = 0x1c9158u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 24), GPR_U32(ctx, 15));
label_1c915c:
    // 0x1c915c: 0x10000026  b           . + 4 + (0x26 << 2)
label_1c9160:
    if (ctx->pc == 0x1C9160u) {
        ctx->pc = 0x1C9164u;
        goto label_1c9164;
    }
    ctx->pc = 0x1C915Cu;
    {
        const bool branch_taken_0x1c915c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c915c) {
            ctx->pc = 0x1C91F8u;
            goto label_1c91f8;
        }
    }
    ctx->pc = 0x1C9164u;
label_1c9164:
    // 0x1c9164: 0x8fc40010  lw          $a0, 0x10($fp)
    ctx->pc = 0x1c9164u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
label_1c9168:
    // 0x1c9168: 0xc0725f0  jal         func_1C97C0
label_1c916c:
    if (ctx->pc == 0x1C916Cu) {
        ctx->pc = 0x1C9170u;
        goto label_1c9170;
    }
    ctx->pc = 0x1C9168u;
    SET_GPR_U32(ctx, 31, 0x1C9170u);
    ctx->pc = 0x1C97C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C97C0u, 0x1C9168u, 0x1C9170u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C9170u;
label_1c9170:
    // 0x1c9170: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x1c9170u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1c9174:
    // 0x1c9174: 0xafcf0014  sw          $t7, 0x14($fp)
    ctx->pc = 0x1c9174u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 20), GPR_U32(ctx, 15));
label_1c9178:
    // 0x1c9178: 0x8fcf0014  lw          $t7, 0x14($fp)
    ctx->pc = 0x1c9178u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 20)));
label_1c917c:
    // 0x1c917c: 0x15e00008  bnez        $t7, . + 4 + (0x8 << 2)
label_1c9180:
    if (ctx->pc == 0x1C9180u) {
        ctx->pc = 0x1C9184u;
        goto label_1c9184;
    }
    ctx->pc = 0x1C917Cu;
    {
        const bool branch_taken_0x1c917c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x1c917c) {
            ctx->pc = 0x1C91A0u;
            goto label_1c91a0;
        }
    }
    ctx->pc = 0x1C9184u;
label_1c9184:
    // 0x1c9184: 0x3c0ffeff  lui         $t7, 0xFEFF
    ctx->pc = 0x1c9184u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65279 << 16));
label_1c9188:
    // 0x1c9188: 0xafcf0018  sw          $t7, 0x18($fp)
    ctx->pc = 0x1c9188u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 24), GPR_U32(ctx, 15));
label_1c918c:
    // 0x1c918c: 0x8fcf0018  lw          $t7, 0x18($fp)
    ctx->pc = 0x1c918cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 24)));
label_1c9190:
    // 0x1c9190: 0x35effffc  ori         $t7, $t7, 0xFFFC
    ctx->pc = 0x1c9190u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65532);
label_1c9194:
    // 0x1c9194: 0xafcf0018  sw          $t7, 0x18($fp)
    ctx->pc = 0x1c9194u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 24), GPR_U32(ctx, 15));
label_1c9198:
    // 0x1c9198: 0x10000017  b           . + 4 + (0x17 << 2)
label_1c919c:
    if (ctx->pc == 0x1C919Cu) {
        ctx->pc = 0x1C91A0u;
        goto label_1c91a0;
    }
    ctx->pc = 0x1C9198u;
    {
        const bool branch_taken_0x1c9198 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c9198) {
            ctx->pc = 0x1C91F8u;
            goto label_1c91f8;
        }
    }
    ctx->pc = 0x1C91A0u;
label_1c91a0:
    // 0x1c91a0: 0x8fce0014  lw          $t6, 0x14($fp)
    ctx->pc = 0x1c91a0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 20)));
label_1c91a4:
    // 0x1c91a4: 0x8fcf0004  lw          $t7, 0x4($fp)
    ctx->pc = 0x1c91a4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
label_1c91a8:
    // 0x1c91a8: 0xadcf0004  sw          $t7, 0x4($t6)
    ctx->pc = 0x1c91a8u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 4), GPR_U32(ctx, 15));
label_1c91ac:
    // 0x1c91ac: 0x8fce0014  lw          $t6, 0x14($fp)
    ctx->pc = 0x1c91acu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 20)));
label_1c91b0:
    // 0x1c91b0: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x1c91b0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
label_1c91b4:
    // 0x1c91b4: 0x8def0004  lw          $t7, 0x4($t7)
    ctx->pc = 0x1c91b4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4)));
label_1c91b8:
    // 0x1c91b8: 0xadcf0018  sw          $t7, 0x18($t6)
    ctx->pc = 0x1c91b8u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 24), GPR_U32(ctx, 15));
label_1c91bc:
    // 0x1c91bc: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x1c91bcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
label_1c91c0:
    // 0x1c91c0: 0x8def0004  lw          $t7, 0x4($t7)
    ctx->pc = 0x1c91c0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4)));
label_1c91c4:
    // 0x1c91c4: 0x8def002c  lw          $t7, 0x2C($t7)
    ctx->pc = 0x1c91c4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 44)));
label_1c91c8:
    // 0x1c91c8: 0x8fc40014  lw          $a0, 0x14($fp)
    ctx->pc = 0x1c91c8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 20)));
label_1c91cc:
    // 0x1c91cc: 0x8fc50008  lw          $a1, 0x8($fp)
    ctx->pc = 0x1c91ccu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
label_1c91d0:
    // 0x1c91d0: 0x1e0f809  jalr        $t7
label_1c91d4:
    if (ctx->pc == 0x1C91D4u) {
        ctx->pc = 0x1C91D8u;
        goto label_1c91d8;
    }
    ctx->pc = 0x1C91D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x1C91D8u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C91D0u, 0x1C91D8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1C91D8u;
label_1c91d8:
    // 0x1c91d8: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x1c91d8u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1c91dc:
    // 0x1c91dc: 0xafcf000c  sw          $t7, 0xC($fp)
    ctx->pc = 0x1c91dcu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 12), GPR_U32(ctx, 15));
label_1c91e0:
    // 0x1c91e0: 0x8fcf0014  lw          $t7, 0x14($fp)
    ctx->pc = 0x1c91e0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 20)));
label_1c91e4:
    // 0x1c91e4: 0x8de40000  lw          $a0, 0x0($t7)
    ctx->pc = 0x1c91e4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_1c91e8:
    // 0x1c91e8: 0xc0725bc  jal         func_1C96F0
label_1c91ec:
    if (ctx->pc == 0x1C91ECu) {
        ctx->pc = 0x1C91F0u;
        goto label_1c91f0;
    }
    ctx->pc = 0x1C91E8u;
    SET_GPR_U32(ctx, 31, 0x1C91F0u);
    ctx->pc = 0x1C96F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C96F0u, 0x1C91E8u, 0x1C91F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C91F0u;
label_1c91f0:
    // 0x1c91f0: 0x8fcf000c  lw          $t7, 0xC($fp)
    ctx->pc = 0x1c91f0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
label_1c91f4:
    // 0x1c91f4: 0xafcf0018  sw          $t7, 0x18($fp)
    ctx->pc = 0x1c91f4u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 24), GPR_U32(ctx, 15));
label_1c91f8:
    // 0x1c91f8: 0x8fc20018  lw          $v0, 0x18($fp)
    ctx->pc = 0x1c91f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 24)));
label_1c91fc:
    // 0x1c91fc: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x1c91fcu;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
label_1c9200:
    // 0x1c9200: 0xdfbe0020  ld          $fp, 0x20($sp)
    ctx->pc = 0x1c9200u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_1c9204:
    // 0x1c9204: 0xdfbf0028  ld          $ra, 0x28($sp)
    ctx->pc = 0x1c9204u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 40)));
label_1c9208:
    // 0x1c9208: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x1c9208u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
label_1c920c:
    // 0x1c920c: 0x3e00008  jr          $ra
label_1c9210:
    if (ctx->pc == 0x1C9210u) {
        ctx->pc = 0x1C9214u;
        goto label_fallthrough_0x1c920c;
    }
    ctx->pc = 0x1C920Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C920Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x1c920c:
    ctx->pc = 0x1C9214u;
}
