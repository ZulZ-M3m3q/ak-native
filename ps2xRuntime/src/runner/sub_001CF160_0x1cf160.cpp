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

// Function: sub_001CF160
// Address: 0x1cf160 - 0x1cf320
void sub_001CF160_0x1cf160(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001CF160_0x1cf160");
#endif

    switch (ctx->pc) {
        case 0x1cf19cu: goto label_1cf19c;
        case 0x1cf1c0u: goto label_1cf1c0;
        case 0x1cf1d0u: goto label_1cf1d0;
        case 0x1cf1f4u: goto label_1cf1f4;
        case 0x1cf218u: goto label_1cf218;
        case 0x1cf228u: goto label_1cf228;
        case 0x1cf270u: goto label_1cf270;
        case 0x1cf294u: goto label_1cf294;
        case 0x1cf2a4u: goto label_1cf2a4;
        case 0x1cf2bcu: goto label_1cf2bc;
        case 0x1cf2c8u: goto label_1cf2c8;
        case 0x1cf2e4u: goto label_1cf2e4;
        case 0x1cf2f4u: goto label_1cf2f4;
        default: break;
    }

    ctx->pc = 0x1cf160u;

    // 0x1cf160: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x1cf160u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x1cf164: 0xffbe0070  sd          $fp, 0x70($sp)
    ctx->pc = 0x1cf164u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 30));
    // 0x1cf168: 0xffbf0078  sd          $ra, 0x78($sp)
    ctx->pc = 0x1cf168u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 120), GPR_U64(ctx, 31));
    // 0x1cf16c: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x1cf16cu;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cf170: 0xafc00000  sw          $zero, 0x0($fp)
    ctx->pc = 0x1cf170u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 0));
    // 0x1cf174: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x1cf174u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1cf178: 0xafcf0018  sw          $t7, 0x18($fp)
    ctx->pc = 0x1cf178u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 24), GPR_U32(ctx, 15));
    // 0x1cf17c: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x1cf17cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1cf180: 0xafcf0014  sw          $t7, 0x14($fp)
    ctx->pc = 0x1cf180u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 20), GPR_U32(ctx, 15));
    // 0x1cf184: 0xafc00024  sw          $zero, 0x24($fp)
    ctx->pc = 0x1cf184u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 36), GPR_U32(ctx, 0));
    // 0x1cf188: 0xafc00020  sw          $zero, 0x20($fp)
    ctx->pc = 0x1cf188u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 32), GPR_U32(ctx, 0));
    // 0x1cf18c: 0x27cf0010  addiu       $t7, $fp, 0x10
    ctx->pc = 0x1cf18cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 30), 16));
    // 0x1cf190: 0x1e0202d  daddu       $a0, $t7, $zero
    ctx->pc = 0x1cf190u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cf194: 0xc082908  jal         func_20A420
    ctx->pc = 0x1CF194u;
    SET_GPR_U32(ctx, 31, 0x1CF19Cu);
    ctx->pc = 0x20A420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A420u, 0x1CF194u, 0x1CF19Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CF19Cu;
label_1cf19c:
    // 0x1cf19c: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x1cf19cu;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cf1a0: 0xaf8fa160  sw          $t7, -0x5EA0($gp)
    ctx->pc = 0x1cf1a0u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294943072), GPR_U32(ctx, 15));
    // 0x1cf1a4: 0x8f8fa160  lw          $t7, -0x5EA0($gp)
    ctx->pc = 0x1cf1a4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943072)));
    // 0x1cf1a8: 0x5e10009  bgez        $t7, . + 4 + (0x9 << 2)
    ctx->pc = 0x1CF1A8u;
    {
        const bool branch_taken_0x1cf1a8 = (GPR_S64(ctx, 15) >= 0);
        if (branch_taken_0x1cf1a8) {
            ctx->pc = 0x1CF1D0u;
            goto label_1cf1d0;
        }
    }
    ctx->pc = 0x1CF1B0u;
    // 0x1cf1b0: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x1cf1b0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x1cf1b4: 0x2484edc0  addiu       $a0, $a0, -0x1240
    ctx->pc = 0x1cf1b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294962624));
    // 0x1cf1b8: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x1CF1B8u;
    SET_GPR_U32(ctx, 31, 0x1CF1C0u);
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x1CF1B8u, 0x1CF1C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CF1C0u;
label_1cf1c0:
    // 0x1cf1c0: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x1cf1c0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1cf1c4: 0xafcf0060  sw          $t7, 0x60($fp)
    ctx->pc = 0x1cf1c4u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 96), GPR_U32(ctx, 15));
    // 0x1cf1c8: 0x1000004e  b           . + 4 + (0x4E << 2)
    ctx->pc = 0x1CF1C8u;
    {
        const bool branch_taken_0x1cf1c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cf1c8) {
            ctx->pc = 0x1CF304u;
            goto label_1cf304;
        }
    }
    ctx->pc = 0x1CF1D0u;
label_1cf1d0:
    // 0x1cf1d0: 0xafc00018  sw          $zero, 0x18($fp)
    ctx->pc = 0x1cf1d0u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 24), GPR_U32(ctx, 0));
    // 0x1cf1d4: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x1cf1d4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1cf1d8: 0xafcf0014  sw          $t7, 0x14($fp)
    ctx->pc = 0x1cf1d8u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 20), GPR_U32(ctx, 15));
    // 0x1cf1dc: 0xafc00024  sw          $zero, 0x24($fp)
    ctx->pc = 0x1cf1dcu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 36), GPR_U32(ctx, 0));
    // 0x1cf1e0: 0xafc00020  sw          $zero, 0x20($fp)
    ctx->pc = 0x1cf1e0u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 32), GPR_U32(ctx, 0));
    // 0x1cf1e4: 0x27cf0010  addiu       $t7, $fp, 0x10
    ctx->pc = 0x1cf1e4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 30), 16));
    // 0x1cf1e8: 0x1e0202d  daddu       $a0, $t7, $zero
    ctx->pc = 0x1cf1e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cf1ec: 0xc082908  jal         func_20A420
    ctx->pc = 0x1CF1ECu;
    SET_GPR_U32(ctx, 31, 0x1CF1F4u);
    ctx->pc = 0x20A420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A420u, 0x1CF1ECu, 0x1CF1F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CF1F4u;
label_1cf1f4:
    // 0x1cf1f4: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x1cf1f4u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cf1f8: 0xaf8fa164  sw          $t7, -0x5E9C($gp)
    ctx->pc = 0x1cf1f8u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294943076), GPR_U32(ctx, 15));
    // 0x1cf1fc: 0x8f8fa160  lw          $t7, -0x5EA0($gp)
    ctx->pc = 0x1cf1fcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943072)));
    // 0x1cf200: 0x5e10009  bgez        $t7, . + 4 + (0x9 << 2)
    ctx->pc = 0x1CF200u;
    {
        const bool branch_taken_0x1cf200 = (GPR_S64(ctx, 15) >= 0);
        if (branch_taken_0x1cf200) {
            ctx->pc = 0x1CF228u;
            goto label_1cf228;
        }
    }
    ctx->pc = 0x1CF208u;
    // 0x1cf208: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x1cf208u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x1cf20c: 0x2484edc0  addiu       $a0, $a0, -0x1240
    ctx->pc = 0x1cf20cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294962624));
    // 0x1cf210: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x1CF210u;
    SET_GPR_U32(ctx, 31, 0x1CF218u);
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x1CF210u, 0x1CF218u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CF218u;
label_1cf218:
    // 0x1cf218: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x1cf218u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1cf21c: 0xafcf0060  sw          $t7, 0x60($fp)
    ctx->pc = 0x1cf21cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 96), GPR_U32(ctx, 15));
    // 0x1cf220: 0x10000038  b           . + 4 + (0x38 << 2)
    ctx->pc = 0x1CF220u;
    {
        const bool branch_taken_0x1cf220 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cf220) {
            ctx->pc = 0x1CF304u;
            goto label_1cf304;
        }
    }
    ctx->pc = 0x1CF228u;
label_1cf228:
    // 0x1cf228: 0x3c0f001d  lui         $t7, 0x1D
    ctx->pc = 0x1cf228u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)29 << 16));
    // 0x1cf22c: 0x25eff5b4  addiu       $t7, $t7, -0xA4C
    ctx->pc = 0x1cf22cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294964660));
    // 0x1cf230: 0xafcf0034  sw          $t7, 0x34($fp)
    ctx->pc = 0x1cf230u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 52), GPR_U32(ctx, 15));
    // 0x1cf234: 0x3c0f0041  lui         $t7, 0x41
    ctx->pc = 0x1cf234u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65 << 16));
    // 0x1cf238: 0x25ef3800  addiu       $t7, $t7, 0x3800
    ctx->pc = 0x1cf238u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 14336));
    // 0x1cf23c: 0xafcf0038  sw          $t7, 0x38($fp)
    ctx->pc = 0x1cf23cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 56), GPR_U32(ctx, 15));
    // 0x1cf240: 0x240f1000  addiu       $t7, $zero, 0x1000
    ctx->pc = 0x1cf240u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
    // 0x1cf244: 0xafcf003c  sw          $t7, 0x3C($fp)
    ctx->pc = 0x1cf244u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 60), GPR_U32(ctx, 15));
    // 0x1cf248: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x1cf248u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x1cf24c: 0x25ef1b70  addiu       $t7, $t7, 0x1B70
    ctx->pc = 0x1cf24cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 7024));
    // 0x1cf250: 0xafcf0040  sw          $t7, 0x40($fp)
    ctx->pc = 0x1cf250u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 64), GPR_U32(ctx, 15));
    // 0x1cf254: 0x240f000c  addiu       $t7, $zero, 0xC
    ctx->pc = 0x1cf254u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x1cf258: 0xafcf0044  sw          $t7, 0x44($fp)
    ctx->pc = 0x1cf258u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 68), GPR_U32(ctx, 15));
    // 0x1cf25c: 0xafc00050  sw          $zero, 0x50($fp)
    ctx->pc = 0x1cf25cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 80), GPR_U32(ctx, 0));
    // 0x1cf260: 0x27cf0030  addiu       $t7, $fp, 0x30
    ctx->pc = 0x1cf260u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 30), 48));
    // 0x1cf264: 0x1e0202d  daddu       $a0, $t7, $zero
    ctx->pc = 0x1cf264u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cf268: 0xc082888  jal         func_20A220
    ctx->pc = 0x1CF268u;
    SET_GPR_U32(ctx, 31, 0x1CF270u);
    ctx->pc = 0x20A220u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A220u, 0x1CF268u, 0x1CF270u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CF270u;
label_1cf270:
    // 0x1cf270: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x1cf270u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cf274: 0xafcf0000  sw          $t7, 0x0($fp)
    ctx->pc = 0x1cf274u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 15));
    // 0x1cf278: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x1cf278u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x1cf27c: 0x5e10009  bgez        $t7, . + 4 + (0x9 << 2)
    ctx->pc = 0x1CF27Cu;
    {
        const bool branch_taken_0x1cf27c = (GPR_S64(ctx, 15) >= 0);
        if (branch_taken_0x1cf27c) {
            ctx->pc = 0x1CF2A4u;
            goto label_1cf2a4;
        }
    }
    ctx->pc = 0x1CF284u;
    // 0x1cf284: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x1cf284u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x1cf288: 0x2484edd0  addiu       $a0, $a0, -0x1230
    ctx->pc = 0x1cf288u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294962640));
    // 0x1cf28c: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x1CF28Cu;
    SET_GPR_U32(ctx, 31, 0x1CF294u);
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x1CF28Cu, 0x1CF294u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CF294u;
label_1cf294:
    // 0x1cf294: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x1cf294u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1cf298: 0xafcf0060  sw          $t7, 0x60($fp)
    ctx->pc = 0x1cf298u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 96), GPR_U32(ctx, 15));
    // 0x1cf29c: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x1CF29Cu;
    {
        const bool branch_taken_0x1cf29c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cf29c) {
            ctx->pc = 0x1CF304u;
            goto label_1cf304;
        }
    }
    ctx->pc = 0x1CF2A4u;
label_1cf2a4:
    // 0x1cf2a4: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x1cf2a4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1cf2a8: 0xaf8fa16c  sw          $t7, -0x5E94($gp)
    ctx->pc = 0x1cf2a8u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294943084), GPR_U32(ctx, 15));
    // 0x1cf2ac: 0x8fc40000  lw          $a0, 0x0($fp)
    ctx->pc = 0x1cf2acu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x1cf2b0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1cf2b0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cf2b4: 0xc082d58  jal         func_20B560
    ctx->pc = 0x1CF2B4u;
    SET_GPR_U32(ctx, 31, 0x1CF2BCu);
    ctx->pc = 0x20B560u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20B560u, 0x1CF2B4u, 0x1CF2BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CF2BCu;
label_1cf2bc:
    // 0x1cf2bc: 0x2784a170  addiu       $a0, $gp, -0x5E90
    ctx->pc = 0x1cf2bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 28), 4294943088));
    // 0x1cf2c0: 0xc084c14  jal         func_213050
    ctx->pc = 0x1CF2C0u;
    SET_GPR_U32(ctx, 31, 0x1CF2C8u);
    ctx->pc = 0x213050u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x213050u, 0x1CF2C0u, 0x1CF2C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CF2C8u;
label_1cf2c8:
    // 0x1cf2c8: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x1cf2c8u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cf2cc: 0xafcf0004  sw          $t7, 0x4($fp)
    ctx->pc = 0x1cf2ccu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 4), GPR_U32(ctx, 15));
    // 0x1cf2d0: 0x8fcf0004  lw          $t7, 0x4($fp)
    ctx->pc = 0x1cf2d0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x1cf2d4: 0x5e00007  bltz        $t7, . + 4 + (0x7 << 2)
    ctx->pc = 0x1CF2D4u;
    {
        const bool branch_taken_0x1cf2d4 = (GPR_S64(ctx, 15) < 0);
        if (branch_taken_0x1cf2d4) {
            ctx->pc = 0x1CF2F4u;
            goto label_1cf2f4;
        }
    }
    ctx->pc = 0x1CF2DCu;
    // 0x1cf2dc: 0xc07a21e  jal         func_1E8878
    ctx->pc = 0x1CF2DCu;
    SET_GPR_U32(ctx, 31, 0x1CF2E4u);
    ctx->pc = 0x1E8878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E8878u, 0x1CF2DCu, 0x1CF2E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CF2E4u;
label_1cf2e4:
    // 0x1cf2e4: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x1cf2e4u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cf2e8: 0xafcf0000  sw          $t7, 0x0($fp)
    ctx->pc = 0x1cf2e8u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 15));
    // 0x1cf2ec: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1CF2ECu;
    {
        const bool branch_taken_0x1cf2ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cf2ec) {
            ctx->pc = 0x1CF2FCu;
            goto label_1cf2fc;
        }
    }
    ctx->pc = 0x1CF2F4u;
label_1cf2f4:
    // 0x1cf2f4: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x1cf2f4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1cf2f8: 0xafcf0000  sw          $t7, 0x0($fp)
    ctx->pc = 0x1cf2f8u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 15));
label_1cf2fc:
    // 0x1cf2fc: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x1cf2fcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x1cf300: 0xafcf0060  sw          $t7, 0x60($fp)
    ctx->pc = 0x1cf300u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 96), GPR_U32(ctx, 15));
label_1cf304:
    // 0x1cf304: 0x8fc20060  lw          $v0, 0x60($fp)
    ctx->pc = 0x1cf304u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 96)));
    // 0x1cf308: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x1cf308u;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cf30c: 0xdfbe0070  ld          $fp, 0x70($sp)
    ctx->pc = 0x1cf30cu;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1cf310: 0xdfbf0078  ld          $ra, 0x78($sp)
    ctx->pc = 0x1cf310u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 120)));
    // 0x1cf314: 0x27bd0080  addiu       $sp, $sp, 0x80
    ctx->pc = 0x1cf314u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x1cf318: 0x3e00008  jr          $ra
    ctx->pc = 0x1CF318u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1CF318u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1CF320u;
}
