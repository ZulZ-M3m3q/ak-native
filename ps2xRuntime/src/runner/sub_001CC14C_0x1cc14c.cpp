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

// Function: sub_001CC14C
// Address: 0x1cc14c - 0x1cc218
void sub_001CC14C_0x1cc14c(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001CC14C_0x1cc14c");
#endif

    switch (ctx->pc) {
        case 0x1cc14cu: goto label_1cc14c;
        case 0x1cc150u: goto label_1cc150;
        case 0x1cc154u: goto label_1cc154;
        case 0x1cc158u: goto label_1cc158;
        case 0x1cc15cu: goto label_1cc15c;
        case 0x1cc160u: goto label_1cc160;
        case 0x1cc164u: goto label_1cc164;
        case 0x1cc168u: goto label_1cc168;
        case 0x1cc16cu: goto label_1cc16c;
        case 0x1cc170u: goto label_1cc170;
        case 0x1cc174u: goto label_1cc174;
        case 0x1cc178u: goto label_1cc178;
        case 0x1cc17cu: goto label_1cc17c;
        case 0x1cc180u: goto label_1cc180;
        case 0x1cc184u: goto label_1cc184;
        case 0x1cc188u: goto label_1cc188;
        case 0x1cc18cu: goto label_1cc18c;
        case 0x1cc190u: goto label_1cc190;
        case 0x1cc194u: goto label_1cc194;
        case 0x1cc198u: goto label_1cc198;
        case 0x1cc19cu: goto label_1cc19c;
        case 0x1cc1a0u: goto label_1cc1a0;
        case 0x1cc1a4u: goto label_1cc1a4;
        case 0x1cc1a8u: goto label_1cc1a8;
        case 0x1cc1acu: goto label_1cc1ac;
        case 0x1cc1b0u: goto label_1cc1b0;
        case 0x1cc1b4u: goto label_1cc1b4;
        case 0x1cc1b8u: goto label_1cc1b8;
        case 0x1cc1bcu: goto label_1cc1bc;
        case 0x1cc1c0u: goto label_1cc1c0;
        case 0x1cc1c4u: goto label_1cc1c4;
        case 0x1cc1c8u: goto label_1cc1c8;
        case 0x1cc1ccu: goto label_1cc1cc;
        case 0x1cc1d0u: goto label_1cc1d0;
        case 0x1cc1d4u: goto label_1cc1d4;
        case 0x1cc1d8u: goto label_1cc1d8;
        case 0x1cc1dcu: goto label_1cc1dc;
        case 0x1cc1e0u: goto label_1cc1e0;
        case 0x1cc1e4u: goto label_1cc1e4;
        case 0x1cc1e8u: goto label_1cc1e8;
        case 0x1cc1ecu: goto label_1cc1ec;
        case 0x1cc1f0u: goto label_1cc1f0;
        case 0x1cc1f4u: goto label_1cc1f4;
        case 0x1cc1f8u: goto label_1cc1f8;
        case 0x1cc1fcu: goto label_1cc1fc;
        case 0x1cc200u: goto label_1cc200;
        case 0x1cc204u: goto label_1cc204;
        case 0x1cc208u: goto label_1cc208;
        case 0x1cc20cu: goto label_1cc20c;
        case 0x1cc210u: goto label_1cc210;
        case 0x1cc214u: goto label_1cc214;
        default: break;
    }

    ctx->pc = 0x1cc14cu;

label_1cc14c:
    // 0x1cc14c: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1cc14cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_1cc150:
    // 0x1cc150: 0xffbe0020  sd          $fp, 0x20($sp)
    ctx->pc = 0x1cc150u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 30));
label_1cc154:
    // 0x1cc154: 0xffbf0028  sd          $ra, 0x28($sp)
    ctx->pc = 0x1cc154u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 31));
label_1cc158:
    // 0x1cc158: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x1cc158u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_1cc15c:
    // 0x1cc15c: 0xafc40000  sw          $a0, 0x0($fp)
    ctx->pc = 0x1cc15cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 4));
label_1cc160:
    // 0x1cc160: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x1cc160u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
label_1cc164:
    // 0x1cc164: 0xafcf0008  sw          $t7, 0x8($fp)
    ctx->pc = 0x1cc164u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 8), GPR_U32(ctx, 15));
label_1cc168:
    // 0x1cc168: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x1cc168u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
label_1cc16c:
    // 0x1cc16c: 0x8fce0008  lw          $t6, 0x8($fp)
    ctx->pc = 0x1cc16cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
label_1cc170:
    // 0x1cc170: 0x8fcd0008  lw          $t5, 0x8($fp)
    ctx->pc = 0x1cc170u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
label_1cc174:
    // 0x1cc174: 0x8de40014  lw          $a0, 0x14($t7)
    ctx->pc = 0x1cc174u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 20)));
label_1cc178:
    // 0x1cc178: 0x8dc50018  lw          $a1, 0x18($t6)
    ctx->pc = 0x1cc178u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 24)));
label_1cc17c:
    // 0x1cc17c: 0x8da6001c  lw          $a2, 0x1C($t5)
    ctx->pc = 0x1cc17cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 28)));
label_1cc180:
    // 0x1cc180: 0xc0713e7  jal         func_1C4F9C
label_1cc184:
    if (ctx->pc == 0x1CC184u) {
        ctx->pc = 0x1CC188u;
        goto label_1cc188;
    }
    ctx->pc = 0x1CC180u;
    SET_GPR_U32(ctx, 31, 0x1CC188u);
    ctx->pc = 0x1C4F9Cu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C4F9Cu, 0x1CC180u, 0x1CC188u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CC188u;
label_1cc188:
    // 0x1cc188: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x1cc188u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1cc18c:
    // 0x1cc18c: 0xafcf0004  sw          $t7, 0x4($fp)
    ctx->pc = 0x1cc18cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 4), GPR_U32(ctx, 15));
label_1cc190:
    // 0x1cc190: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x1cc190u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
label_1cc194:
    // 0x1cc194: 0x8def0020  lw          $t7, 0x20($t7)
    ctx->pc = 0x1cc194u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 32)));
label_1cc198:
    // 0x1cc198: 0x11e00017  beqz        $t7, . + 4 + (0x17 << 2)
label_1cc19c:
    if (ctx->pc == 0x1CC19Cu) {
        ctx->pc = 0x1CC1A0u;
        goto label_1cc1a0;
    }
    ctx->pc = 0x1CC198u;
    {
        const bool branch_taken_0x1cc198 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cc198) {
            ctx->pc = 0x1CC1F8u;
            goto label_1cc1f8;
        }
    }
    ctx->pc = 0x1CC1A0u;
label_1cc1a0:
    // 0x1cc1a0: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x1cc1a0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
label_1cc1a4:
    // 0x1cc1a4: 0x8fce0008  lw          $t6, 0x8($fp)
    ctx->pc = 0x1cc1a4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
label_1cc1a8:
    // 0x1cc1a8: 0x8fcd0008  lw          $t5, 0x8($fp)
    ctx->pc = 0x1cc1a8u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
label_1cc1ac:
    // 0x1cc1ac: 0x8def0020  lw          $t7, 0x20($t7)
    ctx->pc = 0x1cc1acu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 32)));
label_1cc1b0:
    // 0x1cc1b0: 0x8dc40000  lw          $a0, 0x0($t6)
    ctx->pc = 0x1cc1b0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
label_1cc1b4:
    // 0x1cc1b4: 0x8fc50004  lw          $a1, 0x4($fp)
    ctx->pc = 0x1cc1b4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
label_1cc1b8:
    // 0x1cc1b8: 0x8da60024  lw          $a2, 0x24($t5)
    ctx->pc = 0x1cc1b8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 36)));
label_1cc1bc:
    // 0x1cc1bc: 0x1e0f809  jalr        $t7
label_1cc1c0:
    if (ctx->pc == 0x1CC1C0u) {
        ctx->pc = 0x1CC1C4u;
        goto label_1cc1c4;
    }
    ctx->pc = 0x1CC1BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x1CC1C4u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1CC1BCu, 0x1CC1C4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1CC1C4u;
label_1cc1c4:
    // 0x1cc1c4: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x1cc1c4u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1cc1c8:
    // 0x1cc1c8: 0xafcf000c  sw          $t7, 0xC($fp)
    ctx->pc = 0x1cc1c8u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 12), GPR_U32(ctx, 15));
label_1cc1cc:
    // 0x1cc1cc: 0x8fcf0004  lw          $t7, 0x4($fp)
    ctx->pc = 0x1cc1ccu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
label_1cc1d0:
    // 0x1cc1d0: 0x5e10009  bgez        $t7, . + 4 + (0x9 << 2)
label_1cc1d4:
    if (ctx->pc == 0x1CC1D4u) {
        ctx->pc = 0x1CC1D8u;
        goto label_1cc1d8;
    }
    ctx->pc = 0x1CC1D0u;
    {
        const bool branch_taken_0x1cc1d0 = (GPR_S64(ctx, 15) >= 0);
        if (branch_taken_0x1cc1d0) {
            ctx->pc = 0x1CC1F8u;
            goto label_1cc1f8;
        }
    }
    ctx->pc = 0x1CC1D8u;
label_1cc1d8:
    // 0x1cc1d8: 0x8fce000c  lw          $t6, 0xC($fp)
    ctx->pc = 0x1cc1d8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
label_1cc1dc:
    // 0x1cc1dc: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x1cc1dcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1cc1e0:
    // 0x1cc1e0: 0x15cf0005  bne         $t6, $t7, . + 4 + (0x5 << 2)
label_1cc1e4:
    if (ctx->pc == 0x1CC1E4u) {
        ctx->pc = 0x1CC1E8u;
        goto label_1cc1e8;
    }
    ctx->pc = 0x1CC1E0u;
    {
        const bool branch_taken_0x1cc1e0 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        if (branch_taken_0x1cc1e0) {
            ctx->pc = 0x1CC1F8u;
            goto label_1cc1f8;
        }
    }
    ctx->pc = 0x1CC1E8u;
label_1cc1e8:
    // 0x1cc1e8: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x1cc1e8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_1cc1ec:
    // 0x1cc1ec: 0xafcf0010  sw          $t7, 0x10($fp)
    ctx->pc = 0x1cc1ecu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 16), GPR_U32(ctx, 15));
label_1cc1f0:
    // 0x1cc1f0: 0x10000002  b           . + 4 + (0x2 << 2)
label_1cc1f4:
    if (ctx->pc == 0x1CC1F4u) {
        ctx->pc = 0x1CC1F8u;
        goto label_1cc1f8;
    }
    ctx->pc = 0x1CC1F0u;
    {
        const bool branch_taken_0x1cc1f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cc1f0) {
            ctx->pc = 0x1CC1FCu;
            goto label_1cc1fc;
        }
    }
    ctx->pc = 0x1CC1F8u;
label_1cc1f8:
    // 0x1cc1f8: 0xafc00010  sw          $zero, 0x10($fp)
    ctx->pc = 0x1cc1f8u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 16), GPR_U32(ctx, 0));
label_1cc1fc:
    // 0x1cc1fc: 0x8fc20010  lw          $v0, 0x10($fp)
    ctx->pc = 0x1cc1fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
label_1cc200:
    // 0x1cc200: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x1cc200u;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
label_1cc204:
    // 0x1cc204: 0xdfbe0020  ld          $fp, 0x20($sp)
    ctx->pc = 0x1cc204u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_1cc208:
    // 0x1cc208: 0xdfbf0028  ld          $ra, 0x28($sp)
    ctx->pc = 0x1cc208u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 40)));
label_1cc20c:
    // 0x1cc20c: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x1cc20cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
label_1cc210:
    // 0x1cc210: 0x3e00008  jr          $ra
label_1cc214:
    if (ctx->pc == 0x1CC214u) {
        ctx->pc = 0x1CC218u;
        goto label_fallthrough_0x1cc210;
    }
    ctx->pc = 0x1CC210u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1CC210u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x1cc210:
    ctx->pc = 0x1CC218u;
}
