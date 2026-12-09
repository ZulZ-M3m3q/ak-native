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

// Function: sub_001D0EA0
// Address: 0x1d0ea0 - 0x1d158c
void sub_001D0EA0_0x1d0ea0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001D0EA0_0x1d0ea0");
#endif

    switch (ctx->pc) {
        case 0x1d0ed8u: goto label_1d0ed8;
        case 0x1d0f58u: goto label_1d0f58;
        case 0x1d0f70u: goto label_1d0f70;
        case 0x1d0f84u: goto label_1d0f84;
        case 0x1d0f88u: goto label_1d0f88;
        case 0x1d0fa8u: goto label_1d0fa8;
        case 0x1d0fbcu: goto label_1d0fbc;
        case 0x1d0fd8u: goto label_1d0fd8;
        case 0x1d1020u: goto label_1d1020;
        case 0x1d1038u: goto label_1d1038;
        case 0x1d1068u: goto label_1d1068;
        case 0x1d107cu: goto label_1d107c;
        case 0x1d1090u: goto label_1d1090;
        case 0x1d10a4u: goto label_1d10a4;
        case 0x1d1100u: goto label_1d1100;
        case 0x1d1118u: goto label_1d1118;
        case 0x1d1128u: goto label_1d1128;
        case 0x1d1138u: goto label_1d1138;
        case 0x1d114cu: goto label_1d114c;
        case 0x1d1158u: goto label_1d1158;
        case 0x1d1164u: goto label_1d1164;
        case 0x1d1178u: goto label_1d1178;
        case 0x1d117cu: goto label_1d117c;
        case 0x1d119cu: goto label_1d119c;
        case 0x1d11b0u: goto label_1d11b0;
        case 0x1d11ccu: goto label_1d11cc;
        case 0x1d120cu: goto label_1d120c;
        case 0x1d1230u: goto label_1d1230;
        case 0x1d1244u: goto label_1d1244;
        case 0x1d1258u: goto label_1d1258;
        case 0x1d126cu: goto label_1d126c;
        case 0x1d1280u: goto label_1d1280;
        case 0x1d128cu: goto label_1d128c;
        case 0x1d12a0u: goto label_1d12a0;
        case 0x1d12b4u: goto label_1d12b4;
        case 0x1d12b8u: goto label_1d12b8;
        case 0x1d12d8u: goto label_1d12d8;
        case 0x1d12ecu: goto label_1d12ec;
        case 0x1d1308u: goto label_1d1308;
        case 0x1d1344u: goto label_1d1344;
        case 0x1d1358u: goto label_1d1358;
        case 0x1d136cu: goto label_1d136c;
        case 0x1d1380u: goto label_1d1380;
        case 0x1d1394u: goto label_1d1394;
        case 0x1d13a8u: goto label_1d13a8;
        case 0x1d13bcu: goto label_1d13bc;
        case 0x1d13c8u: goto label_1d13c8;
        case 0x1d13e0u: goto label_1d13e0;
        case 0x1d13f4u: goto label_1d13f4;
        case 0x1d13f8u: goto label_1d13f8;
        case 0x1d1418u: goto label_1d1418;
        case 0x1d142cu: goto label_1d142c;
        case 0x1d1448u: goto label_1d1448;
        case 0x1d1488u: goto label_1d1488;
        case 0x1d14b0u: goto label_1d14b0;
        case 0x1d14c4u: goto label_1d14c4;
        case 0x1d14d8u: goto label_1d14d8;
        case 0x1d14ecu: goto label_1d14ec;
        case 0x1d1500u: goto label_1d1500;
        case 0x1d151cu: goto label_1d151c;
        case 0x1d1530u: goto label_1d1530;
        case 0x1d1554u: goto label_1d1554;
        case 0x1d156cu: goto label_1d156c;
        default: break;
    }

    ctx->pc = 0x1d0ea0u;

    // 0x1d0ea0: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x1d0ea0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x1d0ea4: 0xffbe0060  sd          $fp, 0x60($sp)
    ctx->pc = 0x1d0ea4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 30));
    // 0x1d0ea8: 0xffbf0068  sd          $ra, 0x68($sp)
    ctx->pc = 0x1d0ea8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 104), GPR_U64(ctx, 31));
    // 0x1d0eac: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x1d0eacu;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d0eb0: 0xafc40000  sw          $a0, 0x0($fp)
    ctx->pc = 0x1d0eb0u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 4));
    // 0x1d0eb4: 0xafc50004  sw          $a1, 0x4($fp)
    ctx->pc = 0x1d0eb4u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 4), GPR_U32(ctx, 5));
    // 0x1d0eb8: 0xafc60008  sw          $a2, 0x8($fp)
    ctx->pc = 0x1d0eb8u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 8), GPR_U32(ctx, 6));
    // 0x1d0ebc: 0xafc7000c  sw          $a3, 0xC($fp)
    ctx->pc = 0x1d0ebcu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 12), GPR_U32(ctx, 7));
    // 0x1d0ec0: 0xafc80010  sw          $t0, 0x10($fp)
    ctx->pc = 0x1d0ec0u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 16), GPR_U32(ctx, 8));
    // 0x1d0ec4: 0xafc90014  sw          $t1, 0x14($fp)
    ctx->pc = 0x1d0ec4u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 20), GPR_U32(ctx, 9));
    // 0x1d0ec8: 0xafca0018  sw          $t2, 0x18($fp)
    ctx->pc = 0x1d0ec8u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 24), GPR_U32(ctx, 10));
    // 0x1d0ecc: 0x8f84a160  lw          $a0, -0x5EA0($gp)
    ctx->pc = 0x1d0eccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943072)));
    // 0x1d0ed0: 0xc082918  jal         func_20A460
    ctx->pc = 0x1D0ED0u;
    SET_GPR_U32(ctx, 31, 0x1D0ED8u);
    ctx->pc = 0x20A460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A460u, 0x1D0ED0u, 0x1D0ED8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D0ED8u;
label_1d0ed8:
    // 0x1d0ed8: 0x8fce0000  lw          $t6, 0x0($fp)
    ctx->pc = 0x1d0ed8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x1d0edc: 0x8fcf0004  lw          $t7, 0x4($fp)
    ctx->pc = 0x1d0edcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x1d0ee0: 0x1cf7021  addu        $t6, $t6, $t7
    ctx->pc = 0x1d0ee0u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x1d0ee4: 0x240f001c  addiu       $t7, $zero, 0x1C
    ctx->pc = 0x1d0ee4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x1d0ee8: 0x1cf7018  mult        $t6, $t6, $t7
    ctx->pc = 0x1d0ee8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 14) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 14, (int32_t)result); }
    // 0x1d0eec: 0x3c0f0041  lui         $t7, 0x41
    ctx->pc = 0x1d0eecu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65 << 16));
    // 0x1d0ef0: 0x25ef37c0  addiu       $t7, $t7, 0x37C0
    ctx->pc = 0x1d0ef0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 14272));
    // 0x1d0ef4: 0x1cf7821  addu        $t7, $t6, $t7
    ctx->pc = 0x1d0ef4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x1d0ef8: 0xafcf0038  sw          $t7, 0x38($fp)
    ctx->pc = 0x1d0ef8u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 56), GPR_U32(ctx, 15));
    // 0x1d0efc: 0x8fcf0038  lw          $t7, 0x38($fp)
    ctx->pc = 0x1d0efcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 56)));
    // 0x1d0f00: 0x8def0004  lw          $t7, 0x4($t7)
    ctx->pc = 0x1d0f00u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4)));
    // 0x1d0f04: 0x11e0018a  beqz        $t7, . + 4 + (0x18A << 2)
    ctx->pc = 0x1D0F04u;
    {
        const bool branch_taken_0x1d0f04 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d0f04) {
            ctx->pc = 0x1D1530u;
            goto label_1d1530;
        }
    }
    ctx->pc = 0x1D0F0Cu;
    // 0x1d0f0c: 0x8fcf0038  lw          $t7, 0x38($fp)
    ctx->pc = 0x1d0f0cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 56)));
    // 0x1d0f10: 0x8def0008  lw          $t7, 0x8($t7)
    ctx->pc = 0x1d0f10u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 8)));
    // 0x1d0f14: 0x11e00186  beqz        $t7, . + 4 + (0x186 << 2)
    ctx->pc = 0x1D0F14u;
    {
        const bool branch_taken_0x1d0f14 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d0f14) {
            ctx->pc = 0x1D1530u;
            goto label_1d1530;
        }
    }
    ctx->pc = 0x1D0F1Cu;
    // 0x1d0f1c: 0xafc0001c  sw          $zero, 0x1C($fp)
    ctx->pc = 0x1d0f1cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 28), GPR_U32(ctx, 0));
    // 0x1d0f20: 0x8fcf000c  lw          $t7, 0xC($fp)
    ctx->pc = 0x1d0f20u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
    // 0x1d0f24: 0x31ef0001  andi        $t7, $t7, 0x1
    ctx->pc = 0x1d0f24u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)1);
    // 0x1d0f28: 0x11e00004  beqz        $t7, . + 4 + (0x4 << 2)
    ctx->pc = 0x1D0F28u;
    {
        const bool branch_taken_0x1d0f28 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d0f28) {
            ctx->pc = 0x1D0F3Cu;
            goto label_1d0f3c;
        }
    }
    ctx->pc = 0x1D0F30u;
    // 0x1d0f30: 0x8fcf001c  lw          $t7, 0x1C($fp)
    ctx->pc = 0x1d0f30u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 28)));
    // 0x1d0f34: 0x35ef0001  ori         $t7, $t7, 0x1
    ctx->pc = 0x1d0f34u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)1);
    // 0x1d0f38: 0xafcf001c  sw          $t7, 0x1C($fp)
    ctx->pc = 0x1d0f38u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 28), GPR_U32(ctx, 15));
label_1d0f3c:
    // 0x1d0f3c: 0x8fcf000c  lw          $t7, 0xC($fp)
    ctx->pc = 0x1d0f3cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
    // 0x1d0f40: 0x31ef0002  andi        $t7, $t7, 0x2
    ctx->pc = 0x1d0f40u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)2);
    // 0x1d0f44: 0x11e00004  beqz        $t7, . + 4 + (0x4 << 2)
    ctx->pc = 0x1D0F44u;
    {
        const bool branch_taken_0x1d0f44 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d0f44) {
            ctx->pc = 0x1D0F58u;
            goto label_1d0f58;
        }
    }
    ctx->pc = 0x1D0F4Cu;
    // 0x1d0f4c: 0x8fcf001c  lw          $t7, 0x1C($fp)
    ctx->pc = 0x1d0f4cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 28)));
    // 0x1d0f50: 0x35ef0002  ori         $t7, $t7, 0x2
    ctx->pc = 0x1d0f50u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)2);
    // 0x1d0f54: 0xafcf001c  sw          $t7, 0x1C($fp)
    ctx->pc = 0x1d0f54u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 28), GPR_U32(ctx, 15));
label_1d0f58:
    // 0x1d0f58: 0x8fc40000  lw          $a0, 0x0($fp)
    ctx->pc = 0x1d0f58u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x1d0f5c: 0x8fc50004  lw          $a1, 0x4($fp)
    ctx->pc = 0x1d0f5cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x1d0f60: 0x8fc60008  lw          $a2, 0x8($fp)
    ctx->pc = 0x1d0f60u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x1d0f64: 0x8fc7001c  lw          $a3, 0x1C($fp)
    ctx->pc = 0x1d0f64u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 28)));
    // 0x1d0f68: 0xc07a322  jal         func_1E8C88
    ctx->pc = 0x1D0F68u;
    SET_GPR_U32(ctx, 31, 0x1D0F70u);
    ctx->pc = 0x1E8C88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E8C88u, 0x1D0F68u, 0x1D0F70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D0F70u;
label_1d0f70:
    // 0x1d0f70: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x1d0f70u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d0f74: 0x15e00003  bnez        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x1D0F74u;
    {
        const bool branch_taken_0x1d0f74 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d0f74) {
            ctx->pc = 0x1D0F84u;
            goto label_1d0f84;
        }
    }
    ctx->pc = 0x1D0F7Cu;
    // 0x1d0f7c: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x1D0F7Cu;
    {
        const bool branch_taken_0x1d0f7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d0f7c) {
            ctx->pc = 0x1D0FBCu;
            goto label_1d0fbc;
        }
    }
    ctx->pc = 0x1D0F84u;
label_1d0f84:
    // 0x1d0f84: 0xafc0003c  sw          $zero, 0x3C($fp)
    ctx->pc = 0x1d0f84u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 60), GPR_U32(ctx, 0));
label_1d0f88:
    // 0x1d0f88: 0x8fcf003c  lw          $t7, 0x3C($fp)
    ctx->pc = 0x1d0f88u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 60)));
    // 0x1d0f8c: 0x3c0e000f  lui         $t6, 0xF
    ctx->pc = 0x1d0f8cu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)15 << 16));
    // 0x1d0f90: 0x35ceffff  ori         $t6, $t6, 0xFFFF
    ctx->pc = 0x1d0f90u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | (uint64_t)(uint16_t)65535);
    // 0x1d0f94: 0x1cf782a  slt         $t7, $t6, $t7
    ctx->pc = 0x1d0f94u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 14) < (int64_t)GPR_S64(ctx, 15)) ? 1 : 0);
    // 0x1d0f98: 0x11e00003  beqz        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x1D0F98u;
    {
        const bool branch_taken_0x1d0f98 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d0f98) {
            ctx->pc = 0x1D0FA8u;
            goto label_1d0fa8;
        }
    }
    ctx->pc = 0x1D0FA0u;
    // 0x1d0fa0: 0x1000ffed  b           . + 4 + (-0x13 << 2)
    ctx->pc = 0x1D0FA0u;
    {
        const bool branch_taken_0x1d0fa0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d0fa0) {
            ctx->pc = 0x1D0F58u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d0f58;
        }
    }
    ctx->pc = 0x1D0FA8u;
label_1d0fa8:
    // 0x1d0fa8: 0x8fcf003c  lw          $t7, 0x3C($fp)
    ctx->pc = 0x1d0fa8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 60)));
    // 0x1d0fac: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x1d0facu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x1d0fb0: 0xafcf003c  sw          $t7, 0x3C($fp)
    ctx->pc = 0x1d0fb0u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 60), GPR_U32(ctx, 15));
    // 0x1d0fb4: 0x1000fff4  b           . + 4 + (-0xC << 2)
    ctx->pc = 0x1D0FB4u;
    {
        const bool branch_taken_0x1d0fb4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d0fb4) {
            ctx->pc = 0x1D0F88u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d0f88;
        }
    }
    ctx->pc = 0x1D0FBCu;
label_1d0fbc:
    // 0x1d0fbc: 0x27cf0024  addiu       $t7, $fp, 0x24
    ctx->pc = 0x1d0fbcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 30), 36));
    // 0x1d0fc0: 0x27ce0028  addiu       $t6, $fp, 0x28
    ctx->pc = 0x1d0fc0u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 30), 40));
    // 0x1d0fc4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1d0fc4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d0fc8: 0x1e0282d  daddu       $a1, $t7, $zero
    ctx->pc = 0x1d0fc8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d0fcc: 0x1c0302d  daddu       $a2, $t6, $zero
    ctx->pc = 0x1d0fccu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d0fd0: 0xc07a4b2  jal         func_1E92C8
    ctx->pc = 0x1D0FD0u;
    SET_GPR_U32(ctx, 31, 0x1D0FD8u);
    ctx->pc = 0x1E92C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E92C8u, 0x1D0FD0u, 0x1D0FD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D0FD8u;
label_1d0fd8:
    // 0x1d0fd8: 0xafc00030  sw          $zero, 0x30($fp)
    ctx->pc = 0x1d0fd8u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 48), GPR_U32(ctx, 0));
    // 0x1d0fdc: 0xafc00034  sw          $zero, 0x34($fp)
    ctx->pc = 0x1d0fdcu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 52), GPR_U32(ctx, 0));
    // 0x1d0fe0: 0x8fce0028  lw          $t6, 0x28($fp)
    ctx->pc = 0x1d0fe0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 40)));
    // 0x1d0fe4: 0xafce0048  sw          $t6, 0x48($fp)
    ctx->pc = 0x1d0fe4u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 72), GPR_U32(ctx, 14));
    // 0x1d0fe8: 0x240ffffc  addiu       $t7, $zero, -0x4
    ctx->pc = 0x1d0fe8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967292));
    // 0x1d0fec: 0x8fce0048  lw          $t6, 0x48($fp)
    ctx->pc = 0x1d0fecu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 72)));
    // 0x1d0ff0: 0x11cf0011  beq         $t6, $t7, . + 4 + (0x11 << 2)
    ctx->pc = 0x1D0FF0u;
    {
        const bool branch_taken_0x1d0ff0 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 15));
        if (branch_taken_0x1d0ff0) {
            ctx->pc = 0x1D1038u;
            goto label_1d1038;
        }
    }
    ctx->pc = 0x1D0FF8u;
    // 0x1d0ff8: 0x8fce0048  lw          $t6, 0x48($fp)
    ctx->pc = 0x1d0ff8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 72)));
    // 0x1d0ffc: 0x29cffffd  slti        $t7, $t6, -0x3
    ctx->pc = 0x1d0ffcu;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 14) < (int64_t)(int32_t)4294967293) ? 1 : 0);
    // 0x1d1000: 0x11e00007  beqz        $t7, . + 4 + (0x7 << 2)
    ctx->pc = 0x1D1000u;
    {
        const bool branch_taken_0x1d1000 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d1000) {
            ctx->pc = 0x1D1020u;
            goto label_1d1020;
        }
    }
    ctx->pc = 0x1D1008u;
    // 0x1d1008: 0x240ffffb  addiu       $t7, $zero, -0x5
    ctx->pc = 0x1d1008u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
    // 0x1d100c: 0x8fce0048  lw          $t6, 0x48($fp)
    ctx->pc = 0x1d100cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 72)));
    // 0x1d1010: 0x11cf001f  beq         $t6, $t7, . + 4 + (0x1F << 2)
    ctx->pc = 0x1D1010u;
    {
        const bool branch_taken_0x1d1010 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 15));
        if (branch_taken_0x1d1010) {
            ctx->pc = 0x1D1090u;
            goto label_1d1090;
        }
    }
    ctx->pc = 0x1D1018u;
    // 0x1d1018: 0x10000022  b           . + 4 + (0x22 << 2)
    ctx->pc = 0x1D1018u;
    {
        const bool branch_taken_0x1d1018 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d1018) {
            ctx->pc = 0x1D10A4u;
            goto label_1d10a4;
        }
    }
    ctx->pc = 0x1D1020u;
label_1d1020:
    // 0x1d1020: 0x240ffffe  addiu       $t7, $zero, -0x2
    ctx->pc = 0x1d1020u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
    // 0x1d1024: 0x8fce0048  lw          $t6, 0x48($fp)
    ctx->pc = 0x1d1024u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 72)));
    // 0x1d1028: 0x11cf0014  beq         $t6, $t7, . + 4 + (0x14 << 2)
    ctx->pc = 0x1D1028u;
    {
        const bool branch_taken_0x1d1028 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 15));
        if (branch_taken_0x1d1028) {
            ctx->pc = 0x1D107Cu;
            goto label_1d107c;
        }
    }
    ctx->pc = 0x1D1030u;
    // 0x1d1030: 0x1000001c  b           . + 4 + (0x1C << 2)
    ctx->pc = 0x1D1030u;
    {
        const bool branch_taken_0x1d1030 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d1030) {
            ctx->pc = 0x1D10A4u;
            goto label_1d10a4;
        }
    }
    ctx->pc = 0x1D1038u;
label_1d1038:
    // 0x1d1038: 0x8fcf0010  lw          $t7, 0x10($fp)
    ctx->pc = 0x1d1038u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
    // 0x1d103c: 0xafcf0040  sw          $t7, 0x40($fp)
    ctx->pc = 0x1d103cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 64), GPR_U32(ctx, 15));
    // 0x1d1040: 0x240f0003  addiu       $t7, $zero, 0x3
    ctx->pc = 0x1d1040u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1d1044: 0x8fce0040  lw          $t6, 0x40($fp)
    ctx->pc = 0x1d1044u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 64)));
    // 0x1d1048: 0x11cf0007  beq         $t6, $t7, . + 4 + (0x7 << 2)
    ctx->pc = 0x1D1048u;
    {
        const bool branch_taken_0x1d1048 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 15));
        if (branch_taken_0x1d1048) {
            ctx->pc = 0x1D1068u;
            goto label_1d1068;
        }
    }
    ctx->pc = 0x1D1050u;
    // 0x1d1050: 0x240f0005  addiu       $t7, $zero, 0x5
    ctx->pc = 0x1d1050u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x1d1054: 0x8fce0040  lw          $t6, 0x40($fp)
    ctx->pc = 0x1d1054u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 64)));
    // 0x1d1058: 0x11cf0003  beq         $t6, $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x1D1058u;
    {
        const bool branch_taken_0x1d1058 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 15));
        if (branch_taken_0x1d1058) {
            ctx->pc = 0x1D1068u;
            goto label_1d1068;
        }
    }
    ctx->pc = 0x1D1060u;
    // 0x1d1060: 0x1000003a  b           . + 4 + (0x3A << 2)
    ctx->pc = 0x1D1060u;
    {
        const bool branch_taken_0x1d1060 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d1060) {
            ctx->pc = 0x1D114Cu;
            goto label_1d114c;
        }
    }
    ctx->pc = 0x1D1068u;
label_1d1068:
    // 0x1d1068: 0x3c0ffdff  lui         $t7, 0xFDFF
    ctx->pc = 0x1d1068u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65023 << 16));
    // 0x1d106c: 0x35effffd  ori         $t7, $t7, 0xFFFD
    ctx->pc = 0x1d106cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65533);
    // 0x1d1070: 0xafcf0020  sw          $t7, 0x20($fp)
    ctx->pc = 0x1d1070u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 32), GPR_U32(ctx, 15));
    // 0x1d1074: 0x1000013a  b           . + 4 + (0x13A << 2)
    ctx->pc = 0x1D1074u;
    {
        const bool branch_taken_0x1d1074 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d1074) {
            ctx->pc = 0x1D1560u;
            goto label_1d1560;
        }
    }
    ctx->pc = 0x1D107Cu;
label_1d107c:
    // 0x1d107c: 0x3c0ffdff  lui         $t7, 0xFDFF
    ctx->pc = 0x1d107cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65023 << 16));
    // 0x1d1080: 0x35efffff  ori         $t7, $t7, 0xFFFF
    ctx->pc = 0x1d1080u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65535);
    // 0x1d1084: 0xafcf0020  sw          $t7, 0x20($fp)
    ctx->pc = 0x1d1084u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 32), GPR_U32(ctx, 15));
    // 0x1d1088: 0x10000135  b           . + 4 + (0x135 << 2)
    ctx->pc = 0x1D1088u;
    {
        const bool branch_taken_0x1d1088 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d1088) {
            ctx->pc = 0x1D1560u;
            goto label_1d1560;
        }
    }
    ctx->pc = 0x1D1090u;
label_1d1090:
    // 0x1d1090: 0x3c0ffdff  lui         $t7, 0xFDFF
    ctx->pc = 0x1d1090u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65023 << 16));
    // 0x1d1094: 0x35effff8  ori         $t7, $t7, 0xFFF8
    ctx->pc = 0x1d1094u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65528);
    // 0x1d1098: 0xafcf0020  sw          $t7, 0x20($fp)
    ctx->pc = 0x1d1098u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 32), GPR_U32(ctx, 15));
    // 0x1d109c: 0x10000130  b           . + 4 + (0x130 << 2)
    ctx->pc = 0x1D109Cu;
    {
        const bool branch_taken_0x1d109c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d109c) {
            ctx->pc = 0x1D1560u;
            goto label_1d1560;
        }
    }
    ctx->pc = 0x1D10A4u;
label_1d10a4:
    // 0x1d10a4: 0x8fcf0028  lw          $t7, 0x28($fp)
    ctx->pc = 0x1d10a4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 40)));
    // 0x1d10a8: 0x5e00023  bltz        $t7, . + 4 + (0x23 << 2)
    ctx->pc = 0x1D10A8u;
    {
        const bool branch_taken_0x1d10a8 = (GPR_S64(ctx, 15) < 0);
        if (branch_taken_0x1d10a8) {
            ctx->pc = 0x1D1138u;
            goto label_1d1138;
        }
    }
    ctx->pc = 0x1D10B0u;
    // 0x1d10b0: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x1d10b0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1d10b4: 0xafcf0030  sw          $t7, 0x30($fp)
    ctx->pc = 0x1d10b4u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 48), GPR_U32(ctx, 15));
    // 0x1d10b8: 0x8fcf0028  lw          $t7, 0x28($fp)
    ctx->pc = 0x1d10b8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 40)));
    // 0x1d10bc: 0xafcf002c  sw          $t7, 0x2C($fp)
    ctx->pc = 0x1d10bcu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 44), GPR_U32(ctx, 15));
    // 0x1d10c0: 0x8fcf0010  lw          $t7, 0x10($fp)
    ctx->pc = 0x1d10c0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
    // 0x1d10c4: 0xafcf0044  sw          $t7, 0x44($fp)
    ctx->pc = 0x1d10c4u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 68), GPR_U32(ctx, 15));
    // 0x1d10c8: 0x8fce0044  lw          $t6, 0x44($fp)
    ctx->pc = 0x1d10c8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 68)));
    // 0x1d10cc: 0x2dcf0005  sltiu       $t7, $t6, 0x5
    ctx->pc = 0x1d10ccu;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 14) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x1d10d0: 0x11e0000b  beqz        $t7, . + 4 + (0xB << 2)
    ctx->pc = 0x1D10D0u;
    {
        const bool branch_taken_0x1d10d0 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d10d0) {
            ctx->pc = 0x1D1100u;
            goto label_1d1100;
        }
    }
    ctx->pc = 0x1D10D8u;
    // 0x1d10d8: 0x8fce0044  lw          $t6, 0x44($fp)
    ctx->pc = 0x1d10d8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 68)));
    // 0x1d10dc: 0x2dcf0003  sltiu       $t7, $t6, 0x3
    ctx->pc = 0x1d10dcu;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 14) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x1d10e0: 0x11e00011  beqz        $t7, . + 4 + (0x11 << 2)
    ctx->pc = 0x1D10E0u;
    {
        const bool branch_taken_0x1d10e0 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d10e0) {
            ctx->pc = 0x1D1128u;
            goto label_1d1128;
        }
    }
    ctx->pc = 0x1D10E8u;
    // 0x1d10e8: 0x240f0002  addiu       $t7, $zero, 0x2
    ctx->pc = 0x1d10e8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1d10ec: 0x8fce0044  lw          $t6, 0x44($fp)
    ctx->pc = 0x1d10ecu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 68)));
    // 0x1d10f0: 0x11cf0009  beq         $t6, $t7, . + 4 + (0x9 << 2)
    ctx->pc = 0x1D10F0u;
    {
        const bool branch_taken_0x1d10f0 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 15));
        if (branch_taken_0x1d10f0) {
            ctx->pc = 0x1D1118u;
            goto label_1d1118;
        }
    }
    ctx->pc = 0x1D10F8u;
    // 0x1d10f8: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x1D10F8u;
    {
        const bool branch_taken_0x1d10f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d10f8) {
            ctx->pc = 0x1D114Cu;
            goto label_1d114c;
        }
    }
    ctx->pc = 0x1D1100u;
label_1d1100:
    // 0x1d1100: 0x240f0005  addiu       $t7, $zero, 0x5
    ctx->pc = 0x1d1100u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x1d1104: 0x8fce0044  lw          $t6, 0x44($fp)
    ctx->pc = 0x1d1104u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 68)));
    // 0x1d1108: 0x11cf0003  beq         $t6, $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x1D1108u;
    {
        const bool branch_taken_0x1d1108 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 15));
        if (branch_taken_0x1d1108) {
            ctx->pc = 0x1D1118u;
            goto label_1d1118;
        }
    }
    ctx->pc = 0x1D1110u;
    // 0x1d1110: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x1D1110u;
    {
        const bool branch_taken_0x1d1110 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d1110) {
            ctx->pc = 0x1D114Cu;
            goto label_1d114c;
        }
    }
    ctx->pc = 0x1D1118u;
label_1d1118:
    // 0x1d1118: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x1d1118u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1d111c: 0xafcf0034  sw          $t7, 0x34($fp)
    ctx->pc = 0x1d111cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 52), GPR_U32(ctx, 15));
    // 0x1d1120: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x1D1120u;
    {
        const bool branch_taken_0x1d1120 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d1120) {
            ctx->pc = 0x1D114Cu;
            goto label_1d114c;
        }
    }
    ctx->pc = 0x1D1128u;
label_1d1128:
    // 0x1d1128: 0x8fcf002c  lw          $t7, 0x2C($fp)
    ctx->pc = 0x1d1128u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 44)));
    // 0x1d112c: 0xafcf0020  sw          $t7, 0x20($fp)
    ctx->pc = 0x1d112cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 32), GPR_U32(ctx, 15));
    // 0x1d1130: 0x1000010b  b           . + 4 + (0x10B << 2)
    ctx->pc = 0x1D1130u;
    {
        const bool branch_taken_0x1d1130 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d1130) {
            ctx->pc = 0x1D1560u;
            goto label_1d1560;
        }
    }
    ctx->pc = 0x1D1138u;
label_1d1138:
    // 0x1d1138: 0x3c0ffdff  lui         $t7, 0xFDFF
    ctx->pc = 0x1d1138u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65023 << 16));
    // 0x1d113c: 0x35effffb  ori         $t7, $t7, 0xFFFB
    ctx->pc = 0x1d113cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65531);
    // 0x1d1140: 0xafcf0020  sw          $t7, 0x20($fp)
    ctx->pc = 0x1d1140u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 32), GPR_U32(ctx, 15));
    // 0x1d1144: 0x10000106  b           . + 4 + (0x106 << 2)
    ctx->pc = 0x1D1144u;
    {
        const bool branch_taken_0x1d1144 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d1144) {
            ctx->pc = 0x1D1560u;
            goto label_1d1560;
        }
    }
    ctx->pc = 0x1D114Cu;
label_1d114c:
    // 0x1d114c: 0x8fcf0030  lw          $t7, 0x30($fp)
    ctx->pc = 0x1d114cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 48)));
    // 0x1d1150: 0x11e0009a  beqz        $t7, . + 4 + (0x9A << 2)
    ctx->pc = 0x1D1150u;
    {
        const bool branch_taken_0x1d1150 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d1150) {
            ctx->pc = 0x1D13BCu;
            goto label_1d13bc;
        }
    }
    ctx->pc = 0x1D1158u;
label_1d1158:
    // 0x1d1158: 0x8fc4002c  lw          $a0, 0x2C($fp)
    ctx->pc = 0x1d1158u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 44)));
    // 0x1d115c: 0xc07a37a  jal         func_1E8DE8
    ctx->pc = 0x1D115Cu;
    SET_GPR_U32(ctx, 31, 0x1D1164u);
    ctx->pc = 0x1E8DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E8DE8u, 0x1D115Cu, 0x1D1164u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D1164u;
label_1d1164:
    // 0x1d1164: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x1d1164u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d1168: 0x15e00003  bnez        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x1D1168u;
    {
        const bool branch_taken_0x1d1168 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d1168) {
            ctx->pc = 0x1D1178u;
            goto label_1d1178;
        }
    }
    ctx->pc = 0x1D1170u;
    // 0x1d1170: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x1D1170u;
    {
        const bool branch_taken_0x1d1170 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d1170) {
            ctx->pc = 0x1D11B0u;
            goto label_1d11b0;
        }
    }
    ctx->pc = 0x1D1178u;
label_1d1178:
    // 0x1d1178: 0xafc0003c  sw          $zero, 0x3C($fp)
    ctx->pc = 0x1d1178u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 60), GPR_U32(ctx, 0));
label_1d117c:
    // 0x1d117c: 0x8fcf003c  lw          $t7, 0x3C($fp)
    ctx->pc = 0x1d117cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 60)));
    // 0x1d1180: 0x3c0e000f  lui         $t6, 0xF
    ctx->pc = 0x1d1180u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)15 << 16));
    // 0x1d1184: 0x35ceffff  ori         $t6, $t6, 0xFFFF
    ctx->pc = 0x1d1184u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | (uint64_t)(uint16_t)65535);
    // 0x1d1188: 0x1cf782a  slt         $t7, $t6, $t7
    ctx->pc = 0x1d1188u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 14) < (int64_t)GPR_S64(ctx, 15)) ? 1 : 0);
    // 0x1d118c: 0x11e00003  beqz        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x1D118Cu;
    {
        const bool branch_taken_0x1d118c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d118c) {
            ctx->pc = 0x1D119Cu;
            goto label_1d119c;
        }
    }
    ctx->pc = 0x1D1194u;
    // 0x1d1194: 0x1000fff0  b           . + 4 + (-0x10 << 2)
    ctx->pc = 0x1D1194u;
    {
        const bool branch_taken_0x1d1194 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d1194) {
            ctx->pc = 0x1D1158u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d1158;
        }
    }
    ctx->pc = 0x1D119Cu;
label_1d119c:
    // 0x1d119c: 0x8fcf003c  lw          $t7, 0x3C($fp)
    ctx->pc = 0x1d119cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 60)));
    // 0x1d11a0: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x1d11a0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x1d11a4: 0xafcf003c  sw          $t7, 0x3C($fp)
    ctx->pc = 0x1d11a4u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 60), GPR_U32(ctx, 15));
    // 0x1d11a8: 0x1000fff4  b           . + 4 + (-0xC << 2)
    ctx->pc = 0x1D11A8u;
    {
        const bool branch_taken_0x1d11a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d11a8) {
            ctx->pc = 0x1D117Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d117c;
        }
    }
    ctx->pc = 0x1D11B0u;
label_1d11b0:
    // 0x1d11b0: 0x27cf0024  addiu       $t7, $fp, 0x24
    ctx->pc = 0x1d11b0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 30), 36));
    // 0x1d11b4: 0x27ce0028  addiu       $t6, $fp, 0x28
    ctx->pc = 0x1d11b4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 30), 40));
    // 0x1d11b8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1d11b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d11bc: 0x1e0282d  daddu       $a1, $t7, $zero
    ctx->pc = 0x1d11bcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d11c0: 0x1c0302d  daddu       $a2, $t6, $zero
    ctx->pc = 0x1d11c0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d11c4: 0xc07a4b2  jal         func_1E92C8
    ctx->pc = 0x1D11C4u;
    SET_GPR_U32(ctx, 31, 0x1D11CCu);
    ctx->pc = 0x1E92C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E92C8u, 0x1D11C4u, 0x1D11CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D11CCu;
label_1d11cc:
    // 0x1d11cc: 0x8fcf0028  lw          $t7, 0x28($fp)
    ctx->pc = 0x1d11ccu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 40)));
    // 0x1d11d0: 0xafcf004c  sw          $t7, 0x4C($fp)
    ctx->pc = 0x1d11d0u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 76), GPR_U32(ctx, 15));
    // 0x1d11d4: 0x240ffffc  addiu       $t7, $zero, -0x4
    ctx->pc = 0x1d11d4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967292));
    // 0x1d11d8: 0x8fce004c  lw          $t6, 0x4C($fp)
    ctx->pc = 0x1d11d8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 76)));
    // 0x1d11dc: 0x11cf0019  beq         $t6, $t7, . + 4 + (0x19 << 2)
    ctx->pc = 0x1D11DCu;
    {
        const bool branch_taken_0x1d11dc = (GPR_U64(ctx, 14) == GPR_U64(ctx, 15));
        if (branch_taken_0x1d11dc) {
            ctx->pc = 0x1D1244u;
            goto label_1d1244;
        }
    }
    ctx->pc = 0x1D11E4u;
    // 0x1d11e4: 0x8fce004c  lw          $t6, 0x4C($fp)
    ctx->pc = 0x1d11e4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 76)));
    // 0x1d11e8: 0x29cffffd  slti        $t7, $t6, -0x3
    ctx->pc = 0x1d11e8u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 14) < (int64_t)(int32_t)4294967293) ? 1 : 0);
    // 0x1d11ec: 0x11e00007  beqz        $t7, . + 4 + (0x7 << 2)
    ctx->pc = 0x1D11ECu;
    {
        const bool branch_taken_0x1d11ec = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d11ec) {
            ctx->pc = 0x1D120Cu;
            goto label_1d120c;
        }
    }
    ctx->pc = 0x1D11F4u;
    // 0x1d11f4: 0x240ffffb  addiu       $t7, $zero, -0x5
    ctx->pc = 0x1d11f4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
    // 0x1d11f8: 0x8fce004c  lw          $t6, 0x4C($fp)
    ctx->pc = 0x1d11f8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 76)));
    // 0x1d11fc: 0x11cf0016  beq         $t6, $t7, . + 4 + (0x16 << 2)
    ctx->pc = 0x1D11FCu;
    {
        const bool branch_taken_0x1d11fc = (GPR_U64(ctx, 14) == GPR_U64(ctx, 15));
        if (branch_taken_0x1d11fc) {
            ctx->pc = 0x1D1258u;
            goto label_1d1258;
        }
    }
    ctx->pc = 0x1D1204u;
    // 0x1d1204: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x1D1204u;
    {
        const bool branch_taken_0x1d1204 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d1204) {
            ctx->pc = 0x1D126Cu;
            goto label_1d126c;
        }
    }
    ctx->pc = 0x1D120Cu;
label_1d120c:
    // 0x1d120c: 0x240ffffe  addiu       $t7, $zero, -0x2
    ctx->pc = 0x1d120cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
    // 0x1d1210: 0x8fce004c  lw          $t6, 0x4C($fp)
    ctx->pc = 0x1d1210u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 76)));
    // 0x1d1214: 0x11cf0006  beq         $t6, $t7, . + 4 + (0x6 << 2)
    ctx->pc = 0x1D1214u;
    {
        const bool branch_taken_0x1d1214 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 15));
        if (branch_taken_0x1d1214) {
            ctx->pc = 0x1D1230u;
            goto label_1d1230;
        }
    }
    ctx->pc = 0x1D121Cu;
    // 0x1d121c: 0x8fcf004c  lw          $t7, 0x4C($fp)
    ctx->pc = 0x1d121cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 76)));
    // 0x1d1220: 0x11e00017  beqz        $t7, . + 4 + (0x17 << 2)
    ctx->pc = 0x1D1220u;
    {
        const bool branch_taken_0x1d1220 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d1220) {
            ctx->pc = 0x1D1280u;
            goto label_1d1280;
        }
    }
    ctx->pc = 0x1D1228u;
    // 0x1d1228: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x1D1228u;
    {
        const bool branch_taken_0x1d1228 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d1228) {
            ctx->pc = 0x1D126Cu;
            goto label_1d126c;
        }
    }
    ctx->pc = 0x1D1230u;
label_1d1230:
    // 0x1d1230: 0x3c0ffdff  lui         $t7, 0xFDFF
    ctx->pc = 0x1d1230u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65023 << 16));
    // 0x1d1234: 0x35efffff  ori         $t7, $t7, 0xFFFF
    ctx->pc = 0x1d1234u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65535);
    // 0x1d1238: 0xafcf0020  sw          $t7, 0x20($fp)
    ctx->pc = 0x1d1238u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 32), GPR_U32(ctx, 15));
    // 0x1d123c: 0x100000c8  b           . + 4 + (0xC8 << 2)
    ctx->pc = 0x1D123Cu;
    {
        const bool branch_taken_0x1d123c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d123c) {
            ctx->pc = 0x1D1560u;
            goto label_1d1560;
        }
    }
    ctx->pc = 0x1D1244u;
label_1d1244:
    // 0x1d1244: 0x3c0ffdff  lui         $t7, 0xFDFF
    ctx->pc = 0x1d1244u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65023 << 16));
    // 0x1d1248: 0x35effff6  ori         $t7, $t7, 0xFFF6
    ctx->pc = 0x1d1248u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65526);
    // 0x1d124c: 0xafcf0020  sw          $t7, 0x20($fp)
    ctx->pc = 0x1d124cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 32), GPR_U32(ctx, 15));
    // 0x1d1250: 0x100000c3  b           . + 4 + (0xC3 << 2)
    ctx->pc = 0x1D1250u;
    {
        const bool branch_taken_0x1d1250 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d1250) {
            ctx->pc = 0x1D1560u;
            goto label_1d1560;
        }
    }
    ctx->pc = 0x1D1258u;
label_1d1258:
    // 0x1d1258: 0x3c0ffdff  lui         $t7, 0xFDFF
    ctx->pc = 0x1d1258u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65023 << 16));
    // 0x1d125c: 0x35effff8  ori         $t7, $t7, 0xFFF8
    ctx->pc = 0x1d125cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65528);
    // 0x1d1260: 0xafcf0020  sw          $t7, 0x20($fp)
    ctx->pc = 0x1d1260u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 32), GPR_U32(ctx, 15));
    // 0x1d1264: 0x100000be  b           . + 4 + (0xBE << 2)
    ctx->pc = 0x1D1264u;
    {
        const bool branch_taken_0x1d1264 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d1264) {
            ctx->pc = 0x1D1560u;
            goto label_1d1560;
        }
    }
    ctx->pc = 0x1D126Cu;
label_1d126c:
    // 0x1d126c: 0x3c0ffdff  lui         $t7, 0xFDFF
    ctx->pc = 0x1d126cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65023 << 16));
    // 0x1d1270: 0x35effffb  ori         $t7, $t7, 0xFFFB
    ctx->pc = 0x1d1270u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65531);
    // 0x1d1274: 0xafcf0020  sw          $t7, 0x20($fp)
    ctx->pc = 0x1d1274u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 32), GPR_U32(ctx, 15));
    // 0x1d1278: 0x100000b9  b           . + 4 + (0xB9 << 2)
    ctx->pc = 0x1D1278u;
    {
        const bool branch_taken_0x1d1278 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d1278) {
            ctx->pc = 0x1D1560u;
            goto label_1d1560;
        }
    }
    ctx->pc = 0x1D1280u;
label_1d1280:
    // 0x1d1280: 0x8fcf0034  lw          $t7, 0x34($fp)
    ctx->pc = 0x1d1280u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 52)));
    // 0x1d1284: 0x11e00048  beqz        $t7, . + 4 + (0x48 << 2)
    ctx->pc = 0x1D1284u;
    {
        const bool branch_taken_0x1d1284 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d1284) {
            ctx->pc = 0x1D13A8u;
            goto label_1d13a8;
        }
    }
    ctx->pc = 0x1D128Cu;
label_1d128c:
    // 0x1d128c: 0x8fc40000  lw          $a0, 0x0($fp)
    ctx->pc = 0x1d128cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x1d1290: 0x8fc50004  lw          $a1, 0x4($fp)
    ctx->pc = 0x1d1290u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x1d1294: 0x8fc60008  lw          $a2, 0x8($fp)
    ctx->pc = 0x1d1294u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x1d1298: 0xc07a672  jal         func_1E99C8
    ctx->pc = 0x1D1298u;
    SET_GPR_U32(ctx, 31, 0x1D12A0u);
    ctx->pc = 0x1E99C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E99C8u, 0x1D1298u, 0x1D12A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D12A0u;
label_1d12a0:
    // 0x1d12a0: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x1d12a0u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d12a4: 0x15e00003  bnez        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x1D12A4u;
    {
        const bool branch_taken_0x1d12a4 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d12a4) {
            ctx->pc = 0x1D12B4u;
            goto label_1d12b4;
        }
    }
    ctx->pc = 0x1D12ACu;
    // 0x1d12ac: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x1D12ACu;
    {
        const bool branch_taken_0x1d12ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d12ac) {
            ctx->pc = 0x1D12ECu;
            goto label_1d12ec;
        }
    }
    ctx->pc = 0x1D12B4u;
label_1d12b4:
    // 0x1d12b4: 0xafc0003c  sw          $zero, 0x3C($fp)
    ctx->pc = 0x1d12b4u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 60), GPR_U32(ctx, 0));
label_1d12b8:
    // 0x1d12b8: 0x8fcf003c  lw          $t7, 0x3C($fp)
    ctx->pc = 0x1d12b8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 60)));
    // 0x1d12bc: 0x3c0e000f  lui         $t6, 0xF
    ctx->pc = 0x1d12bcu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)15 << 16));
    // 0x1d12c0: 0x35ceffff  ori         $t6, $t6, 0xFFFF
    ctx->pc = 0x1d12c0u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | (uint64_t)(uint16_t)65535);
    // 0x1d12c4: 0x1cf782a  slt         $t7, $t6, $t7
    ctx->pc = 0x1d12c4u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 14) < (int64_t)GPR_S64(ctx, 15)) ? 1 : 0);
    // 0x1d12c8: 0x11e00003  beqz        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x1D12C8u;
    {
        const bool branch_taken_0x1d12c8 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d12c8) {
            ctx->pc = 0x1D12D8u;
            goto label_1d12d8;
        }
    }
    ctx->pc = 0x1D12D0u;
    // 0x1d12d0: 0x1000ffee  b           . + 4 + (-0x12 << 2)
    ctx->pc = 0x1D12D0u;
    {
        const bool branch_taken_0x1d12d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d12d0) {
            ctx->pc = 0x1D128Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d128c;
        }
    }
    ctx->pc = 0x1D12D8u;
label_1d12d8:
    // 0x1d12d8: 0x8fcf003c  lw          $t7, 0x3C($fp)
    ctx->pc = 0x1d12d8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 60)));
    // 0x1d12dc: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x1d12dcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x1d12e0: 0xafcf003c  sw          $t7, 0x3C($fp)
    ctx->pc = 0x1d12e0u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 60), GPR_U32(ctx, 15));
    // 0x1d12e4: 0x1000fff4  b           . + 4 + (-0xC << 2)
    ctx->pc = 0x1D12E4u;
    {
        const bool branch_taken_0x1d12e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d12e4) {
            ctx->pc = 0x1D12B8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d12b8;
        }
    }
    ctx->pc = 0x1D12ECu;
label_1d12ec:
    // 0x1d12ec: 0x27cf0024  addiu       $t7, $fp, 0x24
    ctx->pc = 0x1d12ecu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 30), 36));
    // 0x1d12f0: 0x27ce0028  addiu       $t6, $fp, 0x28
    ctx->pc = 0x1d12f0u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 30), 40));
    // 0x1d12f4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1d12f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d12f8: 0x1e0282d  daddu       $a1, $t7, $zero
    ctx->pc = 0x1d12f8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d12fc: 0x1c0302d  daddu       $a2, $t6, $zero
    ctx->pc = 0x1d12fcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d1300: 0xc07a4b2  jal         func_1E92C8
    ctx->pc = 0x1D1300u;
    SET_GPR_U32(ctx, 31, 0x1D1308u);
    ctx->pc = 0x1E92C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E92C8u, 0x1D1300u, 0x1D1308u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D1308u;
label_1d1308:
    // 0x1d1308: 0x8fcf0028  lw          $t7, 0x28($fp)
    ctx->pc = 0x1d1308u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 40)));
    // 0x1d130c: 0x25ef0006  addiu       $t7, $t7, 0x6
    ctx->pc = 0x1d130cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 6));
    // 0x1d1310: 0xafcf0050  sw          $t7, 0x50($fp)
    ctx->pc = 0x1d1310u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 80), GPR_U32(ctx, 15));
    // 0x1d1314: 0x8fce0050  lw          $t6, 0x50($fp)
    ctx->pc = 0x1d1314u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 80)));
    // 0x1d1318: 0x2dcf0007  sltiu       $t7, $t6, 0x7
    ctx->pc = 0x1d1318u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 14) < (uint64_t)(int64_t)(int32_t)7) ? 1 : 0);
    // 0x1d131c: 0x11e0001d  beqz        $t7, . + 4 + (0x1D << 2)
    ctx->pc = 0x1D131Cu;
    {
        const bool branch_taken_0x1d131c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d131c) {
            ctx->pc = 0x1D1394u;
            goto label_1d1394;
        }
    }
    ctx->pc = 0x1D1324u;
    // 0x1d1324: 0x8fcf0050  lw          $t7, 0x50($fp)
    ctx->pc = 0x1d1324u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 80)));
    // 0x1d1328: 0xf7080  sll         $t6, $t7, 2
    ctx->pc = 0x1d1328u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 15), 2));
    // 0x1d132c: 0x3c0f0037  lui         $t7, 0x37
    ctx->pc = 0x1d132cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
    // 0x1d1330: 0x25efee84  addiu       $t7, $t7, -0x117C
    ctx->pc = 0x1d1330u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294962820));
    // 0x1d1334: 0x1cf7821  addu        $t7, $t6, $t7
    ctx->pc = 0x1d1334u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x1d1338: 0x8def0000  lw          $t7, 0x0($t7)
    ctx->pc = 0x1d1338u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x1d133c: 0x1e00008  jr          $t7
    ctx->pc = 0x1D133Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x1D1344u: goto label_1d1344;
            case 0x1D1358u: goto label_1d1358;
            case 0x1D136Cu: goto label_1d136c;
            case 0x1D1380u: goto label_1d1380;
            case 0x1D1394u: goto label_1d1394;
            case 0x1D13BCu: goto label_1d13bc;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D133Cu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x1D1344u;
label_1d1344:
    // 0x1d1344: 0x3c0ffdff  lui         $t7, 0xFDFF
    ctx->pc = 0x1d1344u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65023 << 16));
    // 0x1d1348: 0x35efffff  ori         $t7, $t7, 0xFFFF
    ctx->pc = 0x1d1348u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65535);
    // 0x1d134c: 0xafcf0020  sw          $t7, 0x20($fp)
    ctx->pc = 0x1d134cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 32), GPR_U32(ctx, 15));
    // 0x1d1350: 0x10000083  b           . + 4 + (0x83 << 2)
    ctx->pc = 0x1D1350u;
    {
        const bool branch_taken_0x1d1350 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d1350) {
            ctx->pc = 0x1D1560u;
            goto label_1d1560;
        }
    }
    ctx->pc = 0x1D1358u;
label_1d1358:
    // 0x1d1358: 0x3c0ffdff  lui         $t7, 0xFDFF
    ctx->pc = 0x1d1358u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65023 << 16));
    // 0x1d135c: 0x35effffa  ori         $t7, $t7, 0xFFFA
    ctx->pc = 0x1d135cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65530);
    // 0x1d1360: 0xafcf0020  sw          $t7, 0x20($fp)
    ctx->pc = 0x1d1360u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 32), GPR_U32(ctx, 15));
    // 0x1d1364: 0x1000007e  b           . + 4 + (0x7E << 2)
    ctx->pc = 0x1D1364u;
    {
        const bool branch_taken_0x1d1364 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d1364) {
            ctx->pc = 0x1D1560u;
            goto label_1d1560;
        }
    }
    ctx->pc = 0x1D136Cu;
label_1d136c:
    // 0x1d136c: 0x3c0ffdff  lui         $t7, 0xFDFF
    ctx->pc = 0x1d136cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65023 << 16));
    // 0x1d1370: 0x35effff8  ori         $t7, $t7, 0xFFF8
    ctx->pc = 0x1d1370u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65528);
    // 0x1d1374: 0xafcf0020  sw          $t7, 0x20($fp)
    ctx->pc = 0x1d1374u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 32), GPR_U32(ctx, 15));
    // 0x1d1378: 0x10000079  b           . + 4 + (0x79 << 2)
    ctx->pc = 0x1D1378u;
    {
        const bool branch_taken_0x1d1378 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d1378) {
            ctx->pc = 0x1D1560u;
            goto label_1d1560;
        }
    }
    ctx->pc = 0x1D1380u;
label_1d1380:
    // 0x1d1380: 0x3c0ffdff  lui         $t7, 0xFDFF
    ctx->pc = 0x1d1380u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65023 << 16));
    // 0x1d1384: 0x35effff7  ori         $t7, $t7, 0xFFF7
    ctx->pc = 0x1d1384u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65527);
    // 0x1d1388: 0xafcf0020  sw          $t7, 0x20($fp)
    ctx->pc = 0x1d1388u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 32), GPR_U32(ctx, 15));
    // 0x1d138c: 0x10000074  b           . + 4 + (0x74 << 2)
    ctx->pc = 0x1D138Cu;
    {
        const bool branch_taken_0x1d138c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d138c) {
            ctx->pc = 0x1D1560u;
            goto label_1d1560;
        }
    }
    ctx->pc = 0x1D1394u;
label_1d1394:
    // 0x1d1394: 0x3c0ffdff  lui         $t7, 0xFDFF
    ctx->pc = 0x1d1394u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65023 << 16));
    // 0x1d1398: 0x35effffb  ori         $t7, $t7, 0xFFFB
    ctx->pc = 0x1d1398u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65531);
    // 0x1d139c: 0xafcf0020  sw          $t7, 0x20($fp)
    ctx->pc = 0x1d139cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 32), GPR_U32(ctx, 15));
    // 0x1d13a0: 0x1000006f  b           . + 4 + (0x6F << 2)
    ctx->pc = 0x1D13A0u;
    {
        const bool branch_taken_0x1d13a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d13a0) {
            ctx->pc = 0x1D1560u;
            goto label_1d1560;
        }
    }
    ctx->pc = 0x1D13A8u;
label_1d13a8:
    // 0x1d13a8: 0x3c0ffdff  lui         $t7, 0xFDFF
    ctx->pc = 0x1d13a8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65023 << 16));
    // 0x1d13ac: 0x35effffd  ori         $t7, $t7, 0xFFFD
    ctx->pc = 0x1d13acu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65533);
    // 0x1d13b0: 0xafcf0020  sw          $t7, 0x20($fp)
    ctx->pc = 0x1d13b0u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 32), GPR_U32(ctx, 15));
    // 0x1d13b4: 0x1000006a  b           . + 4 + (0x6A << 2)
    ctx->pc = 0x1D13B4u;
    {
        const bool branch_taken_0x1d13b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d13b4) {
            ctx->pc = 0x1D1560u;
            goto label_1d1560;
        }
    }
    ctx->pc = 0x1D13BCu;
label_1d13bc:
    // 0x1d13bc: 0x8fcf001c  lw          $t7, 0x1C($fp)
    ctx->pc = 0x1d13bcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 28)));
    // 0x1d13c0: 0x35ef0200  ori         $t7, $t7, 0x200
    ctx->pc = 0x1d13c0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)512);
    // 0x1d13c4: 0xafcf001c  sw          $t7, 0x1C($fp)
    ctx->pc = 0x1d13c4u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 28), GPR_U32(ctx, 15));
label_1d13c8:
    // 0x1d13c8: 0x8fc40000  lw          $a0, 0x0($fp)
    ctx->pc = 0x1d13c8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x1d13cc: 0x8fc50004  lw          $a1, 0x4($fp)
    ctx->pc = 0x1d13ccu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x1d13d0: 0x8fc60008  lw          $a2, 0x8($fp)
    ctx->pc = 0x1d13d0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x1d13d4: 0x8fc7001c  lw          $a3, 0x1C($fp)
    ctx->pc = 0x1d13d4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 28)));
    // 0x1d13d8: 0xc07a322  jal         func_1E8C88
    ctx->pc = 0x1D13D8u;
    SET_GPR_U32(ctx, 31, 0x1D13E0u);
    ctx->pc = 0x1E8C88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E8C88u, 0x1D13D8u, 0x1D13E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D13E0u;
label_1d13e0:
    // 0x1d13e0: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x1d13e0u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d13e4: 0x15e00003  bnez        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x1D13E4u;
    {
        const bool branch_taken_0x1d13e4 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d13e4) {
            ctx->pc = 0x1D13F4u;
            goto label_1d13f4;
        }
    }
    ctx->pc = 0x1D13ECu;
    // 0x1d13ec: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x1D13ECu;
    {
        const bool branch_taken_0x1d13ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d13ec) {
            ctx->pc = 0x1D142Cu;
            goto label_1d142c;
        }
    }
    ctx->pc = 0x1D13F4u;
label_1d13f4:
    // 0x1d13f4: 0xafc0003c  sw          $zero, 0x3C($fp)
    ctx->pc = 0x1d13f4u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 60), GPR_U32(ctx, 0));
label_1d13f8:
    // 0x1d13f8: 0x8fcf003c  lw          $t7, 0x3C($fp)
    ctx->pc = 0x1d13f8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 60)));
    // 0x1d13fc: 0x3c0e000f  lui         $t6, 0xF
    ctx->pc = 0x1d13fcu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)15 << 16));
    // 0x1d1400: 0x35ceffff  ori         $t6, $t6, 0xFFFF
    ctx->pc = 0x1d1400u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | (uint64_t)(uint16_t)65535);
    // 0x1d1404: 0x1cf782a  slt         $t7, $t6, $t7
    ctx->pc = 0x1d1404u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 14) < (int64_t)GPR_S64(ctx, 15)) ? 1 : 0);
    // 0x1d1408: 0x11e00003  beqz        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x1D1408u;
    {
        const bool branch_taken_0x1d1408 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d1408) {
            ctx->pc = 0x1D1418u;
            goto label_1d1418;
        }
    }
    ctx->pc = 0x1D1410u;
    // 0x1d1410: 0x1000ffed  b           . + 4 + (-0x13 << 2)
    ctx->pc = 0x1D1410u;
    {
        const bool branch_taken_0x1d1410 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d1410) {
            ctx->pc = 0x1D13C8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d13c8;
        }
    }
    ctx->pc = 0x1D1418u;
label_1d1418:
    // 0x1d1418: 0x8fcf003c  lw          $t7, 0x3C($fp)
    ctx->pc = 0x1d1418u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 60)));
    // 0x1d141c: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x1d141cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x1d1420: 0xafcf003c  sw          $t7, 0x3C($fp)
    ctx->pc = 0x1d1420u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 60), GPR_U32(ctx, 15));
    // 0x1d1424: 0x1000fff4  b           . + 4 + (-0xC << 2)
    ctx->pc = 0x1D1424u;
    {
        const bool branch_taken_0x1d1424 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d1424) {
            ctx->pc = 0x1D13F8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d13f8;
        }
    }
    ctx->pc = 0x1D142Cu;
label_1d142c:
    // 0x1d142c: 0x27cf0024  addiu       $t7, $fp, 0x24
    ctx->pc = 0x1d142cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 30), 36));
    // 0x1d1430: 0x27ce0028  addiu       $t6, $fp, 0x28
    ctx->pc = 0x1d1430u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 30), 40));
    // 0x1d1434: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1d1434u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d1438: 0x1e0282d  daddu       $a1, $t7, $zero
    ctx->pc = 0x1d1438u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d143c: 0x1c0302d  daddu       $a2, $t6, $zero
    ctx->pc = 0x1d143cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d1440: 0xc07a4b2  jal         func_1E92C8
    ctx->pc = 0x1D1440u;
    SET_GPR_U32(ctx, 31, 0x1D1448u);
    ctx->pc = 0x1E92C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E92C8u, 0x1D1440u, 0x1D1448u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D1448u;
label_1d1448:
    // 0x1d1448: 0x8fcf0028  lw          $t7, 0x28($fp)
    ctx->pc = 0x1d1448u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 40)));
    // 0x1d144c: 0xafcf0054  sw          $t7, 0x54($fp)
    ctx->pc = 0x1d144cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 84), GPR_U32(ctx, 15));
    // 0x1d1450: 0x240ffffc  addiu       $t7, $zero, -0x4
    ctx->pc = 0x1d1450u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967292));
    // 0x1d1454: 0x8fce0054  lw          $t6, 0x54($fp)
    ctx->pc = 0x1d1454u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 84)));
    // 0x1d1458: 0x11cf0024  beq         $t6, $t7, . + 4 + (0x24 << 2)
    ctx->pc = 0x1D1458u;
    {
        const bool branch_taken_0x1d1458 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 15));
        if (branch_taken_0x1d1458) {
            ctx->pc = 0x1D14ECu;
            goto label_1d14ec;
        }
    }
    ctx->pc = 0x1D1460u;
    // 0x1d1460: 0x8fce0054  lw          $t6, 0x54($fp)
    ctx->pc = 0x1d1460u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 84)));
    // 0x1d1464: 0x29cffffd  slti        $t7, $t6, -0x3
    ctx->pc = 0x1d1464u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 14) < (int64_t)(int32_t)4294967293) ? 1 : 0);
    // 0x1d1468: 0x11e00007  beqz        $t7, . + 4 + (0x7 << 2)
    ctx->pc = 0x1D1468u;
    {
        const bool branch_taken_0x1d1468 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d1468) {
            ctx->pc = 0x1D1488u;
            goto label_1d1488;
        }
    }
    ctx->pc = 0x1D1470u;
    // 0x1d1470: 0x240ffffb  addiu       $t7, $zero, -0x5
    ctx->pc = 0x1d1470u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
    // 0x1d1474: 0x8fce0054  lw          $t6, 0x54($fp)
    ctx->pc = 0x1d1474u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 84)));
    // 0x1d1478: 0x11cf0017  beq         $t6, $t7, . + 4 + (0x17 << 2)
    ctx->pc = 0x1D1478u;
    {
        const bool branch_taken_0x1d1478 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 15));
        if (branch_taken_0x1d1478) {
            ctx->pc = 0x1D14D8u;
            goto label_1d14d8;
        }
    }
    ctx->pc = 0x1D1480u;
    // 0x1d1480: 0x1000001f  b           . + 4 + (0x1F << 2)
    ctx->pc = 0x1D1480u;
    {
        const bool branch_taken_0x1d1480 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d1480) {
            ctx->pc = 0x1D1500u;
            goto label_1d1500;
        }
    }
    ctx->pc = 0x1D1488u;
label_1d1488:
    // 0x1d1488: 0x240ffffd  addiu       $t7, $zero, -0x3
    ctx->pc = 0x1d1488u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967293));
    // 0x1d148c: 0x8fce0054  lw          $t6, 0x54($fp)
    ctx->pc = 0x1d148cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 84)));
    // 0x1d1490: 0x11cf000c  beq         $t6, $t7, . + 4 + (0xC << 2)
    ctx->pc = 0x1D1490u;
    {
        const bool branch_taken_0x1d1490 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 15));
        if (branch_taken_0x1d1490) {
            ctx->pc = 0x1D14C4u;
            goto label_1d14c4;
        }
    }
    ctx->pc = 0x1D1498u;
    // 0x1d1498: 0x240ffffe  addiu       $t7, $zero, -0x2
    ctx->pc = 0x1d1498u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
    // 0x1d149c: 0x8fce0054  lw          $t6, 0x54($fp)
    ctx->pc = 0x1d149cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 84)));
    // 0x1d14a0: 0x11cf0003  beq         $t6, $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x1D14A0u;
    {
        const bool branch_taken_0x1d14a0 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 15));
        if (branch_taken_0x1d14a0) {
            ctx->pc = 0x1D14B0u;
            goto label_1d14b0;
        }
    }
    ctx->pc = 0x1D14A8u;
    // 0x1d14a8: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x1D14A8u;
    {
        const bool branch_taken_0x1d14a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d14a8) {
            ctx->pc = 0x1D1500u;
            goto label_1d1500;
        }
    }
    ctx->pc = 0x1D14B0u;
label_1d14b0:
    // 0x1d14b0: 0x3c0ffdff  lui         $t7, 0xFDFF
    ctx->pc = 0x1d14b0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65023 << 16));
    // 0x1d14b4: 0x35efffff  ori         $t7, $t7, 0xFFFF
    ctx->pc = 0x1d14b4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65535);
    // 0x1d14b8: 0xafcf0020  sw          $t7, 0x20($fp)
    ctx->pc = 0x1d14b8u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 32), GPR_U32(ctx, 15));
    // 0x1d14bc: 0x10000028  b           . + 4 + (0x28 << 2)
    ctx->pc = 0x1D14BCu;
    {
        const bool branch_taken_0x1d14bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d14bc) {
            ctx->pc = 0x1D1560u;
            goto label_1d1560;
        }
    }
    ctx->pc = 0x1D14C4u;
label_1d14c4:
    // 0x1d14c4: 0x3c0ffdff  lui         $t7, 0xFDFF
    ctx->pc = 0x1d14c4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65023 << 16));
    // 0x1d14c8: 0x35effffe  ori         $t7, $t7, 0xFFFE
    ctx->pc = 0x1d14c8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65534);
    // 0x1d14cc: 0xafcf0020  sw          $t7, 0x20($fp)
    ctx->pc = 0x1d14ccu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 32), GPR_U32(ctx, 15));
    // 0x1d14d0: 0x10000023  b           . + 4 + (0x23 << 2)
    ctx->pc = 0x1D14D0u;
    {
        const bool branch_taken_0x1d14d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d14d0) {
            ctx->pc = 0x1D1560u;
            goto label_1d1560;
        }
    }
    ctx->pc = 0x1D14D8u;
label_1d14d8:
    // 0x1d14d8: 0x3c0ffdff  lui         $t7, 0xFDFF
    ctx->pc = 0x1d14d8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65023 << 16));
    // 0x1d14dc: 0x35effff8  ori         $t7, $t7, 0xFFF8
    ctx->pc = 0x1d14dcu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65528);
    // 0x1d14e0: 0xafcf0020  sw          $t7, 0x20($fp)
    ctx->pc = 0x1d14e0u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 32), GPR_U32(ctx, 15));
    // 0x1d14e4: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x1D14E4u;
    {
        const bool branch_taken_0x1d14e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d14e4) {
            ctx->pc = 0x1D1560u;
            goto label_1d1560;
        }
    }
    ctx->pc = 0x1D14ECu;
label_1d14ec:
    // 0x1d14ec: 0x3c0ffeff  lui         $t7, 0xFEFF
    ctx->pc = 0x1d14ecu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65279 << 16));
    // 0x1d14f0: 0x35effffe  ori         $t7, $t7, 0xFFFE
    ctx->pc = 0x1d14f0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65534);
    // 0x1d14f4: 0xafcf0020  sw          $t7, 0x20($fp)
    ctx->pc = 0x1d14f4u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 32), GPR_U32(ctx, 15));
    // 0x1d14f8: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x1D14F8u;
    {
        const bool branch_taken_0x1d14f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d14f8) {
            ctx->pc = 0x1D1560u;
            goto label_1d1560;
        }
    }
    ctx->pc = 0x1D1500u;
label_1d1500:
    // 0x1d1500: 0x8fcf0028  lw          $t7, 0x28($fp)
    ctx->pc = 0x1d1500u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 40)));
    // 0x1d1504: 0x5e00005  bltz        $t7, . + 4 + (0x5 << 2)
    ctx->pc = 0x1D1504u;
    {
        const bool branch_taken_0x1d1504 = (GPR_S64(ctx, 15) < 0);
        if (branch_taken_0x1d1504) {
            ctx->pc = 0x1D151Cu;
            goto label_1d151c;
        }
    }
    ctx->pc = 0x1D150Cu;
    // 0x1d150c: 0x8fcf0028  lw          $t7, 0x28($fp)
    ctx->pc = 0x1d150cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 40)));
    // 0x1d1510: 0xafcf0020  sw          $t7, 0x20($fp)
    ctx->pc = 0x1d1510u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 32), GPR_U32(ctx, 15));
    // 0x1d1514: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x1D1514u;
    {
        const bool branch_taken_0x1d1514 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d1514) {
            ctx->pc = 0x1D1560u;
            goto label_1d1560;
        }
    }
    ctx->pc = 0x1D151Cu;
label_1d151c:
    // 0x1d151c: 0x3c0ffdff  lui         $t7, 0xFDFF
    ctx->pc = 0x1d151cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65023 << 16));
    // 0x1d1520: 0x35effffb  ori         $t7, $t7, 0xFFFB
    ctx->pc = 0x1d1520u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65531);
    // 0x1d1524: 0xafcf0020  sw          $t7, 0x20($fp)
    ctx->pc = 0x1d1524u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 32), GPR_U32(ctx, 15));
    // 0x1d1528: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x1D1528u;
    {
        const bool branch_taken_0x1d1528 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d1528) {
            ctx->pc = 0x1D1560u;
            goto label_1d1560;
        }
    }
    ctx->pc = 0x1D1530u;
label_1d1530:
    // 0x1d1530: 0x8fcf0038  lw          $t7, 0x38($fp)
    ctx->pc = 0x1d1530u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 56)));
    // 0x1d1534: 0x8def0008  lw          $t7, 0x8($t7)
    ctx->pc = 0x1d1534u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 8)));
    // 0x1d1538: 0x15e00006  bnez        $t7, . + 4 + (0x6 << 2)
    ctx->pc = 0x1D1538u;
    {
        const bool branch_taken_0x1d1538 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d1538) {
            ctx->pc = 0x1D1554u;
            goto label_1d1554;
        }
    }
    ctx->pc = 0x1D1540u;
    // 0x1d1540: 0x3c0ffdff  lui         $t7, 0xFDFF
    ctx->pc = 0x1d1540u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65023 << 16));
    // 0x1d1544: 0x35effff5  ori         $t7, $t7, 0xFFF5
    ctx->pc = 0x1d1544u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65525);
    // 0x1d1548: 0xafcf0020  sw          $t7, 0x20($fp)
    ctx->pc = 0x1d1548u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 32), GPR_U32(ctx, 15));
    // 0x1d154c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1D154Cu;
    {
        const bool branch_taken_0x1d154c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d154c) {
            ctx->pc = 0x1D1560u;
            goto label_1d1560;
        }
    }
    ctx->pc = 0x1D1554u;
label_1d1554:
    // 0x1d1554: 0x3c0ffdff  lui         $t7, 0xFDFF
    ctx->pc = 0x1d1554u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65023 << 16));
    // 0x1d1558: 0x35effffa  ori         $t7, $t7, 0xFFFA
    ctx->pc = 0x1d1558u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65530);
    // 0x1d155c: 0xafcf0020  sw          $t7, 0x20($fp)
    ctx->pc = 0x1d155cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 32), GPR_U32(ctx, 15));
label_1d1560:
    // 0x1d1560: 0x8f84a160  lw          $a0, -0x5EA0($gp)
    ctx->pc = 0x1d1560u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943072)));
    // 0x1d1564: 0xc082910  jal         func_20A440
    ctx->pc = 0x1D1564u;
    SET_GPR_U32(ctx, 31, 0x1D156Cu);
    ctx->pc = 0x20A440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A440u, 0x1D1564u, 0x1D156Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D156Cu;
label_1d156c:
    // 0x1d156c: 0x8fcf0020  lw          $t7, 0x20($fp)
    ctx->pc = 0x1d156cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 32)));
    // 0x1d1570: 0x1e0102d  daddu       $v0, $t7, $zero
    ctx->pc = 0x1d1570u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d1574: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x1d1574u;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d1578: 0xdfbe0060  ld          $fp, 0x60($sp)
    ctx->pc = 0x1d1578u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1d157c: 0xdfbf0068  ld          $ra, 0x68($sp)
    ctx->pc = 0x1d157cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 104)));
    // 0x1d1580: 0x27bd0070  addiu       $sp, $sp, 0x70
    ctx->pc = 0x1d1580u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x1d1584: 0x3e00008  jr          $ra
    ctx->pc = 0x1D1584u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D1584u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D158Cu;
}
