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

// Function: sub_001C8118
// Address: 0x1c8118 - 0x1c8260
void sub_001C8118_0x1c8118(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001C8118_0x1c8118");
#endif

    switch (ctx->pc) {
        case 0x1c815cu: goto label_1c815c;
        case 0x1c8188u: goto label_1c8188;
        case 0x1c81dcu: goto label_1c81dc;
        case 0x1c81f4u: goto label_1c81f4;
        case 0x1c8210u: goto label_1c8210;
        case 0x1c822cu: goto label_1c822c;
        default: break;
    }

    ctx->pc = 0x1c8118u;

    // 0x1c8118: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1c8118u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1c811c: 0xffbe0030  sd          $fp, 0x30($sp)
    ctx->pc = 0x1c811cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 30));
    // 0x1c8120: 0xffbf0038  sd          $ra, 0x38($sp)
    ctx->pc = 0x1c8120u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 31));
    // 0x1c8124: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x1c8124u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c8128: 0xafc40000  sw          $a0, 0x0($fp)
    ctx->pc = 0x1c8128u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 4));
    // 0x1c812c: 0xafc50004  sw          $a1, 0x4($fp)
    ctx->pc = 0x1c812cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 4), GPR_U32(ctx, 5));
    // 0x1c8130: 0xafc60008  sw          $a2, 0x8($fp)
    ctx->pc = 0x1c8130u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 8), GPR_U32(ctx, 6));
    // 0x1c8134: 0xafc7000c  sw          $a3, 0xC($fp)
    ctx->pc = 0x1c8134u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 12), GPR_U32(ctx, 7));
    // 0x1c8138: 0x3c0f0041  lui         $t7, 0x41
    ctx->pc = 0x1c8138u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65 << 16));
    // 0x1c813c: 0x25ef12c0  addiu       $t7, $t7, 0x12C0
    ctx->pc = 0x1c813cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4800));
    // 0x1c8140: 0xafcf0020  sw          $t7, 0x20($fp)
    ctx->pc = 0x1c8140u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 32), GPR_U32(ctx, 15));
    // 0x1c8144: 0x8fcf0004  lw          $t7, 0x4($fp)
    ctx->pc = 0x1c8144u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x1c8148: 0x25ef0127  addiu       $t7, $t7, 0x127
    ctx->pc = 0x1c8148u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 295));
    // 0x1c814c: 0x8fc40004  lw          $a0, 0x4($fp)
    ctx->pc = 0x1c814cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x1c8150: 0x1e0282d  daddu       $a1, $t7, $zero
    ctx->pc = 0x1c8150u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c8154: 0xc082b46  jal         func_20AD18
    ctx->pc = 0x1C8154u;
    SET_GPR_U32(ctx, 31, 0x1C815Cu);
    ctx->pc = 0x20AD18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20AD18u, 0x1C8154u, 0x1C815Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C815Cu;
label_1c815c:
    // 0x1c815c: 0x240f0010  addiu       $t7, $zero, 0x10
    ctx->pc = 0x1c815cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1c8160: 0xafcf0010  sw          $t7, 0x10($fp)
    ctx->pc = 0x1c8160u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 16), GPR_U32(ctx, 15));
    // 0x1c8164: 0x8fcf0010  lw          $t7, 0x10($fp)
    ctx->pc = 0x1c8164u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
    // 0x1c8168: 0x25ee000f  addiu       $t6, $t7, 0xF
    ctx->pc = 0x1c8168u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 15), 15));
    // 0x1c816c: 0x240ffff0  addiu       $t7, $zero, -0x10
    ctx->pc = 0x1c816cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967280));
    // 0x1c8170: 0x1cf7824  and         $t7, $t6, $t7
    ctx->pc = 0x1c8170u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 14) & GPR_U64(ctx, 15));
    // 0x1c8174: 0xafcf0010  sw          $t7, 0x10($fp)
    ctx->pc = 0x1c8174u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 16), GPR_U32(ctx, 15));
    // 0x1c8178: 0x8fcf0020  lw          $t7, 0x20($fp)
    ctx->pc = 0x1c8178u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 32)));
    // 0x1c817c: 0x8de40404  lw          $a0, 0x404($t7)
    ctx->pc = 0x1c817cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 1028)));
    // 0x1c8180: 0xc082918  jal         func_20A460
    ctx->pc = 0x1C8180u;
    SET_GPR_U32(ctx, 31, 0x1C8188u);
    ctx->pc = 0x20A460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A460u, 0x1C8180u, 0x1C8188u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C8188u;
label_1c8188:
    // 0x1c8188: 0x3c0f0041  lui         $t7, 0x41
    ctx->pc = 0x1c8188u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65 << 16));
    // 0x1c818c: 0x25ef1700  addiu       $t7, $t7, 0x1700
    ctx->pc = 0x1c818cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 5888));
    // 0x1c8190: 0xafcf0018  sw          $t7, 0x18($fp)
    ctx->pc = 0x1c8190u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 24), GPR_U32(ctx, 15));
    // 0x1c8194: 0x8fce0018  lw          $t6, 0x18($fp)
    ctx->pc = 0x1c8194u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 24)));
    // 0x1c8198: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x1c8198u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x1c819c: 0xadcf0008  sw          $t7, 0x8($t6)
    ctx->pc = 0x1c819cu;
    WRITE32(ADD32(GPR_U32(ctx, 14), 8), GPR_U32(ctx, 15));
    // 0x1c81a0: 0x8fce0018  lw          $t6, 0x18($fp)
    ctx->pc = 0x1c81a0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 24)));
    // 0x1c81a4: 0x8fcf0004  lw          $t7, 0x4($fp)
    ctx->pc = 0x1c81a4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x1c81a8: 0xadcf000c  sw          $t7, 0xC($t6)
    ctx->pc = 0x1c81a8u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 12), GPR_U32(ctx, 15));
    // 0x1c81ac: 0x8fce0018  lw          $t6, 0x18($fp)
    ctx->pc = 0x1c81acu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 24)));
    // 0x1c81b0: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x1c81b0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x1c81b4: 0xadcf0000  sw          $t7, 0x0($t6)
    ctx->pc = 0x1c81b4u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 0), GPR_U32(ctx, 15));
    // 0x1c81b8: 0x8fce0018  lw          $t6, 0x18($fp)
    ctx->pc = 0x1c81b8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 24)));
    // 0x1c81bc: 0x8fcf000c  lw          $t7, 0xC($fp)
    ctx->pc = 0x1c81bcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
    // 0x1c81c0: 0xadcf0004  sw          $t7, 0x4($t6)
    ctx->pc = 0x1c81c0u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 4), GPR_U32(ctx, 15));
    // 0x1c81c4: 0x2404000e  addiu       $a0, $zero, 0xE
    ctx->pc = 0x1c81c4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x1c81c8: 0x8fc50018  lw          $a1, 0x18($fp)
    ctx->pc = 0x1c81c8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 24)));
    // 0x1c81cc: 0x8fc60010  lw          $a2, 0x10($fp)
    ctx->pc = 0x1c81ccu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
    // 0x1c81d0: 0x24070010  addiu       $a3, $zero, 0x10
    ctx->pc = 0x1c81d0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1c81d4: 0xc0711a8  jal         func_1C46A0
    ctx->pc = 0x1C81D4u;
    SET_GPR_U32(ctx, 31, 0x1C81DCu);
    ctx->pc = 0x1C46A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C46A0u, 0x1C81D4u, 0x1C81DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C81DCu;
label_1c81dc:
    // 0x1c81dc: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x1c81dcu;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c81e0: 0xafcf0014  sw          $t7, 0x14($fp)
    ctx->pc = 0x1c81e0u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 20), GPR_U32(ctx, 15));
    // 0x1c81e4: 0x8fcf0020  lw          $t7, 0x20($fp)
    ctx->pc = 0x1c81e4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 32)));
    // 0x1c81e8: 0x8de40404  lw          $a0, 0x404($t7)
    ctx->pc = 0x1c81e8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 1028)));
    // 0x1c81ec: 0xc082910  jal         func_20A440
    ctx->pc = 0x1C81ECu;
    SET_GPR_U32(ctx, 31, 0x1C81F4u);
    ctx->pc = 0x20A440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A440u, 0x1C81ECu, 0x1C81F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C81F4u;
label_1c81f4:
    // 0x1c81f4: 0x8fcf0014  lw          $t7, 0x14($fp)
    ctx->pc = 0x1c81f4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 20)));
    // 0x1c81f8: 0x5e1000c  bgez        $t7, . + 4 + (0xC << 2)
    ctx->pc = 0x1C81F8u;
    {
        const bool branch_taken_0x1c81f8 = (GPR_S64(ctx, 15) >= 0);
        if (branch_taken_0x1c81f8) {
            ctx->pc = 0x1C822Cu;
            goto label_1c822c;
        }
    }
    ctx->pc = 0x1C8200u;
    // 0x1c8200: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x1c8200u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x1c8204: 0x2484ec60  addiu       $a0, $a0, -0x13A0
    ctx->pc = 0x1c8204u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294962272));
    // 0x1c8208: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x1C8208u;
    SET_GPR_U32(ctx, 31, 0x1C8210u);
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x1C8208u, 0x1C8210u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C8210u;
label_1c8210:
    // 0x1c8210: 0x3c0ffeff  lui         $t7, 0xFEFF
    ctx->pc = 0x1c8210u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65279 << 16));
    // 0x1c8214: 0xafcf0024  sw          $t7, 0x24($fp)
    ctx->pc = 0x1c8214u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 36), GPR_U32(ctx, 15));
    // 0x1c8218: 0x8fcf0024  lw          $t7, 0x24($fp)
    ctx->pc = 0x1c8218u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 36)));
    // 0x1c821c: 0x35effeff  ori         $t7, $t7, 0xFEFF
    ctx->pc = 0x1c821cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65279);
    // 0x1c8220: 0xafcf0024  sw          $t7, 0x24($fp)
    ctx->pc = 0x1c8220u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 36), GPR_U32(ctx, 15));
    // 0x1c8224: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x1C8224u;
    {
        const bool branch_taken_0x1c8224 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c8224) {
            ctx->pc = 0x1C8244u;
            goto label_1c8244;
        }
    }
    ctx->pc = 0x1C822Cu;
label_1c822c:
    // 0x1c822c: 0x3c0f0041  lui         $t7, 0x41
    ctx->pc = 0x1c822cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65 << 16));
    // 0x1c8230: 0x25ef1700  addiu       $t7, $t7, 0x1700
    ctx->pc = 0x1c8230u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 5888));
    // 0x1c8234: 0xafcf001c  sw          $t7, 0x1C($fp)
    ctx->pc = 0x1c8234u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 28), GPR_U32(ctx, 15));
    // 0x1c8238: 0x8fcf001c  lw          $t7, 0x1C($fp)
    ctx->pc = 0x1c8238u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 28)));
    // 0x1c823c: 0x8def0000  lw          $t7, 0x0($t7)
    ctx->pc = 0x1c823cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x1c8240: 0xafcf0024  sw          $t7, 0x24($fp)
    ctx->pc = 0x1c8240u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 36), GPR_U32(ctx, 15));
label_1c8244:
    // 0x1c8244: 0x8fc20024  lw          $v0, 0x24($fp)
    ctx->pc = 0x1c8244u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 36)));
    // 0x1c8248: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x1c8248u;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c824c: 0xdfbe0030  ld          $fp, 0x30($sp)
    ctx->pc = 0x1c824cu;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1c8250: 0xdfbf0038  ld          $ra, 0x38($sp)
    ctx->pc = 0x1c8250u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x1c8254: 0x27bd0040  addiu       $sp, $sp, 0x40
    ctx->pc = 0x1c8254u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x1c8258: 0x3e00008  jr          $ra
    ctx->pc = 0x1C8258u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C8258u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C8260u;
}
