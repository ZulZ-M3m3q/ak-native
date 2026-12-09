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

// Function: sub_001C51B8
// Address: 0x1c51b8 - 0x1c5408
void sub_001C51B8_0x1c51b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001C51B8_0x1c51b8");
#endif

    switch (ctx->pc) {
        case 0x1c51f0u: goto label_1c51f0;
        case 0x1c5214u: goto label_1c5214;
        case 0x1c5230u: goto label_1c5230;
        case 0x1c5250u: goto label_1c5250;
        case 0x1c5260u: goto label_1c5260;
        case 0x1c526cu: goto label_1c526c;
        case 0x1c5274u: goto label_1c5274;
        case 0x1c5290u: goto label_1c5290;
        case 0x1c52e0u: goto label_1c52e0;
        case 0x1c5304u: goto label_1c5304;
        case 0x1c5310u: goto label_1c5310;
        case 0x1c5340u: goto label_1c5340;
        case 0x1c5358u: goto label_1c5358;
        case 0x1c537cu: goto label_1c537c;
        case 0x1c5388u: goto label_1c5388;
        case 0x1c53b8u: goto label_1c53b8;
        case 0x1c53d0u: goto label_1c53d0;
        case 0x1c53dcu: goto label_1c53dc;
        case 0x1c53e8u: goto label_1c53e8;
        default: break;
    }

    ctx->pc = 0x1c51b8u;

    // 0x1c51b8: 0x27bdefb0  addiu       $sp, $sp, -0x1050
    ctx->pc = 0x1c51b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294963120));
    // 0x1c51bc: 0xffbe1040  sd          $fp, 0x1040($sp)
    ctx->pc = 0x1c51bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 4160), GPR_U64(ctx, 30));
    // 0x1c51c0: 0xffbf1048  sd          $ra, 0x1048($sp)
    ctx->pc = 0x1c51c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 4168), GPR_U64(ctx, 31));
    // 0x1c51c4: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x1c51c4u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c51c8: 0xafc40000  sw          $a0, 0x0($fp)
    ctx->pc = 0x1c51c8u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 4));
    // 0x1c51cc: 0xafc50004  sw          $a1, 0x4($fp)
    ctx->pc = 0x1c51ccu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 4), GPR_U32(ctx, 5));
    // 0x1c51d0: 0xafc60008  sw          $a2, 0x8($fp)
    ctx->pc = 0x1c51d0u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 8), GPR_U32(ctx, 6));
    // 0x1c51d4: 0x8fc40000  lw          $a0, 0x0($fp)
    ctx->pc = 0x1c51d4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x1c51d8: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x1c51d8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1c51dc: 0x24060003  addiu       $a2, $zero, 0x3
    ctx->pc = 0x1c51dcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1c51e0: 0x24070004  addiu       $a3, $zero, 0x4
    ctx->pc = 0x1c51e0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1c51e4: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x1c51e4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c51e8: 0xc071336  jal         func_1C4CD8
    ctx->pc = 0x1C51E8u;
    SET_GPR_U32(ctx, 31, 0x1C51F0u);
    ctx->pc = 0x1C4CD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C4CD8u, 0x1C51E8u, 0x1C51F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C51F0u;
label_1c51f0:
    // 0x1c51f0: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x1c51f0u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c51f4: 0xafcf1010  sw          $t7, 0x1010($fp)
    ctx->pc = 0x1c51f4u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 4112), GPR_U32(ctx, 15));
    // 0x1c51f8: 0x8fcf1010  lw          $t7, 0x1010($fp)
    ctx->pc = 0x1c51f8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4112)));
    // 0x1c51fc: 0x5e10005  bgez        $t7, . + 4 + (0x5 << 2)
    ctx->pc = 0x1C51FCu;
    {
        const bool branch_taken_0x1c51fc = (GPR_S64(ctx, 15) >= 0);
        if (branch_taken_0x1c51fc) {
            ctx->pc = 0x1C5214u;
            goto label_1c5214;
        }
    }
    ctx->pc = 0x1C5204u;
    // 0x1c5204: 0x8fcf1010  lw          $t7, 0x1010($fp)
    ctx->pc = 0x1c5204u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4112)));
    // 0x1c5208: 0xafcf1024  sw          $t7, 0x1024($fp)
    ctx->pc = 0x1c5208u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 4132), GPR_U32(ctx, 15));
    // 0x1c520c: 0x10000077  b           . + 4 + (0x77 << 2)
    ctx->pc = 0x1C520Cu;
    {
        const bool branch_taken_0x1c520c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c520c) {
            ctx->pc = 0x1C53ECu;
            goto label_1c53ec;
        }
    }
    ctx->pc = 0x1C5214u;
label_1c5214:
    // 0x1c5214: 0x8fc40004  lw          $a0, 0x4($fp)
    ctx->pc = 0x1c5214u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x1c5218: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x1c5218u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1c521c: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x1c521cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1c5220: 0x24070004  addiu       $a3, $zero, 0x4
    ctx->pc = 0x1c5220u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1c5224: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x1c5224u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c5228: 0xc071336  jal         func_1C4CD8
    ctx->pc = 0x1C5228u;
    SET_GPR_U32(ctx, 31, 0x1C5230u);
    ctx->pc = 0x1C4CD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C4CD8u, 0x1C5228u, 0x1C5230u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C5230u;
label_1c5230:
    // 0x1c5230: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x1c5230u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c5234: 0xafcf1014  sw          $t7, 0x1014($fp)
    ctx->pc = 0x1c5234u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 4116), GPR_U32(ctx, 15));
    // 0x1c5238: 0x8fcf1014  lw          $t7, 0x1014($fp)
    ctx->pc = 0x1c5238u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4116)));
    // 0x1c523c: 0x5e10008  bgez        $t7, . + 4 + (0x8 << 2)
    ctx->pc = 0x1C523Cu;
    {
        const bool branch_taken_0x1c523c = (GPR_S64(ctx, 15) >= 0);
        if (branch_taken_0x1c523c) {
            ctx->pc = 0x1C5260u;
            goto label_1c5260;
        }
    }
    ctx->pc = 0x1C5244u;
    // 0x1c5244: 0x8fc41010  lw          $a0, 0x1010($fp)
    ctx->pc = 0x1c5244u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4112)));
    // 0x1c5248: 0xc07137f  jal         func_1C4DFC
    ctx->pc = 0x1C5248u;
    SET_GPR_U32(ctx, 31, 0x1C5250u);
    ctx->pc = 0x1C4DFCu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C4DFCu, 0x1C5248u, 0x1C5250u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C5250u;
label_1c5250:
    // 0x1c5250: 0x8fcf1014  lw          $t7, 0x1014($fp)
    ctx->pc = 0x1c5250u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4116)));
    // 0x1c5254: 0xafcf1024  sw          $t7, 0x1024($fp)
    ctx->pc = 0x1c5254u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 4132), GPR_U32(ctx, 15));
    // 0x1c5258: 0x10000064  b           . + 4 + (0x64 << 2)
    ctx->pc = 0x1C5258u;
    {
        const bool branch_taken_0x1c5258 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c5258) {
            ctx->pc = 0x1C53ECu;
            goto label_1c53ec;
        }
    }
    ctx->pc = 0x1C5260u;
label_1c5260:
    // 0x1c5260: 0x8fc41010  lw          $a0, 0x1010($fp)
    ctx->pc = 0x1c5260u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4112)));
    // 0x1c5264: 0xc07140c  jal         func_1C5030
    ctx->pc = 0x1C5264u;
    SET_GPR_U32(ctx, 31, 0x1C526Cu);
    ctx->pc = 0x1C5030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C5030u, 0x1C5264u, 0x1C526Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C526Cu;
label_1c526c:
    // 0x1c526c: 0xafc21018  sw          $v0, 0x1018($fp)
    ctx->pc = 0x1c526cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 4120), GPR_U32(ctx, 2));
    // 0x1c5270: 0xafc0101c  sw          $zero, 0x101C($fp)
    ctx->pc = 0x1c5270u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 4124), GPR_U32(ctx, 0));
label_1c5274:
    // 0x1c5274: 0x8fcf101c  lw          $t7, 0x101C($fp)
    ctx->pc = 0x1c5274u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4124)));
    // 0x1c5278: 0x8fce1018  lw          $t6, 0x1018($fp)
    ctx->pc = 0x1c5278u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4120)));
    // 0x1c527c: 0x1ee782b  sltu        $t7, $t7, $t6
    ctx->pc = 0x1c527cu;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)GPR_U64(ctx, 14)) ? 1 : 0);
    // 0x1c5280: 0x15e00003  bnez        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x1C5280u;
    {
        const bool branch_taken_0x1c5280 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x1c5280) {
            ctx->pc = 0x1C5290u;
            goto label_1c5290;
        }
    }
    ctx->pc = 0x1C5288u;
    // 0x1c5288: 0x10000051  b           . + 4 + (0x51 << 2)
    ctx->pc = 0x1C5288u;
    {
        const bool branch_taken_0x1c5288 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c5288) {
            ctx->pc = 0x1C53D0u;
            goto label_1c53d0;
        }
    }
    ctx->pc = 0x1C5290u;
label_1c5290:
    // 0x1c5290: 0x8fce1018  lw          $t6, 0x1018($fp)
    ctx->pc = 0x1c5290u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4120)));
    // 0x1c5294: 0x8fcf101c  lw          $t7, 0x101C($fp)
    ctx->pc = 0x1c5294u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4124)));
    // 0x1c5298: 0x1cf7823  subu        $t7, $t6, $t7
    ctx->pc = 0x1c5298u;
    SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x1c529c: 0xafcf1020  sw          $t7, 0x1020($fp)
    ctx->pc = 0x1c529cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 4128), GPR_U32(ctx, 15));
    // 0x1c52a0: 0x8fce1020  lw          $t6, 0x1020($fp)
    ctx->pc = 0x1c52a0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4128)));
    // 0x1c52a4: 0xafce1028  sw          $t6, 0x1028($fp)
    ctx->pc = 0x1c52a4u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 4136), GPR_U32(ctx, 14));
    // 0x1c52a8: 0x8fce1028  lw          $t6, 0x1028($fp)
    ctx->pc = 0x1c52a8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4136)));
    // 0x1c52ac: 0x2dcf1001  sltiu       $t7, $t6, 0x1001
    ctx->pc = 0x1c52acu;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 14) < (uint64_t)(int64_t)(int32_t)4097) ? 1 : 0);
    // 0x1c52b0: 0x15e00003  bnez        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x1C52B0u;
    {
        const bool branch_taken_0x1c52b0 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x1c52b0) {
            ctx->pc = 0x1C52C0u;
            goto label_1c52c0;
        }
    }
    ctx->pc = 0x1C52B8u;
    // 0x1c52b8: 0x240f1000  addiu       $t7, $zero, 0x1000
    ctx->pc = 0x1c52b8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
    // 0x1c52bc: 0xafcf1028  sw          $t7, 0x1028($fp)
    ctx->pc = 0x1c52bcu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 4136), GPR_U32(ctx, 15));
label_1c52c0:
    // 0x1c52c0: 0x8fce1028  lw          $t6, 0x1028($fp)
    ctx->pc = 0x1c52c0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4136)));
    // 0x1c52c4: 0xafce1020  sw          $t6, 0x1020($fp)
    ctx->pc = 0x1c52c4u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 4128), GPR_U32(ctx, 14));
    // 0x1c52c8: 0x27cf0010  addiu       $t7, $fp, 0x10
    ctx->pc = 0x1c52c8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 30), 16));
    // 0x1c52cc: 0x8fc41010  lw          $a0, 0x1010($fp)
    ctx->pc = 0x1c52ccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4112)));
    // 0x1c52d0: 0x1e0282d  daddu       $a1, $t7, $zero
    ctx->pc = 0x1c52d0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c52d4: 0x8fc61020  lw          $a2, 0x1020($fp)
    ctx->pc = 0x1c52d4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4128)));
    // 0x1c52d8: 0xc07139f  jal         func_1C4E7C
    ctx->pc = 0x1C52D8u;
    SET_GPR_U32(ctx, 31, 0x1C52E0u);
    ctx->pc = 0x1C4E7Cu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C4E7Cu, 0x1C52D8u, 0x1C52E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C52E0u;
label_1c52e0:
    // 0x1c52e0: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x1c52e0u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c52e4: 0xafcf000c  sw          $t7, 0xC($fp)
    ctx->pc = 0x1c52e4u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 12), GPR_U32(ctx, 15));
    // 0x1c52e8: 0x8fce000c  lw          $t6, 0xC($fp)
    ctx->pc = 0x1c52e8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
    // 0x1c52ec: 0x8fcf1020  lw          $t7, 0x1020($fp)
    ctx->pc = 0x1c52ecu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4128)));
    // 0x1c52f0: 0x11cf0013  beq         $t6, $t7, . + 4 + (0x13 << 2)
    ctx->pc = 0x1C52F0u;
    {
        const bool branch_taken_0x1c52f0 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 15));
        if (branch_taken_0x1c52f0) {
            ctx->pc = 0x1C5340u;
            goto label_1c5340;
        }
    }
    ctx->pc = 0x1C52F8u;
    // 0x1c52f8: 0x8fc41010  lw          $a0, 0x1010($fp)
    ctx->pc = 0x1c52f8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4112)));
    // 0x1c52fc: 0xc07137f  jal         func_1C4DFC
    ctx->pc = 0x1C52FCu;
    SET_GPR_U32(ctx, 31, 0x1C5304u);
    ctx->pc = 0x1C4DFCu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C4DFCu, 0x1C52FCu, 0x1C5304u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C5304u;
label_1c5304:
    // 0x1c5304: 0x8fc41014  lw          $a0, 0x1014($fp)
    ctx->pc = 0x1c5304u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4116)));
    // 0x1c5308: 0xc07137f  jal         func_1C4DFC
    ctx->pc = 0x1C5308u;
    SET_GPR_U32(ctx, 31, 0x1C5310u);
    ctx->pc = 0x1C4DFCu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C4DFCu, 0x1C5308u, 0x1C5310u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C5310u;
label_1c5310:
    // 0x1c5310: 0x8fcf000c  lw          $t7, 0xC($fp)
    ctx->pc = 0x1c5310u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
    // 0x1c5314: 0xafcf102c  sw          $t7, 0x102C($fp)
    ctx->pc = 0x1c5314u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 4140), GPR_U32(ctx, 15));
    // 0x1c5318: 0x8fce102c  lw          $t6, 0x102C($fp)
    ctx->pc = 0x1c5318u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4140)));
    // 0x1c531c: 0x29cf0000  slti        $t7, $t6, 0x0
    ctx->pc = 0x1c531cu;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 14) < (int64_t)(int32_t)0) ? 1 : 0);
    // 0x1c5320: 0x15e00003  bnez        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x1C5320u;
    {
        const bool branch_taken_0x1c5320 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x1c5320) {
            ctx->pc = 0x1C5330u;
            goto label_1c5330;
        }
    }
    ctx->pc = 0x1C5328u;
    // 0x1c5328: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x1c5328u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1c532c: 0xafcf102c  sw          $t7, 0x102C($fp)
    ctx->pc = 0x1c532cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 4140), GPR_U32(ctx, 15));
label_1c5330:
    // 0x1c5330: 0x8fce102c  lw          $t6, 0x102C($fp)
    ctx->pc = 0x1c5330u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4140)));
    // 0x1c5334: 0xafce1024  sw          $t6, 0x1024($fp)
    ctx->pc = 0x1c5334u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 4132), GPR_U32(ctx, 14));
    // 0x1c5338: 0x1000002c  b           . + 4 + (0x2C << 2)
    ctx->pc = 0x1C5338u;
    {
        const bool branch_taken_0x1c5338 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c5338) {
            ctx->pc = 0x1C53ECu;
            goto label_1c53ec;
        }
    }
    ctx->pc = 0x1C5340u;
label_1c5340:
    // 0x1c5340: 0x27cf0010  addiu       $t7, $fp, 0x10
    ctx->pc = 0x1c5340u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 30), 16));
    // 0x1c5344: 0x8fc41014  lw          $a0, 0x1014($fp)
    ctx->pc = 0x1c5344u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4116)));
    // 0x1c5348: 0x1e0282d  daddu       $a1, $t7, $zero
    ctx->pc = 0x1c5348u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c534c: 0x8fc61020  lw          $a2, 0x1020($fp)
    ctx->pc = 0x1c534cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4128)));
    // 0x1c5350: 0xc0713c3  jal         func_1C4F0C
    ctx->pc = 0x1C5350u;
    SET_GPR_U32(ctx, 31, 0x1C5358u);
    ctx->pc = 0x1C4F0Cu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C4F0Cu, 0x1C5350u, 0x1C5358u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C5358u;
label_1c5358:
    // 0x1c5358: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x1c5358u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c535c: 0xafcf000c  sw          $t7, 0xC($fp)
    ctx->pc = 0x1c535cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 12), GPR_U32(ctx, 15));
    // 0x1c5360: 0x8fce000c  lw          $t6, 0xC($fp)
    ctx->pc = 0x1c5360u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
    // 0x1c5364: 0x8fcf1020  lw          $t7, 0x1020($fp)
    ctx->pc = 0x1c5364u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4128)));
    // 0x1c5368: 0x11cf0013  beq         $t6, $t7, . + 4 + (0x13 << 2)
    ctx->pc = 0x1C5368u;
    {
        const bool branch_taken_0x1c5368 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 15));
        if (branch_taken_0x1c5368) {
            ctx->pc = 0x1C53B8u;
            goto label_1c53b8;
        }
    }
    ctx->pc = 0x1C5370u;
    // 0x1c5370: 0x8fc41010  lw          $a0, 0x1010($fp)
    ctx->pc = 0x1c5370u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4112)));
    // 0x1c5374: 0xc07137f  jal         func_1C4DFC
    ctx->pc = 0x1C5374u;
    SET_GPR_U32(ctx, 31, 0x1C537Cu);
    ctx->pc = 0x1C4DFCu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C4DFCu, 0x1C5374u, 0x1C537Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C537Cu;
label_1c537c:
    // 0x1c537c: 0x8fc41014  lw          $a0, 0x1014($fp)
    ctx->pc = 0x1c537cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4116)));
    // 0x1c5380: 0xc07137f  jal         func_1C4DFC
    ctx->pc = 0x1C5380u;
    SET_GPR_U32(ctx, 31, 0x1C5388u);
    ctx->pc = 0x1C4DFCu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C4DFCu, 0x1C5380u, 0x1C5388u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C5388u;
label_1c5388:
    // 0x1c5388: 0x8fcf000c  lw          $t7, 0xC($fp)
    ctx->pc = 0x1c5388u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
    // 0x1c538c: 0xafcf1030  sw          $t7, 0x1030($fp)
    ctx->pc = 0x1c538cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 4144), GPR_U32(ctx, 15));
    // 0x1c5390: 0x8fce1030  lw          $t6, 0x1030($fp)
    ctx->pc = 0x1c5390u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4144)));
    // 0x1c5394: 0x29cf0000  slti        $t7, $t6, 0x0
    ctx->pc = 0x1c5394u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 14) < (int64_t)(int32_t)0) ? 1 : 0);
    // 0x1c5398: 0x15e00003  bnez        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x1C5398u;
    {
        const bool branch_taken_0x1c5398 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x1c5398) {
            ctx->pc = 0x1C53A8u;
            goto label_1c53a8;
        }
    }
    ctx->pc = 0x1C53A0u;
    // 0x1c53a0: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x1c53a0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1c53a4: 0xafcf1030  sw          $t7, 0x1030($fp)
    ctx->pc = 0x1c53a4u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 4144), GPR_U32(ctx, 15));
label_1c53a8:
    // 0x1c53a8: 0x8fce1030  lw          $t6, 0x1030($fp)
    ctx->pc = 0x1c53a8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4144)));
    // 0x1c53ac: 0xafce1024  sw          $t6, 0x1024($fp)
    ctx->pc = 0x1c53acu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 4132), GPR_U32(ctx, 14));
    // 0x1c53b0: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x1C53B0u;
    {
        const bool branch_taken_0x1c53b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c53b0) {
            ctx->pc = 0x1C53ECu;
            goto label_1c53ec;
        }
    }
    ctx->pc = 0x1C53B8u;
label_1c53b8:
    // 0x1c53b8: 0x8fcf101c  lw          $t7, 0x101C($fp)
    ctx->pc = 0x1c53b8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4124)));
    // 0x1c53bc: 0x8fce1020  lw          $t6, 0x1020($fp)
    ctx->pc = 0x1c53bcu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4128)));
    // 0x1c53c0: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x1c53c0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x1c53c4: 0xafcf101c  sw          $t7, 0x101C($fp)
    ctx->pc = 0x1c53c4u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 4124), GPR_U32(ctx, 15));
    // 0x1c53c8: 0x1000ffaa  b           . + 4 + (-0x56 << 2)
    ctx->pc = 0x1C53C8u;
    {
        const bool branch_taken_0x1c53c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c53c8) {
            ctx->pc = 0x1C5274u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1c5274;
        }
    }
    ctx->pc = 0x1C53D0u;
label_1c53d0:
    // 0x1c53d0: 0x8fc41010  lw          $a0, 0x1010($fp)
    ctx->pc = 0x1c53d0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4112)));
    // 0x1c53d4: 0xc07137f  jal         func_1C4DFC
    ctx->pc = 0x1C53D4u;
    SET_GPR_U32(ctx, 31, 0x1C53DCu);
    ctx->pc = 0x1C4DFCu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C4DFCu, 0x1C53D4u, 0x1C53DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C53DCu;
label_1c53dc:
    // 0x1c53dc: 0x8fc41014  lw          $a0, 0x1014($fp)
    ctx->pc = 0x1c53dcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4116)));
    // 0x1c53e0: 0xc07137f  jal         func_1C4DFC
    ctx->pc = 0x1C53E0u;
    SET_GPR_U32(ctx, 31, 0x1C53E8u);
    ctx->pc = 0x1C4DFCu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C4DFCu, 0x1C53E0u, 0x1C53E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C53E8u;
label_1c53e8:
    // 0x1c53e8: 0xafc01024  sw          $zero, 0x1024($fp)
    ctx->pc = 0x1c53e8u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 4132), GPR_U32(ctx, 0));
label_1c53ec:
    // 0x1c53ec: 0x8fc21024  lw          $v0, 0x1024($fp)
    ctx->pc = 0x1c53ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4132)));
    // 0x1c53f0: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x1c53f0u;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c53f4: 0xdfbe1040  ld          $fp, 0x1040($sp)
    ctx->pc = 0x1c53f4u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 4160)));
    // 0x1c53f8: 0xdfbf1048  ld          $ra, 0x1048($sp)
    ctx->pc = 0x1c53f8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 4168)));
    // 0x1c53fc: 0x27bd1050  addiu       $sp, $sp, 0x1050
    ctx->pc = 0x1c53fcu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4176));
    // 0x1c5400: 0x3e00008  jr          $ra
    ctx->pc = 0x1C5400u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C5400u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C5408u;
}
