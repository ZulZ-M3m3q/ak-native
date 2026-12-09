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

// Function: sub_001D01DC
// Address: 0x1d01dc - 0x1d03c8
void sub_001D01DC_0x1d01dc(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001D01DC_0x1d01dc");
#endif

    switch (ctx->pc) {
        case 0x1d0204u: goto label_1d0204;
        case 0x1d025cu: goto label_1d025c;
        case 0x1d027cu: goto label_1d027c;
        case 0x1d0290u: goto label_1d0290;
        case 0x1d0294u: goto label_1d0294;
        case 0x1d02b4u: goto label_1d02b4;
        case 0x1d02c8u: goto label_1d02c8;
        case 0x1d02e4u: goto label_1d02e4;
        case 0x1d0320u: goto label_1d0320;
        case 0x1d032cu: goto label_1d032c;
        case 0x1d0340u: goto label_1d0340;
        case 0x1d0354u: goto label_1d0354;
        case 0x1d0368u: goto label_1d0368;
        case 0x1d037cu: goto label_1d037c;
        case 0x1d0390u: goto label_1d0390;
        case 0x1d03a8u: goto label_1d03a8;
        default: break;
    }

    ctx->pc = 0x1d01dcu;

    // 0x1d01dc: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x1d01dcu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x1d01e0: 0xffbe0070  sd          $fp, 0x70($sp)
    ctx->pc = 0x1d01e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 30));
    // 0x1d01e4: 0xffbf0078  sd          $ra, 0x78($sp)
    ctx->pc = 0x1d01e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 120), GPR_U64(ctx, 31));
    // 0x1d01e8: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x1d01e8u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d01ec: 0xafc40000  sw          $a0, 0x0($fp)
    ctx->pc = 0x1d01ecu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 4));
    // 0x1d01f0: 0xafc50004  sw          $a1, 0x4($fp)
    ctx->pc = 0x1d01f0u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 4), GPR_U32(ctx, 5));
    // 0x1d01f4: 0xafc60008  sw          $a2, 0x8($fp)
    ctx->pc = 0x1d01f4u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 8), GPR_U32(ctx, 6));
    // 0x1d01f8: 0x8f84a160  lw          $a0, -0x5EA0($gp)
    ctx->pc = 0x1d01f8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943072)));
    // 0x1d01fc: 0xc082918  jal         func_20A460
    ctx->pc = 0x1D01FCu;
    SET_GPR_U32(ctx, 31, 0x1D0204u);
    ctx->pc = 0x20A460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A460u, 0x1D01FCu, 0x1D0204u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D0204u;
label_1d0204:
    // 0x1d0204: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x1d0204u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x1d0208: 0x8fce0000  lw          $t6, 0x0($fp)
    ctx->pc = 0x1d0208u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x1d020c: 0x8ded0000  lw          $t5, 0x0($t7)
    ctx->pc = 0x1d020cu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x1d0210: 0x8dcf0004  lw          $t7, 0x4($t6)
    ctx->pc = 0x1d0210u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
    // 0x1d0214: 0x1af7021  addu        $t6, $t5, $t7
    ctx->pc = 0x1d0214u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 15)));
    // 0x1d0218: 0x240f001c  addiu       $t7, $zero, 0x1C
    ctx->pc = 0x1d0218u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x1d021c: 0x1cf7018  mult        $t6, $t6, $t7
    ctx->pc = 0x1d021cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 14) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 14, (int32_t)result); }
    // 0x1d0220: 0x3c0f0041  lui         $t7, 0x41
    ctx->pc = 0x1d0220u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65 << 16));
    // 0x1d0224: 0x25ef37c0  addiu       $t7, $t7, 0x37C0
    ctx->pc = 0x1d0224u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 14272));
    // 0x1d0228: 0x1cf7821  addu        $t7, $t6, $t7
    ctx->pc = 0x1d0228u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x1d022c: 0xafcf0018  sw          $t7, 0x18($fp)
    ctx->pc = 0x1d022cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 24), GPR_U32(ctx, 15));
    // 0x1d0230: 0x8fcf0018  lw          $t7, 0x18($fp)
    ctx->pc = 0x1d0230u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 24)));
    // 0x1d0234: 0x8def0004  lw          $t7, 0x4($t7)
    ctx->pc = 0x1d0234u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4)));
    // 0x1d0238: 0x11e00055  beqz        $t7, . + 4 + (0x55 << 2)
    ctx->pc = 0x1D0238u;
    {
        const bool branch_taken_0x1d0238 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d0238) {
            ctx->pc = 0x1D0390u;
            goto label_1d0390;
        }
    }
    ctx->pc = 0x1D0240u;
    // 0x1d0240: 0x27cf0020  addiu       $t7, $fp, 0x20
    ctx->pc = 0x1d0240u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 30), 32));
    // 0x1d0244: 0x1e0202d  daddu       $a0, $t7, $zero
    ctx->pc = 0x1d0244u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d0248: 0x24050040  addiu       $a1, $zero, 0x40
    ctx->pc = 0x1d0248u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x1d024c: 0x2786a180  addiu       $a2, $gp, -0x5E80
    ctx->pc = 0x1d024cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 28), 4294943104));
    // 0x1d0250: 0x8fc70004  lw          $a3, 0x4($fp)
    ctx->pc = 0x1d0250u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x1d0254: 0xc0803d2  jal         func_200F48
    ctx->pc = 0x1D0254u;
    SET_GPR_U32(ctx, 31, 0x1D025Cu);
    ctx->pc = 0x200F48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x200F48u, 0x1D0254u, 0x1D025Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D025Cu;
label_1d025c:
    // 0x1d025c: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x1d025cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x1d0260: 0x8fce0000  lw          $t6, 0x0($fp)
    ctx->pc = 0x1d0260u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x1d0264: 0x27cd0020  addiu       $t5, $fp, 0x20
    ctx->pc = 0x1d0264u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 30), 32));
    // 0x1d0268: 0x8de40000  lw          $a0, 0x0($t7)
    ctx->pc = 0x1d0268u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x1d026c: 0x8dc50004  lw          $a1, 0x4($t6)
    ctx->pc = 0x1d026cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
    // 0x1d0270: 0x1a0302d  daddu       $a2, $t5, $zero
    ctx->pc = 0x1d0270u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d0274: 0xc07a36c  jal         func_1E8DB0
    ctx->pc = 0x1D0274u;
    SET_GPR_U32(ctx, 31, 0x1D027Cu);
    ctx->pc = 0x1E8DB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E8DB0u, 0x1D0274u, 0x1D027Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D027Cu;
label_1d027c:
    // 0x1d027c: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x1d027cu;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d0280: 0x15e00003  bnez        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x1D0280u;
    {
        const bool branch_taken_0x1d0280 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d0280) {
            ctx->pc = 0x1D0290u;
            goto label_1d0290;
        }
    }
    ctx->pc = 0x1D0288u;
    // 0x1d0288: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x1D0288u;
    {
        const bool branch_taken_0x1d0288 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d0288) {
            ctx->pc = 0x1D02C8u;
            goto label_1d02c8;
        }
    }
    ctx->pc = 0x1D0290u;
label_1d0290:
    // 0x1d0290: 0xafc00060  sw          $zero, 0x60($fp)
    ctx->pc = 0x1d0290u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 96), GPR_U32(ctx, 0));
label_1d0294:
    // 0x1d0294: 0x8fcf0060  lw          $t7, 0x60($fp)
    ctx->pc = 0x1d0294u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 96)));
    // 0x1d0298: 0x3c0e000f  lui         $t6, 0xF
    ctx->pc = 0x1d0298u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)15 << 16));
    // 0x1d029c: 0x35ceffff  ori         $t6, $t6, 0xFFFF
    ctx->pc = 0x1d029cu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | (uint64_t)(uint16_t)65535);
    // 0x1d02a0: 0x1cf782a  slt         $t7, $t6, $t7
    ctx->pc = 0x1d02a0u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 14) < (int64_t)GPR_S64(ctx, 15)) ? 1 : 0);
    // 0x1d02a4: 0x11e00003  beqz        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x1D02A4u;
    {
        const bool branch_taken_0x1d02a4 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d02a4) {
            ctx->pc = 0x1D02B4u;
            goto label_1d02b4;
        }
    }
    ctx->pc = 0x1D02ACu;
    // 0x1d02ac: 0x1000ffeb  b           . + 4 + (-0x15 << 2)
    ctx->pc = 0x1D02ACu;
    {
        const bool branch_taken_0x1d02ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d02ac) {
            ctx->pc = 0x1D025Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d025c;
        }
    }
    ctx->pc = 0x1D02B4u;
label_1d02b4:
    // 0x1d02b4: 0x8fcf0060  lw          $t7, 0x60($fp)
    ctx->pc = 0x1d02b4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 96)));
    // 0x1d02b8: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x1d02b8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x1d02bc: 0xafcf0060  sw          $t7, 0x60($fp)
    ctx->pc = 0x1d02bcu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 96), GPR_U32(ctx, 15));
    // 0x1d02c0: 0x1000fff4  b           . + 4 + (-0xC << 2)
    ctx->pc = 0x1D02C0u;
    {
        const bool branch_taken_0x1d02c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d02c0) {
            ctx->pc = 0x1D0294u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d0294;
        }
    }
    ctx->pc = 0x1D02C8u;
label_1d02c8:
    // 0x1d02c8: 0x27cf0010  addiu       $t7, $fp, 0x10
    ctx->pc = 0x1d02c8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 30), 16));
    // 0x1d02cc: 0x27ce0014  addiu       $t6, $fp, 0x14
    ctx->pc = 0x1d02ccu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 30), 20));
    // 0x1d02d0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1d02d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d02d4: 0x1e0282d  daddu       $a1, $t7, $zero
    ctx->pc = 0x1d02d4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d02d8: 0x1c0302d  daddu       $a2, $t6, $zero
    ctx->pc = 0x1d02d8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d02dc: 0xc07a4b2  jal         func_1E92C8
    ctx->pc = 0x1D02DCu;
    SET_GPR_U32(ctx, 31, 0x1D02E4u);
    ctx->pc = 0x1E92C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E92C8u, 0x1D02DCu, 0x1D02E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D02E4u;
label_1d02e4:
    // 0x1d02e4: 0x8fcf0014  lw          $t7, 0x14($fp)
    ctx->pc = 0x1d02e4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 20)));
    // 0x1d02e8: 0x25ef0005  addiu       $t7, $t7, 0x5
    ctx->pc = 0x1d02e8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 5));
    // 0x1d02ec: 0xafcf0064  sw          $t7, 0x64($fp)
    ctx->pc = 0x1d02ecu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 100), GPR_U32(ctx, 15));
    // 0x1d02f0: 0x8fce0064  lw          $t6, 0x64($fp)
    ctx->pc = 0x1d02f0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 100)));
    // 0x1d02f4: 0x2dcf0006  sltiu       $t7, $t6, 0x6
    ctx->pc = 0x1d02f4u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 14) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x1d02f8: 0x11e00020  beqz        $t7, . + 4 + (0x20 << 2)
    ctx->pc = 0x1D02F8u;
    {
        const bool branch_taken_0x1d02f8 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d02f8) {
            ctx->pc = 0x1D037Cu;
            goto label_1d037c;
        }
    }
    ctx->pc = 0x1D0300u;
    // 0x1d0300: 0x8fcf0064  lw          $t7, 0x64($fp)
    ctx->pc = 0x1d0300u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 100)));
    // 0x1d0304: 0xf7080  sll         $t6, $t7, 2
    ctx->pc = 0x1d0304u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 15), 2));
    // 0x1d0308: 0x3c0f0037  lui         $t7, 0x37
    ctx->pc = 0x1d0308u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
    // 0x1d030c: 0x25efede0  addiu       $t7, $t7, -0x1220
    ctx->pc = 0x1d030cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294962656));
    // 0x1d0310: 0x1cf7821  addu        $t7, $t6, $t7
    ctx->pc = 0x1d0310u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x1d0314: 0x8def0000  lw          $t7, 0x0($t7)
    ctx->pc = 0x1d0314u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x1d0318: 0x1e00008  jr          $t7
    ctx->pc = 0x1D0318u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x1D0320u: goto label_1d0320;
            case 0x1D032Cu: goto label_1d032c;
            case 0x1D0340u: goto label_1d0340;
            case 0x1D0354u: goto label_1d0354;
            case 0x1D0368u: goto label_1d0368;
            case 0x1D037Cu: goto label_1d037c;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D0318u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x1D0320u;
label_1d0320:
    // 0x1d0320: 0xafc0000c  sw          $zero, 0xC($fp)
    ctx->pc = 0x1d0320u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 12), GPR_U32(ctx, 0));
    // 0x1d0324: 0x1000001d  b           . + 4 + (0x1D << 2)
    ctx->pc = 0x1D0324u;
    {
        const bool branch_taken_0x1d0324 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d0324) {
            ctx->pc = 0x1D039Cu;
            goto label_1d039c;
        }
    }
    ctx->pc = 0x1D032Cu;
label_1d032c:
    // 0x1d032c: 0x3c0ffdff  lui         $t7, 0xFDFF
    ctx->pc = 0x1d032cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65023 << 16));
    // 0x1d0330: 0x35efffff  ori         $t7, $t7, 0xFFFF
    ctx->pc = 0x1d0330u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65535);
    // 0x1d0334: 0xafcf000c  sw          $t7, 0xC($fp)
    ctx->pc = 0x1d0334u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 12), GPR_U32(ctx, 15));
    // 0x1d0338: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x1D0338u;
    {
        const bool branch_taken_0x1d0338 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d0338) {
            ctx->pc = 0x1D039Cu;
            goto label_1d039c;
        }
    }
    ctx->pc = 0x1D0340u;
label_1d0340:
    // 0x1d0340: 0x3c0ffdff  lui         $t7, 0xFDFF
    ctx->pc = 0x1d0340u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65023 << 16));
    // 0x1d0344: 0x35effffe  ori         $t7, $t7, 0xFFFE
    ctx->pc = 0x1d0344u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65534);
    // 0x1d0348: 0xafcf000c  sw          $t7, 0xC($fp)
    ctx->pc = 0x1d0348u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 12), GPR_U32(ctx, 15));
    // 0x1d034c: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x1D034Cu;
    {
        const bool branch_taken_0x1d034c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d034c) {
            ctx->pc = 0x1D039Cu;
            goto label_1d039c;
        }
    }
    ctx->pc = 0x1D0354u;
label_1d0354:
    // 0x1d0354: 0x3c0ffdff  lui         $t7, 0xFDFF
    ctx->pc = 0x1d0354u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65023 << 16));
    // 0x1d0358: 0x35effffd  ori         $t7, $t7, 0xFFFD
    ctx->pc = 0x1d0358u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65533);
    // 0x1d035c: 0xafcf000c  sw          $t7, 0xC($fp)
    ctx->pc = 0x1d035cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 12), GPR_U32(ctx, 15));
    // 0x1d0360: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x1D0360u;
    {
        const bool branch_taken_0x1d0360 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d0360) {
            ctx->pc = 0x1D039Cu;
            goto label_1d039c;
        }
    }
    ctx->pc = 0x1D0368u;
label_1d0368:
    // 0x1d0368: 0x3c0ffdff  lui         $t7, 0xFDFF
    ctx->pc = 0x1d0368u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65023 << 16));
    // 0x1d036c: 0x35effffc  ori         $t7, $t7, 0xFFFC
    ctx->pc = 0x1d036cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65532);
    // 0x1d0370: 0xafcf000c  sw          $t7, 0xC($fp)
    ctx->pc = 0x1d0370u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 12), GPR_U32(ctx, 15));
    // 0x1d0374: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x1D0374u;
    {
        const bool branch_taken_0x1d0374 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d0374) {
            ctx->pc = 0x1D039Cu;
            goto label_1d039c;
        }
    }
    ctx->pc = 0x1D037Cu;
label_1d037c:
    // 0x1d037c: 0x3c0ffdff  lui         $t7, 0xFDFF
    ctx->pc = 0x1d037cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65023 << 16));
    // 0x1d0380: 0x35effffb  ori         $t7, $t7, 0xFFFB
    ctx->pc = 0x1d0380u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65531);
    // 0x1d0384: 0xafcf000c  sw          $t7, 0xC($fp)
    ctx->pc = 0x1d0384u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 12), GPR_U32(ctx, 15));
    // 0x1d0388: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1D0388u;
    {
        const bool branch_taken_0x1d0388 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d0388) {
            ctx->pc = 0x1D039Cu;
            goto label_1d039c;
        }
    }
    ctx->pc = 0x1D0390u;
label_1d0390:
    // 0x1d0390: 0x3c0ffdff  lui         $t7, 0xFDFF
    ctx->pc = 0x1d0390u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65023 << 16));
    // 0x1d0394: 0x35effffb  ori         $t7, $t7, 0xFFFB
    ctx->pc = 0x1d0394u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65531);
    // 0x1d0398: 0xafcf000c  sw          $t7, 0xC($fp)
    ctx->pc = 0x1d0398u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 12), GPR_U32(ctx, 15));
label_1d039c:
    // 0x1d039c: 0x8f84a160  lw          $a0, -0x5EA0($gp)
    ctx->pc = 0x1d039cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943072)));
    // 0x1d03a0: 0xc082910  jal         func_20A440
    ctx->pc = 0x1D03A0u;
    SET_GPR_U32(ctx, 31, 0x1D03A8u);
    ctx->pc = 0x20A440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A440u, 0x1D03A0u, 0x1D03A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D03A8u;
label_1d03a8:
    // 0x1d03a8: 0x8fcf000c  lw          $t7, 0xC($fp)
    ctx->pc = 0x1d03a8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
    // 0x1d03ac: 0x1e0102d  daddu       $v0, $t7, $zero
    ctx->pc = 0x1d03acu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d03b0: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x1d03b0u;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d03b4: 0xdfbe0070  ld          $fp, 0x70($sp)
    ctx->pc = 0x1d03b4u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1d03b8: 0xdfbf0078  ld          $ra, 0x78($sp)
    ctx->pc = 0x1d03b8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 120)));
    // 0x1d03bc: 0x27bd0080  addiu       $sp, $sp, 0x80
    ctx->pc = 0x1d03bcu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x1d03c0: 0x3e00008  jr          $ra
    ctx->pc = 0x1D03C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D03C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D03C8u;
}
