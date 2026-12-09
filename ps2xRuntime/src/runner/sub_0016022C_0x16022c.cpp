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

// Function: sub_0016022C
// Address: 0x16022c - 0x160574
void sub_0016022C_0x16022c(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0016022C_0x16022c");
#endif

    switch (ctx->pc) {
        case 0x160280u: goto label_160280;
        case 0x1602a8u: goto label_1602a8;
        case 0x1602d8u: goto label_1602d8;
        case 0x1602e0u: goto label_1602e0;
        case 0x1602fcu: goto label_1602fc;
        case 0x160304u: goto label_160304;
        case 0x160320u: goto label_160320;
        case 0x160328u: goto label_160328;
        case 0x160344u: goto label_160344;
        case 0x16034cu: goto label_16034c;
        case 0x160368u: goto label_160368;
        case 0x16037cu: goto label_16037c;
        case 0x1603acu: goto label_1603ac;
        case 0x1603b4u: goto label_1603b4;
        case 0x1603c8u: goto label_1603c8;
        case 0x1603e4u: goto label_1603e4;
        case 0x1603fcu: goto label_1603fc;
        case 0x160404u: goto label_160404;
        case 0x160418u: goto label_160418;
        case 0x160428u: goto label_160428;
        case 0x160444u: goto label_160444;
        case 0x160450u: goto label_160450;
        case 0x160460u: goto label_160460;
        case 0x160474u: goto label_160474;
        case 0x160490u: goto label_160490;
        case 0x1604a8u: goto label_1604a8;
        case 0x1604b0u: goto label_1604b0;
        case 0x1604c4u: goto label_1604c4;
        case 0x1604ccu: goto label_1604cc;
        case 0x1604f0u: goto label_1604f0;
        case 0x16051cu: goto label_16051c;
        case 0x160558u: goto label_160558;
        default: break;
    }

    ctx->pc = 0x16022cu;

    // 0x16022c: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x16022cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x160230: 0xffbe0010  sd          $fp, 0x10($sp)
    ctx->pc = 0x160230u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 30));
    // 0x160234: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x160234u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x160238: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x160238u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16023c: 0xe7cc0000  swc1        $f12, 0x0($fp)
    ctx->pc = 0x16023cu;
    { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 30), 0), bits); }
    // 0x160240: 0x8f8e92dc  lw          $t6, -0x6D24($gp)
    ctx->pc = 0x160240u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939356)));
    // 0x160244: 0xafce0008  sw          $t6, 0x8($fp)
    ctx->pc = 0x160244u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 8), GPR_U32(ctx, 14));
    // 0x160248: 0x240f0002  addiu       $t7, $zero, 0x2
    ctx->pc = 0x160248u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x16024c: 0x8fce0008  lw          $t6, 0x8($fp)
    ctx->pc = 0x16024cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x160250: 0x11cf004a  beq         $t6, $t7, . + 4 + (0x4A << 2)
    ctx->pc = 0x160250u;
    {
        const bool branch_taken_0x160250 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 15));
        if (branch_taken_0x160250) {
            ctx->pc = 0x16037Cu;
            goto label_16037c;
        }
    }
    ctx->pc = 0x160258u;
    // 0x160258: 0x8fce0008  lw          $t6, 0x8($fp)
    ctx->pc = 0x160258u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x16025c: 0x29cf0003  slti        $t7, $t6, 0x3
    ctx->pc = 0x16025cu;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 14) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x160260: 0x11e00007  beqz        $t7, . + 4 + (0x7 << 2)
    ctx->pc = 0x160260u;
    {
        const bool branch_taken_0x160260 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x160260) {
            ctx->pc = 0x160280u;
            goto label_160280;
        }
    }
    ctx->pc = 0x160268u;
    // 0x160268: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x160268u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x16026c: 0x8fce0008  lw          $t6, 0x8($fp)
    ctx->pc = 0x16026cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x160270: 0x11cf000d  beq         $t6, $t7, . + 4 + (0xD << 2)
    ctx->pc = 0x160270u;
    {
        const bool branch_taken_0x160270 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 15));
        if (branch_taken_0x160270) {
            ctx->pc = 0x1602A8u;
            goto label_1602a8;
        }
    }
    ctx->pc = 0x160278u;
    // 0x160278: 0x100000b9  b           . + 4 + (0xB9 << 2)
    ctx->pc = 0x160278u;
    {
        const bool branch_taken_0x160278 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x160278) {
            ctx->pc = 0x160560u;
            goto label_160560;
        }
    }
    ctx->pc = 0x160280u;
label_160280:
    // 0x160280: 0x240f0003  addiu       $t7, $zero, 0x3
    ctx->pc = 0x160280u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x160284: 0x8fce0008  lw          $t6, 0x8($fp)
    ctx->pc = 0x160284u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x160288: 0x11cf0075  beq         $t6, $t7, . + 4 + (0x75 << 2)
    ctx->pc = 0x160288u;
    {
        const bool branch_taken_0x160288 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 15));
        if (branch_taken_0x160288) {
            ctx->pc = 0x160460u;
            goto label_160460;
        }
    }
    ctx->pc = 0x160290u;
    // 0x160290: 0x240f0004  addiu       $t7, $zero, 0x4
    ctx->pc = 0x160290u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x160294: 0x8fce0008  lw          $t6, 0x8($fp)
    ctx->pc = 0x160294u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x160298: 0x11cf008a  beq         $t6, $t7, . + 4 + (0x8A << 2)
    ctx->pc = 0x160298u;
    {
        const bool branch_taken_0x160298 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 15));
        if (branch_taken_0x160298) {
            ctx->pc = 0x1604C4u;
            goto label_1604c4;
        }
    }
    ctx->pc = 0x1602A0u;
    // 0x1602a0: 0x100000af  b           . + 4 + (0xAF << 2)
    ctx->pc = 0x1602A0u;
    {
        const bool branch_taken_0x1602a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1602a0) {
            ctx->pc = 0x160560u;
            goto label_160560;
        }
    }
    ctx->pc = 0x1602A8u;
label_1602a8:
    // 0x1602a8: 0x8f8f92e0  lw          $t7, -0x6D20($gp)
    ctx->pc = 0x1602a8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939360)));
    // 0x1602ac: 0x2def0009  sltiu       $t7, $t7, 0x9
    ctx->pc = 0x1602acu;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)(int64_t)(int32_t)9) ? 1 : 0);
    // 0x1602b0: 0x11e000ab  beqz        $t7, . + 4 + (0xAB << 2)
    ctx->pc = 0x1602B0u;
    {
        const bool branch_taken_0x1602b0 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x1602b0) {
            ctx->pc = 0x160560u;
            goto label_160560;
        }
    }
    ctx->pc = 0x1602B8u;
    // 0x1602b8: 0x8f8f92e0  lw          $t7, -0x6D20($gp)
    ctx->pc = 0x1602b8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939360)));
    // 0x1602bc: 0xf7080  sll         $t6, $t7, 2
    ctx->pc = 0x1602bcu;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 15), 2));
    // 0x1602c0: 0x3c0f0037  lui         $t7, 0x37
    ctx->pc = 0x1602c0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
    // 0x1602c4: 0x25ef8728  addiu       $t7, $t7, -0x78D8
    ctx->pc = 0x1602c4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294936360));
    // 0x1602c8: 0x1cf7821  addu        $t7, $t6, $t7
    ctx->pc = 0x1602c8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x1602cc: 0x8def0000  lw          $t7, 0x0($t7)
    ctx->pc = 0x1602ccu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x1602d0: 0x1e00008  jr          $t7
    ctx->pc = 0x1602D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x1602D8u: goto label_1602d8;
            case 0x1602FCu: goto label_1602fc;
            case 0x160320u: goto label_160320;
            case 0x160344u: goto label_160344;
            case 0x160368u: goto label_160368;
            case 0x160560u: goto label_160560;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1602D0u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x1602D8u;
label_1602d8:
    // 0x1602d8: 0xc057de3  jal         func_15F78C
    ctx->pc = 0x1602D8u;
    SET_GPR_U32(ctx, 31, 0x1602E0u);
    ctx->pc = 0x15F78Cu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15F78Cu, 0x1602D8u, 0x1602E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1602E0u;
label_1602e0:
    // 0x1602e0: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x1602e0u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1602e4: 0xaf8f9308  sw          $t7, -0x6CF8($gp)
    ctx->pc = 0x1602e4u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939400), GPR_U32(ctx, 15));
    // 0x1602e8: 0x8f8f92e0  lw          $t7, -0x6D20($gp)
    ctx->pc = 0x1602e8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939360)));
    // 0x1602ec: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x1602ecu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x1602f0: 0xaf8f92e0  sw          $t7, -0x6D20($gp)
    ctx->pc = 0x1602f0u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939360), GPR_U32(ctx, 15));
    // 0x1602f4: 0x1000009a  b           . + 4 + (0x9A << 2)
    ctx->pc = 0x1602F4u;
    {
        const bool branch_taken_0x1602f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1602f4) {
            ctx->pc = 0x160560u;
            goto label_160560;
        }
    }
    ctx->pc = 0x1602FCu;
label_1602fc:
    // 0x1602fc: 0xc057e2f  jal         func_15F8BC
    ctx->pc = 0x1602FCu;
    SET_GPR_U32(ctx, 31, 0x160304u);
    ctx->pc = 0x15F8BCu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15F8BCu, 0x1602FCu, 0x160304u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x160304u;
label_160304:
    // 0x160304: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x160304u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x160308: 0xaf8f9308  sw          $t7, -0x6CF8($gp)
    ctx->pc = 0x160308u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939400), GPR_U32(ctx, 15));
    // 0x16030c: 0x8f8f92e0  lw          $t7, -0x6D20($gp)
    ctx->pc = 0x16030cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939360)));
    // 0x160310: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x160310u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x160314: 0xaf8f92e0  sw          $t7, -0x6D20($gp)
    ctx->pc = 0x160314u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939360), GPR_U32(ctx, 15));
    // 0x160318: 0x10000091  b           . + 4 + (0x91 << 2)
    ctx->pc = 0x160318u;
    {
        const bool branch_taken_0x160318 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x160318) {
            ctx->pc = 0x160560u;
            goto label_160560;
        }
    }
    ctx->pc = 0x160320u;
label_160320:
    // 0x160320: 0xc057eb2  jal         func_15FAC8
    ctx->pc = 0x160320u;
    SET_GPR_U32(ctx, 31, 0x160328u);
    ctx->pc = 0x15FAC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15FAC8u, 0x160320u, 0x160328u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x160328u;
label_160328:
    // 0x160328: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x160328u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16032c: 0xaf8f9308  sw          $t7, -0x6CF8($gp)
    ctx->pc = 0x16032cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939400), GPR_U32(ctx, 15));
    // 0x160330: 0x8f8f92e0  lw          $t7, -0x6D20($gp)
    ctx->pc = 0x160330u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939360)));
    // 0x160334: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x160334u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x160338: 0xaf8f92e0  sw          $t7, -0x6D20($gp)
    ctx->pc = 0x160338u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939360), GPR_U32(ctx, 15));
    // 0x16033c: 0x10000088  b           . + 4 + (0x88 << 2)
    ctx->pc = 0x16033Cu;
    {
        const bool branch_taken_0x16033c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x16033c) {
            ctx->pc = 0x160560u;
            goto label_160560;
        }
    }
    ctx->pc = 0x160344u;
label_160344:
    // 0x160344: 0xc057db5  jal         func_15F6D4
    ctx->pc = 0x160344u;
    SET_GPR_U32(ctx, 31, 0x16034Cu);
    ctx->pc = 0x15F6D4u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15F6D4u, 0x160344u, 0x16034Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16034Cu;
label_16034c:
    // 0x16034c: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x16034cu;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x160350: 0xaf8f9308  sw          $t7, -0x6CF8($gp)
    ctx->pc = 0x160350u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939400), GPR_U32(ctx, 15));
    // 0x160354: 0x8f8f92e0  lw          $t7, -0x6D20($gp)
    ctx->pc = 0x160354u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939360)));
    // 0x160358: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x160358u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x16035c: 0xaf8f92e0  sw          $t7, -0x6D20($gp)
    ctx->pc = 0x16035cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939360), GPR_U32(ctx, 15));
    // 0x160360: 0x1000007f  b           . + 4 + (0x7F << 2)
    ctx->pc = 0x160360u;
    {
        const bool branch_taken_0x160360 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x160360) {
            ctx->pc = 0x160560u;
            goto label_160560;
        }
    }
    ctx->pc = 0x160368u;
label_160368:
    // 0x160368: 0x240f0002  addiu       $t7, $zero, 0x2
    ctx->pc = 0x160368u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x16036c: 0xaf8f92dc  sw          $t7, -0x6D24($gp)
    ctx->pc = 0x16036cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939356), GPR_U32(ctx, 15));
    // 0x160370: 0xaf8092e0  sw          $zero, -0x6D20($gp)
    ctx->pc = 0x160370u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939360), GPR_U32(ctx, 0));
    // 0x160374: 0x1000007a  b           . + 4 + (0x7A << 2)
    ctx->pc = 0x160374u;
    {
        const bool branch_taken_0x160374 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x160374) {
            ctx->pc = 0x160560u;
            goto label_160560;
        }
    }
    ctx->pc = 0x16037Cu;
label_16037c:
    // 0x16037c: 0x8f8f92e0  lw          $t7, -0x6D20($gp)
    ctx->pc = 0x16037cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939360)));
    // 0x160380: 0x2def000b  sltiu       $t7, $t7, 0xB
    ctx->pc = 0x160380u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x160384: 0x11e00076  beqz        $t7, . + 4 + (0x76 << 2)
    ctx->pc = 0x160384u;
    {
        const bool branch_taken_0x160384 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x160384) {
            ctx->pc = 0x160560u;
            goto label_160560;
        }
    }
    ctx->pc = 0x16038Cu;
    // 0x16038c: 0x8f8f92e0  lw          $t7, -0x6D20($gp)
    ctx->pc = 0x16038cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939360)));
    // 0x160390: 0xf7080  sll         $t6, $t7, 2
    ctx->pc = 0x160390u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 15), 2));
    // 0x160394: 0x3c0f0037  lui         $t7, 0x37
    ctx->pc = 0x160394u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
    // 0x160398: 0x25ef874c  addiu       $t7, $t7, -0x78B4
    ctx->pc = 0x160398u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294936396));
    // 0x16039c: 0x1cf7821  addu        $t7, $t6, $t7
    ctx->pc = 0x16039cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x1603a0: 0x8def0000  lw          $t7, 0x0($t7)
    ctx->pc = 0x1603a0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x1603a4: 0x1e00008  jr          $t7
    ctx->pc = 0x1603A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x1603ACu: goto label_1603ac;
            case 0x1603C8u: goto label_1603c8;
            case 0x160418u: goto label_160418;
            case 0x160560u: goto label_160560;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1603A4u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x1603ACu;
label_1603ac:
    // 0x1603ac: 0xc057c3e  jal         func_15F0F8
    ctx->pc = 0x1603ACu;
    SET_GPR_U32(ctx, 31, 0x1603B4u);
    ctx->pc = 0x1603B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1603ACu;
    // 0x1603b0: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15F0F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15F0F8u, 0x1603ACu, 0x1603B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1603B4u;
label_1603b4:
    // 0x1603b4: 0x8f8f92e0  lw          $t7, -0x6D20($gp)
    ctx->pc = 0x1603b4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939360)));
    // 0x1603b8: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x1603b8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x1603bc: 0xaf8f92e0  sw          $t7, -0x6D20($gp)
    ctx->pc = 0x1603bcu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939360), GPR_U32(ctx, 15));
    // 0x1603c0: 0x10000067  b           . + 4 + (0x67 << 2)
    ctx->pc = 0x1603C0u;
    {
        const bool branch_taken_0x1603c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1603c0) {
            ctx->pc = 0x160560u;
            goto label_160560;
        }
    }
    ctx->pc = 0x1603C8u;
label_1603c8:
    // 0x1603c8: 0xc78192d8  lwc1        $f1, -0x6D28($gp)
    ctx->pc = 0x1603c8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294939352)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1603cc: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1603ccu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1603d0: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x1603d0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1603d4: 0x45010003  bc1t        . + 4 + (0x3 << 2)
    ctx->pc = 0x1603D4u;
    {
        const bool branch_taken_0x1603d4 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1603d4) {
            ctx->pc = 0x1603E4u;
            goto label_1603e4;
        }
    }
    ctx->pc = 0x1603DCu;
    // 0x1603dc: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x1603DCu;
    {
        const bool branch_taken_0x1603dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1603dc) {
            ctx->pc = 0x1603FCu;
            goto label_1603fc;
        }
    }
    ctx->pc = 0x1603E4u;
label_1603e4:
    // 0x1603e4: 0xc78092d8  lwc1        $f0, -0x6D28($gp)
    ctx->pc = 0x1603e4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294939352)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1603e8: 0xc7c10000  lwc1        $f1, 0x0($fp)
    ctx->pc = 0x1603e8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 30), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1603ec: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x1603ecu;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x1603f0: 0xe78092d8  swc1        $f0, -0x6D28($gp)
    ctx->pc = 0x1603f0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 28), 4294939352), bits); }
    // 0x1603f4: 0x1000005a  b           . + 4 + (0x5A << 2)
    ctx->pc = 0x1603F4u;
    {
        const bool branch_taken_0x1603f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1603f4) {
            ctx->pc = 0x160560u;
            goto label_160560;
        }
    }
    ctx->pc = 0x1603FCu;
label_1603fc:
    // 0x1603fc: 0xc057c8c  jal         func_15F230
    ctx->pc = 0x1603FCu;
    SET_GPR_U32(ctx, 31, 0x160404u);
    ctx->pc = 0x15F230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15F230u, 0x1603FCu, 0x160404u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x160404u;
label_160404:
    // 0x160404: 0x8f8f92e0  lw          $t7, -0x6D20($gp)
    ctx->pc = 0x160404u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939360)));
    // 0x160408: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x160408u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x16040c: 0xaf8f92e0  sw          $t7, -0x6D20($gp)
    ctx->pc = 0x16040cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939360), GPR_U32(ctx, 15));
    // 0x160410: 0x10000053  b           . + 4 + (0x53 << 2)
    ctx->pc = 0x160410u;
    {
        const bool branch_taken_0x160410 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x160410) {
            ctx->pc = 0x160560u;
            goto label_160560;
        }
    }
    ctx->pc = 0x160418u;
label_160418:
    // 0x160418: 0x240f0004  addiu       $t7, $zero, 0x4
    ctx->pc = 0x160418u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x16041c: 0xaf8f92dc  sw          $t7, -0x6D24($gp)
    ctx->pc = 0x16041cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939356), GPR_U32(ctx, 15));
    // 0x160420: 0xaf8092e0  sw          $zero, -0x6D20($gp)
    ctx->pc = 0x160420u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939360), GPR_U32(ctx, 0));
    // 0x160424: 0xafc00004  sw          $zero, 0x4($fp)
    ctx->pc = 0x160424u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 4), GPR_U32(ctx, 0));
label_160428:
    // 0x160428: 0x8fcf0004  lw          $t7, 0x4($fp)
    ctx->pc = 0x160428u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x16042c: 0x8f8e92f0  lw          $t6, -0x6D10($gp)
    ctx->pc = 0x16042cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939376)));
    // 0x160430: 0x1ee782a  slt         $t7, $t7, $t6
    ctx->pc = 0x160430u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 15) < (int64_t)GPR_S64(ctx, 14)) ? 1 : 0);
    // 0x160434: 0x15e00003  bnez        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x160434u;
    {
        const bool branch_taken_0x160434 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x160434) {
            ctx->pc = 0x160444u;
            goto label_160444;
        }
    }
    ctx->pc = 0x16043Cu;
    // 0x16043c: 0x10000048  b           . + 4 + (0x48 << 2)
    ctx->pc = 0x16043Cu;
    {
        const bool branch_taken_0x16043c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x16043c) {
            ctx->pc = 0x160560u;
            goto label_160560;
        }
    }
    ctx->pc = 0x160444u;
label_160444:
    // 0x160444: 0x8fc40004  lw          $a0, 0x4($fp)
    ctx->pc = 0x160444u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x160448: 0xc057b1f  jal         func_15EC7C
    ctx->pc = 0x160448u;
    SET_GPR_U32(ctx, 31, 0x160450u);
    ctx->pc = 0x16044Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x160448u;
    // 0x16044c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15EC7Cu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15EC7Cu, 0x160448u, 0x160450u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x160450u;
label_160450:
    // 0x160450: 0x8fcf0004  lw          $t7, 0x4($fp)
    ctx->pc = 0x160450u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x160454: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x160454u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x160458: 0x1000fff3  b           . + 4 + (-0xD << 2)
    ctx->pc = 0x160458u;
    {
        const bool branch_taken_0x160458 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x16045Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x160458u;
        // 0x16045c: 0xafcf0004  sw          $t7, 0x4($fp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 30), 4), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x160458) {
            ctx->pc = 0x160428u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_160428;
        }
    }
    ctx->pc = 0x160460u;
label_160460:
    // 0x160460: 0x8f8f92e0  lw          $t7, -0x6D20($gp)
    ctx->pc = 0x160460u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939360)));
    // 0x160464: 0x11e00003  beqz        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x160464u;
    {
        const bool branch_taken_0x160464 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x160464) {
            ctx->pc = 0x160474u;
            goto label_160474;
        }
    }
    ctx->pc = 0x16046Cu;
    // 0x16046c: 0x1000003c  b           . + 4 + (0x3C << 2)
    ctx->pc = 0x16046Cu;
    {
        const bool branch_taken_0x16046c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x16046c) {
            ctx->pc = 0x160560u;
            goto label_160560;
        }
    }
    ctx->pc = 0x160474u;
label_160474:
    // 0x160474: 0xc78192d8  lwc1        $f1, -0x6D28($gp)
    ctx->pc = 0x160474u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294939352)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x160478: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x160478u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x16047c: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x16047cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x160480: 0x45010003  bc1t        . + 4 + (0x3 << 2)
    ctx->pc = 0x160480u;
    {
        const bool branch_taken_0x160480 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x160480) {
            ctx->pc = 0x160490u;
            goto label_160490;
        }
    }
    ctx->pc = 0x160488u;
    // 0x160488: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x160488u;
    {
        const bool branch_taken_0x160488 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x160488) {
            ctx->pc = 0x1604A8u;
            goto label_1604a8;
        }
    }
    ctx->pc = 0x160490u;
label_160490:
    // 0x160490: 0xc78092d8  lwc1        $f0, -0x6D28($gp)
    ctx->pc = 0x160490u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294939352)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x160494: 0xc7c10000  lwc1        $f1, 0x0($fp)
    ctx->pc = 0x160494u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 30), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x160498: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x160498u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x16049c: 0xe78092d8  swc1        $f0, -0x6D28($gp)
    ctx->pc = 0x16049cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 28), 4294939352), bits); }
    // 0x1604a0: 0x1000002f  b           . + 4 + (0x2F << 2)
    ctx->pc = 0x1604A0u;
    {
        const bool branch_taken_0x1604a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1604a0) {
            ctx->pc = 0x160560u;
            goto label_160560;
        }
    }
    ctx->pc = 0x1604A8u;
label_1604a8:
    // 0x1604a8: 0xc057d07  jal         func_15F41C
    ctx->pc = 0x1604A8u;
    SET_GPR_U32(ctx, 31, 0x1604B0u);
    ctx->pc = 0x15F41Cu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15F41Cu, 0x1604A8u, 0x1604B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1604B0u;
label_1604b0:
    // 0x1604b0: 0x8f8f92e0  lw          $t7, -0x6D20($gp)
    ctx->pc = 0x1604b0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939360)));
    // 0x1604b4: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x1604b4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x1604b8: 0xaf8f92e0  sw          $t7, -0x6D20($gp)
    ctx->pc = 0x1604b8u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939360), GPR_U32(ctx, 15));
    // 0x1604bc: 0x10000028  b           . + 4 + (0x28 << 2)
    ctx->pc = 0x1604BCu;
    {
        const bool branch_taken_0x1604bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1604bc) {
            ctx->pc = 0x160560u;
            goto label_160560;
        }
    }
    ctx->pc = 0x1604C4u;
label_1604c4:
    // 0x1604c4: 0xc057a65  jal         func_15E994
    ctx->pc = 0x1604C4u;
    SET_GPR_U32(ctx, 31, 0x1604CCu);
    ctx->pc = 0x15E994u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15E994u, 0x1604C4u, 0x1604CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1604CCu;
label_1604cc:
    // 0x1604cc: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x1604ccu;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1604d0: 0xafcf0004  sw          $t7, 0x4($fp)
    ctx->pc = 0x1604d0u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 4), GPR_U32(ctx, 15));
    // 0x1604d4: 0x8fcf0004  lw          $t7, 0x4($fp)
    ctx->pc = 0x1604d4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x1604d8: 0x11e00005  beqz        $t7, . + 4 + (0x5 << 2)
    ctx->pc = 0x1604D8u;
    {
        const bool branch_taken_0x1604d8 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x1604d8) {
            ctx->pc = 0x1604F0u;
            goto label_1604f0;
        }
    }
    ctx->pc = 0x1604E0u;
    // 0x1604e0: 0xc7809348  lwc1        $f0, -0x6CB8($gp)
    ctx->pc = 0x1604e0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294939464)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1604e4: 0xe78092d8  swc1        $f0, -0x6D28($gp)
    ctx->pc = 0x1604e4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 28), 4294939352), bits); }
    // 0x1604e8: 0x1000001d  b           . + 4 + (0x1D << 2)
    ctx->pc = 0x1604E8u;
    {
        const bool branch_taken_0x1604e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1604e8) {
            ctx->pc = 0x160560u;
            goto label_160560;
        }
    }
    ctx->pc = 0x1604F0u;
label_1604f0:
    // 0x1604f0: 0xc78192d8  lwc1        $f1, -0x6D28($gp)
    ctx->pc = 0x1604f0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294939352)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1604f4: 0xc7c00000  lwc1        $f0, 0x0($fp)
    ctx->pc = 0x1604f4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 30), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1604f8: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x1604f8u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x1604fc: 0xe78092d8  swc1        $f0, -0x6D28($gp)
    ctx->pc = 0x1604fcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 28), 4294939352), bits); }
    // 0x160500: 0xc78192d8  lwc1        $f1, -0x6D28($gp)
    ctx->pc = 0x160500u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294939352)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x160504: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x160504u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x160508: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x160508u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x16050c: 0x45010003  bc1t        . + 4 + (0x3 << 2)
    ctx->pc = 0x16050Cu;
    {
        const bool branch_taken_0x16050c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x16050c) {
            ctx->pc = 0x16051Cu;
            goto label_16051c;
        }
    }
    ctx->pc = 0x160514u;
    // 0x160514: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x160514u;
    {
        const bool branch_taken_0x160514 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x160514) {
            ctx->pc = 0x160560u;
            goto label_160560;
        }
    }
    ctx->pc = 0x16051Cu;
label_16051c:
    // 0x16051c: 0x938e92e4  lbu         $t6, -0x6D1C($gp)
    ctx->pc = 0x16051cu;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294939364)));
    // 0x160520: 0x31cf00ff  andi        $t7, $t6, 0xFF
    ctx->pc = 0x160520u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 14) & (uint64_t)(uint16_t)255);
    // 0x160524: 0x11e00004  beqz        $t7, . + 4 + (0x4 << 2)
    ctx->pc = 0x160524u;
    {
        const bool branch_taken_0x160524 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x160524) {
            ctx->pc = 0x160538u;
            goto label_160538;
        }
    }
    ctx->pc = 0x16052Cu;
    // 0x16052c: 0xa38092e4  sb          $zero, -0x6D1C($gp)
    ctx->pc = 0x16052cu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294939364), (uint8_t)GPR_U32(ctx, 0));
    // 0x160530: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x160530u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x160534: 0xaf8f9308  sw          $t7, -0x6CF8($gp)
    ctx->pc = 0x160534u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939400), GPR_U32(ctx, 15));
label_160538:
    // 0x160538: 0x938f92c0  lbu         $t7, -0x6D40($gp)
    ctx->pc = 0x160538u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294939328)));
    // 0x16053c: 0x39ef0001  xori        $t7, $t7, 0x1
    ctx->pc = 0x16053cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) ^ (uint64_t)(uint16_t)1);
    // 0x160540: 0x31ef0001  andi        $t7, $t7, 0x1
    ctx->pc = 0x160540u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)1);
    // 0x160544: 0x31ef00ff  andi        $t7, $t7, 0xFF
    ctx->pc = 0x160544u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)255);
    // 0x160548: 0x11e00003  beqz        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x160548u;
    {
        const bool branch_taken_0x160548 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x160548) {
            ctx->pc = 0x160558u;
            goto label_160558;
        }
    }
    ctx->pc = 0x160550u;
    // 0x160550: 0xc057d07  jal         func_15F41C
    ctx->pc = 0x160550u;
    SET_GPR_U32(ctx, 31, 0x160558u);
    ctx->pc = 0x15F41Cu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15F41Cu, 0x160550u, 0x160558u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x160558u;
label_160558:
    // 0x160558: 0xc7809348  lwc1        $f0, -0x6CB8($gp)
    ctx->pc = 0x160558u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294939464)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x16055c: 0xe78092d8  swc1        $f0, -0x6D28($gp)
    ctx->pc = 0x16055cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 28), 4294939352), bits); }
label_160560:
    // 0x160560: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x160560u;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x160564: 0xdfbe0010  ld          $fp, 0x10($sp)
    ctx->pc = 0x160564u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x160568: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x160568u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x16056c: 0x3e00008  jr          $ra
    ctx->pc = 0x16056Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x160570u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16056Cu;
        // 0x160570: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16056Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x160574u;
}
