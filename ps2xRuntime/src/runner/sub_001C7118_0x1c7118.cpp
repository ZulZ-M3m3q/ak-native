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

// Function: sub_001C7118
// Address: 0x1c7118 - 0x1c72ec
void sub_001C7118_0x1c7118(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001C7118_0x1c7118");
#endif

    switch (ctx->pc) {
        case 0x1c7168u: goto label_1c7168;
        case 0x1c717cu: goto label_1c717c;
        case 0x1c71c8u: goto label_1c71c8;
        case 0x1c71ecu: goto label_1c71ec;
        case 0x1c7214u: goto label_1c7214;
        case 0x1c7268u: goto label_1c7268;
        case 0x1c7280u: goto label_1c7280;
        case 0x1c729cu: goto label_1c729c;
        case 0x1c72b8u: goto label_1c72b8;
        default: break;
    }

    ctx->pc = 0x1c7118u;

    // 0x1c7118: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1c7118u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1c711c: 0xffbe0030  sd          $fp, 0x30($sp)
    ctx->pc = 0x1c711cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 30));
    // 0x1c7120: 0xffbf0038  sd          $ra, 0x38($sp)
    ctx->pc = 0x1c7120u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 31));
    // 0x1c7124: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x1c7124u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c7128: 0xafc40000  sw          $a0, 0x0($fp)
    ctx->pc = 0x1c7128u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 4));
    // 0x1c712c: 0xafc50004  sw          $a1, 0x4($fp)
    ctx->pc = 0x1c712cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 4), GPR_U32(ctx, 5));
    // 0x1c7130: 0xafc60008  sw          $a2, 0x8($fp)
    ctx->pc = 0x1c7130u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 8), GPR_U32(ctx, 6));
    // 0x1c7134: 0xafc7000c  sw          $a3, 0xC($fp)
    ctx->pc = 0x1c7134u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 12), GPR_U32(ctx, 7));
    // 0x1c7138: 0xafc80010  sw          $t0, 0x10($fp)
    ctx->pc = 0x1c7138u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 16), GPR_U32(ctx, 8));
    // 0x1c713c: 0x3c0f0041  lui         $t7, 0x41
    ctx->pc = 0x1c713cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65 << 16));
    // 0x1c7140: 0x25ef12c0  addiu       $t7, $t7, 0x12C0
    ctx->pc = 0x1c7140u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4800));
    // 0x1c7144: 0xafcf0028  sw          $t7, 0x28($fp)
    ctx->pc = 0x1c7144u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 40), GPR_U32(ctx, 15));
    // 0x1c7148: 0x8fce0008  lw          $t6, 0x8($fp)
    ctx->pc = 0x1c7148u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x1c714c: 0x8fcf0004  lw          $t7, 0x4($fp)
    ctx->pc = 0x1c714cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x1c7150: 0x1cf7821  addu        $t7, $t6, $t7
    ctx->pc = 0x1c7150u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x1c7154: 0x25efffff  addiu       $t7, $t7, -0x1
    ctx->pc = 0x1c7154u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967295));
    // 0x1c7158: 0x8fc40008  lw          $a0, 0x8($fp)
    ctx->pc = 0x1c7158u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x1c715c: 0x1e0282d  daddu       $a1, $t7, $zero
    ctx->pc = 0x1c715cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c7160: 0xc082b46  jal         func_20AD18
    ctx->pc = 0x1C7160u;
    SET_GPR_U32(ctx, 31, 0x1C7168u);
    ctx->pc = 0x20AD18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20AD18u, 0x1C7160u, 0x1C7168u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C7168u;
label_1c7168:
    // 0x1c7168: 0x240f0018  addiu       $t7, $zero, 0x18
    ctx->pc = 0x1c7168u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x1c716c: 0xafcf0014  sw          $t7, 0x14($fp)
    ctx->pc = 0x1c716cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 20), GPR_U32(ctx, 15));
    // 0x1c7170: 0x8fc40000  lw          $a0, 0x0($fp)
    ctx->pc = 0x1c7170u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x1c7174: 0xc0807e6  jal         func_201F98
    ctx->pc = 0x1C7174u;
    SET_GPR_U32(ctx, 31, 0x1C717Cu);
    ctx->pc = 0x201F98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x201F98u, 0x1C7174u, 0x1C717Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C717Cu;
label_1c717c:
    // 0x1c717c: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x1c717cu;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c7180: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x1c7180u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x1c7184: 0xafcf0018  sw          $t7, 0x18($fp)
    ctx->pc = 0x1c7184u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 24), GPR_U32(ctx, 15));
    // 0x1c7188: 0x8fce0014  lw          $t6, 0x14($fp)
    ctx->pc = 0x1c7188u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 20)));
    // 0x1c718c: 0x8fcf0018  lw          $t7, 0x18($fp)
    ctx->pc = 0x1c718cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 24)));
    // 0x1c7190: 0x1cf7821  addu        $t7, $t6, $t7
    ctx->pc = 0x1c7190u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x1c7194: 0x25effffc  addiu       $t7, $t7, -0x4
    ctx->pc = 0x1c7194u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967292));
    // 0x1c7198: 0xafcf0014  sw          $t7, 0x14($fp)
    ctx->pc = 0x1c7198u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 20), GPR_U32(ctx, 15));
    // 0x1c719c: 0x8fcf0014  lw          $t7, 0x14($fp)
    ctx->pc = 0x1c719cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 20)));
    // 0x1c71a0: 0x29ef0401  slti        $t7, $t7, 0x401
    ctx->pc = 0x1c71a0u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 15) < (int64_t)(int32_t)1025) ? 1 : 0);
    // 0x1c71a4: 0x15e00008  bnez        $t7, . + 4 + (0x8 << 2)
    ctx->pc = 0x1C71A4u;
    {
        const bool branch_taken_0x1c71a4 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x1c71a4) {
            ctx->pc = 0x1C71C8u;
            goto label_1c71c8;
        }
    }
    ctx->pc = 0x1C71ACu;
    // 0x1c71ac: 0x3c0ffeff  lui         $t7, 0xFEFF
    ctx->pc = 0x1c71acu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65279 << 16));
    // 0x1c71b0: 0xafcf002c  sw          $t7, 0x2C($fp)
    ctx->pc = 0x1c71b0u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 44), GPR_U32(ctx, 15));
    // 0x1c71b4: 0x8fcf002c  lw          $t7, 0x2C($fp)
    ctx->pc = 0x1c71b4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 44)));
    // 0x1c71b8: 0x35effffe  ori         $t7, $t7, 0xFFFE
    ctx->pc = 0x1c71b8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65534);
    // 0x1c71bc: 0xafcf002c  sw          $t7, 0x2C($fp)
    ctx->pc = 0x1c71bcu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 44), GPR_U32(ctx, 15));
    // 0x1c71c0: 0x10000043  b           . + 4 + (0x43 << 2)
    ctx->pc = 0x1C71C0u;
    {
        const bool branch_taken_0x1c71c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c71c0) {
            ctx->pc = 0x1C72D0u;
            goto label_1c72d0;
        }
    }
    ctx->pc = 0x1C71C8u;
label_1c71c8:
    // 0x1c71c8: 0x8fcf0014  lw          $t7, 0x14($fp)
    ctx->pc = 0x1c71c8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 20)));
    // 0x1c71cc: 0x25ee000f  addiu       $t6, $t7, 0xF
    ctx->pc = 0x1c71ccu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 15), 15));
    // 0x1c71d0: 0x240ffff0  addiu       $t7, $zero, -0x10
    ctx->pc = 0x1c71d0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967280));
    // 0x1c71d4: 0x1cf7824  and         $t7, $t6, $t7
    ctx->pc = 0x1c71d4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 14) & GPR_U64(ctx, 15));
    // 0x1c71d8: 0xafcf0014  sw          $t7, 0x14($fp)
    ctx->pc = 0x1c71d8u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 20), GPR_U32(ctx, 15));
    // 0x1c71dc: 0x8fcf0028  lw          $t7, 0x28($fp)
    ctx->pc = 0x1c71dcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 40)));
    // 0x1c71e0: 0x8de40404  lw          $a0, 0x404($t7)
    ctx->pc = 0x1c71e0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 1028)));
    // 0x1c71e4: 0xc082918  jal         func_20A460
    ctx->pc = 0x1C71E4u;
    SET_GPR_U32(ctx, 31, 0x1C71ECu);
    ctx->pc = 0x20A460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A460u, 0x1C71E4u, 0x1C71ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C71ECu;
label_1c71ec:
    // 0x1c71ec: 0x3c0f0041  lui         $t7, 0x41
    ctx->pc = 0x1c71ecu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65 << 16));
    // 0x1c71f0: 0x25ef1700  addiu       $t7, $t7, 0x1700
    ctx->pc = 0x1c71f0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 5888));
    // 0x1c71f4: 0xafcf0020  sw          $t7, 0x20($fp)
    ctx->pc = 0x1c71f4u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 32), GPR_U32(ctx, 15));
    // 0x1c71f8: 0x8fcf0020  lw          $t7, 0x20($fp)
    ctx->pc = 0x1c71f8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 32)));
    // 0x1c71fc: 0x25ef0014  addiu       $t7, $t7, 0x14
    ctx->pc = 0x1c71fcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 20));
    // 0x1c7200: 0x1e0202d  daddu       $a0, $t7, $zero
    ctx->pc = 0x1c7200u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c7204: 0x8fc50000  lw          $a1, 0x0($fp)
    ctx->pc = 0x1c7204u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x1c7208: 0x8fc60018  lw          $a2, 0x18($fp)
    ctx->pc = 0x1c7208u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 24)));
    // 0x1c720c: 0xc07ff43  jal         func_1FFD0C
    ctx->pc = 0x1C720Cu;
    SET_GPR_U32(ctx, 31, 0x1C7214u);
    ctx->pc = 0x1FFD0Cu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFD0Cu, 0x1C720Cu, 0x1C7214u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C7214u;
label_1c7214:
    // 0x1c7214: 0x8fce0020  lw          $t6, 0x20($fp)
    ctx->pc = 0x1c7214u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 32)));
    // 0x1c7218: 0x8fcf0004  lw          $t7, 0x4($fp)
    ctx->pc = 0x1c7218u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x1c721c: 0xadcf0008  sw          $t7, 0x8($t6)
    ctx->pc = 0x1c721cu;
    WRITE32(ADD32(GPR_U32(ctx, 14), 8), GPR_U32(ctx, 15));
    // 0x1c7220: 0x8fce0020  lw          $t6, 0x20($fp)
    ctx->pc = 0x1c7220u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 32)));
    // 0x1c7224: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x1c7224u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x1c7228: 0xadcf000c  sw          $t7, 0xC($t6)
    ctx->pc = 0x1c7228u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 12), GPR_U32(ctx, 15));
    // 0x1c722c: 0x8fce0020  lw          $t6, 0x20($fp)
    ctx->pc = 0x1c722cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 32)));
    // 0x1c7230: 0x8fcf0018  lw          $t7, 0x18($fp)
    ctx->pc = 0x1c7230u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 24)));
    // 0x1c7234: 0xadcf0010  sw          $t7, 0x10($t6)
    ctx->pc = 0x1c7234u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 16), GPR_U32(ctx, 15));
    // 0x1c7238: 0x8fce0020  lw          $t6, 0x20($fp)
    ctx->pc = 0x1c7238u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 32)));
    // 0x1c723c: 0x8fcf000c  lw          $t7, 0xC($fp)
    ctx->pc = 0x1c723cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
    // 0x1c7240: 0xadcf0000  sw          $t7, 0x0($t6)
    ctx->pc = 0x1c7240u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 0), GPR_U32(ctx, 15));
    // 0x1c7244: 0x8fce0020  lw          $t6, 0x20($fp)
    ctx->pc = 0x1c7244u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 32)));
    // 0x1c7248: 0x8fcf0010  lw          $t7, 0x10($fp)
    ctx->pc = 0x1c7248u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
    // 0x1c724c: 0xadcf0004  sw          $t7, 0x4($t6)
    ctx->pc = 0x1c724cu;
    WRITE32(ADD32(GPR_U32(ctx, 14), 4), GPR_U32(ctx, 15));
    // 0x1c7250: 0x24040008  addiu       $a0, $zero, 0x8
    ctx->pc = 0x1c7250u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x1c7254: 0x8fc50020  lw          $a1, 0x20($fp)
    ctx->pc = 0x1c7254u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 32)));
    // 0x1c7258: 0x8fc60014  lw          $a2, 0x14($fp)
    ctx->pc = 0x1c7258u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 20)));
    // 0x1c725c: 0x24070010  addiu       $a3, $zero, 0x10
    ctx->pc = 0x1c725cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1c7260: 0xc0711a8  jal         func_1C46A0
    ctx->pc = 0x1C7260u;
    SET_GPR_U32(ctx, 31, 0x1C7268u);
    ctx->pc = 0x1C46A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C46A0u, 0x1C7260u, 0x1C7268u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C7268u;
label_1c7268:
    // 0x1c7268: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x1c7268u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c726c: 0xafcf001c  sw          $t7, 0x1C($fp)
    ctx->pc = 0x1c726cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 28), GPR_U32(ctx, 15));
    // 0x1c7270: 0x8fcf0028  lw          $t7, 0x28($fp)
    ctx->pc = 0x1c7270u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 40)));
    // 0x1c7274: 0x8de40404  lw          $a0, 0x404($t7)
    ctx->pc = 0x1c7274u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 1028)));
    // 0x1c7278: 0xc082910  jal         func_20A440
    ctx->pc = 0x1C7278u;
    SET_GPR_U32(ctx, 31, 0x1C7280u);
    ctx->pc = 0x20A440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A440u, 0x1C7278u, 0x1C7280u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C7280u;
label_1c7280:
    // 0x1c7280: 0x8fcf001c  lw          $t7, 0x1C($fp)
    ctx->pc = 0x1c7280u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 28)));
    // 0x1c7284: 0x5e1000c  bgez        $t7, . + 4 + (0xC << 2)
    ctx->pc = 0x1C7284u;
    {
        const bool branch_taken_0x1c7284 = (GPR_S64(ctx, 15) >= 0);
        if (branch_taken_0x1c7284) {
            ctx->pc = 0x1C72B8u;
            goto label_1c72b8;
        }
    }
    ctx->pc = 0x1C728Cu;
    // 0x1c728c: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x1c728cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x1c7290: 0x2484ec60  addiu       $a0, $a0, -0x13A0
    ctx->pc = 0x1c7290u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294962272));
    // 0x1c7294: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x1C7294u;
    SET_GPR_U32(ctx, 31, 0x1C729Cu);
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x1C7294u, 0x1C729Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C729Cu;
label_1c729c:
    // 0x1c729c: 0x3c0ffeff  lui         $t7, 0xFEFF
    ctx->pc = 0x1c729cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65279 << 16));
    // 0x1c72a0: 0xafcf002c  sw          $t7, 0x2C($fp)
    ctx->pc = 0x1c72a0u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 44), GPR_U32(ctx, 15));
    // 0x1c72a4: 0x8fcf002c  lw          $t7, 0x2C($fp)
    ctx->pc = 0x1c72a4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 44)));
    // 0x1c72a8: 0x35effeff  ori         $t7, $t7, 0xFEFF
    ctx->pc = 0x1c72a8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65279);
    // 0x1c72ac: 0xafcf002c  sw          $t7, 0x2C($fp)
    ctx->pc = 0x1c72acu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 44), GPR_U32(ctx, 15));
    // 0x1c72b0: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x1C72B0u;
    {
        const bool branch_taken_0x1c72b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c72b0) {
            ctx->pc = 0x1C72D0u;
            goto label_1c72d0;
        }
    }
    ctx->pc = 0x1C72B8u;
label_1c72b8:
    // 0x1c72b8: 0x3c0f0041  lui         $t7, 0x41
    ctx->pc = 0x1c72b8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65 << 16));
    // 0x1c72bc: 0x25ef1700  addiu       $t7, $t7, 0x1700
    ctx->pc = 0x1c72bcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 5888));
    // 0x1c72c0: 0xafcf0024  sw          $t7, 0x24($fp)
    ctx->pc = 0x1c72c0u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 36), GPR_U32(ctx, 15));
    // 0x1c72c4: 0x8fcf0024  lw          $t7, 0x24($fp)
    ctx->pc = 0x1c72c4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 36)));
    // 0x1c72c8: 0x8def0000  lw          $t7, 0x0($t7)
    ctx->pc = 0x1c72c8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x1c72cc: 0xafcf002c  sw          $t7, 0x2C($fp)
    ctx->pc = 0x1c72ccu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 44), GPR_U32(ctx, 15));
label_1c72d0:
    // 0x1c72d0: 0x8fc2002c  lw          $v0, 0x2C($fp)
    ctx->pc = 0x1c72d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 44)));
    // 0x1c72d4: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x1c72d4u;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c72d8: 0xdfbe0030  ld          $fp, 0x30($sp)
    ctx->pc = 0x1c72d8u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1c72dc: 0xdfbf0038  ld          $ra, 0x38($sp)
    ctx->pc = 0x1c72dcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x1c72e0: 0x27bd0040  addiu       $sp, $sp, 0x40
    ctx->pc = 0x1c72e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x1c72e4: 0x3e00008  jr          $ra
    ctx->pc = 0x1C72E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C72E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C72ECu;
}
