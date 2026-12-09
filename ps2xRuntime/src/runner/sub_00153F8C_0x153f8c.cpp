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

// Function: sub_00153F8C
// Address: 0x153f8c - 0x154104
void sub_00153F8C_0x153f8c(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00153F8C_0x153f8c");
#endif

    switch (ctx->pc) {
        case 0x153f8cu: goto label_153f8c;
        case 0x153f90u: goto label_153f90;
        case 0x153f94u: goto label_153f94;
        case 0x153f98u: goto label_153f98;
        case 0x153f9cu: goto label_153f9c;
        case 0x153fa0u: goto label_153fa0;
        case 0x153fa4u: goto label_153fa4;
        case 0x153fa8u: goto label_153fa8;
        case 0x153facu: goto label_153fac;
        case 0x153fb0u: goto label_153fb0;
        case 0x153fb4u: goto label_153fb4;
        case 0x153fb8u: goto label_153fb8;
        case 0x153fbcu: goto label_153fbc;
        case 0x153fc0u: goto label_153fc0;
        case 0x153fc4u: goto label_153fc4;
        case 0x153fc8u: goto label_153fc8;
        case 0x153fccu: goto label_153fcc;
        case 0x153fd0u: goto label_153fd0;
        case 0x153fd4u: goto label_153fd4;
        case 0x153fd8u: goto label_153fd8;
        case 0x153fdcu: goto label_153fdc;
        case 0x153fe0u: goto label_153fe0;
        case 0x153fe4u: goto label_153fe4;
        case 0x153fe8u: goto label_153fe8;
        case 0x153fecu: goto label_153fec;
        case 0x153ff0u: goto label_153ff0;
        case 0x153ff4u: goto label_153ff4;
        case 0x153ff8u: goto label_153ff8;
        case 0x153ffcu: goto label_153ffc;
        case 0x154000u: goto label_154000;
        case 0x154004u: goto label_154004;
        case 0x154008u: goto label_154008;
        case 0x15400cu: goto label_15400c;
        case 0x154010u: goto label_154010;
        case 0x154014u: goto label_154014;
        case 0x154018u: goto label_154018;
        case 0x15401cu: goto label_15401c;
        case 0x154020u: goto label_154020;
        case 0x154024u: goto label_154024;
        case 0x154028u: goto label_154028;
        case 0x15402cu: goto label_15402c;
        case 0x154030u: goto label_154030;
        case 0x154034u: goto label_154034;
        case 0x154038u: goto label_154038;
        case 0x15403cu: goto label_15403c;
        case 0x154040u: goto label_154040;
        case 0x154044u: goto label_154044;
        case 0x154048u: goto label_154048;
        case 0x15404cu: goto label_15404c;
        case 0x154050u: goto label_154050;
        case 0x154054u: goto label_154054;
        case 0x154058u: goto label_154058;
        case 0x15405cu: goto label_15405c;
        case 0x154060u: goto label_154060;
        case 0x154064u: goto label_154064;
        case 0x154068u: goto label_154068;
        case 0x15406cu: goto label_15406c;
        case 0x154070u: goto label_154070;
        case 0x154074u: goto label_154074;
        case 0x154078u: goto label_154078;
        case 0x15407cu: goto label_15407c;
        case 0x154080u: goto label_154080;
        case 0x154084u: goto label_154084;
        case 0x154088u: goto label_154088;
        case 0x15408cu: goto label_15408c;
        case 0x154090u: goto label_154090;
        case 0x154094u: goto label_154094;
        case 0x154098u: goto label_154098;
        case 0x15409cu: goto label_15409c;
        case 0x1540a0u: goto label_1540a0;
        case 0x1540a4u: goto label_1540a4;
        case 0x1540a8u: goto label_1540a8;
        case 0x1540acu: goto label_1540ac;
        case 0x1540b0u: goto label_1540b0;
        case 0x1540b4u: goto label_1540b4;
        case 0x1540b8u: goto label_1540b8;
        case 0x1540bcu: goto label_1540bc;
        case 0x1540c0u: goto label_1540c0;
        case 0x1540c4u: goto label_1540c4;
        case 0x1540c8u: goto label_1540c8;
        case 0x1540ccu: goto label_1540cc;
        case 0x1540d0u: goto label_1540d0;
        case 0x1540d4u: goto label_1540d4;
        case 0x1540d8u: goto label_1540d8;
        case 0x1540dcu: goto label_1540dc;
        case 0x1540e0u: goto label_1540e0;
        case 0x1540e4u: goto label_1540e4;
        case 0x1540e8u: goto label_1540e8;
        case 0x1540ecu: goto label_1540ec;
        case 0x1540f0u: goto label_1540f0;
        case 0x1540f4u: goto label_1540f4;
        case 0x1540f8u: goto label_1540f8;
        case 0x1540fcu: goto label_1540fc;
        case 0x154100u: goto label_154100;
        default: break;
    }

    ctx->pc = 0x153f8cu;

label_153f8c:
    // 0x153f8c: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x153f8cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_153f90:
    // 0x153f90: 0xffbe0020  sd          $fp, 0x20($sp)
    ctx->pc = 0x153f90u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 30));
label_153f94:
    // 0x153f94: 0xffbf0028  sd          $ra, 0x28($sp)
    ctx->pc = 0x153f94u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 31));
label_153f98:
    // 0x153f98: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x153f98u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_153f9c:
    // 0x153f9c: 0xafc40000  sw          $a0, 0x0($fp)
    ctx->pc = 0x153f9cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 4));
label_153fa0:
    // 0x153fa0: 0xafc50004  sw          $a1, 0x4($fp)
    ctx->pc = 0x153fa0u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 4), GPR_U32(ctx, 5));
label_153fa4:
    // 0x153fa4: 0xafc60008  sw          $a2, 0x8($fp)
    ctx->pc = 0x153fa4u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 8), GPR_U32(ctx, 6));
label_153fa8:
    // 0x153fa8: 0xafc7000c  sw          $a3, 0xC($fp)
    ctx->pc = 0x153fa8u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 12), GPR_U32(ctx, 7));
label_153fac:
    // 0x153fac: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x153facu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
label_153fb0:
    // 0x153fb0: 0x11e0000c  beqz        $t7, . + 4 + (0xC << 2)
label_153fb4:
    if (ctx->pc == 0x153FB4u) {
        ctx->pc = 0x153FB8u;
        goto label_153fb8;
    }
    ctx->pc = 0x153FB0u;
    {
        const bool branch_taken_0x153fb0 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x153fb0) {
            ctx->pc = 0x153FE4u;
            goto label_153fe4;
        }
    }
    ctx->pc = 0x153FB8u;
label_153fb8:
    // 0x153fb8: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x153fb8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
label_153fbc:
    // 0x153fbc: 0x81ee0000  lb          $t6, 0x0($t7)
    ctx->pc = 0x153fbcu;
    SET_GPR_S32(ctx, 14, (int8_t)READ8(ADD32(GPR_U32(ctx, 15), 0)));
label_153fc0:
    // 0x153fc0: 0x240f0031  addiu       $t7, $zero, 0x31
    ctx->pc = 0x153fc0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 49));
label_153fc4:
    // 0x153fc4: 0x15cf0007  bne         $t6, $t7, . + 4 + (0x7 << 2)
label_153fc8:
    if (ctx->pc == 0x153FC8u) {
        ctx->pc = 0x153FCCu;
        goto label_153fcc;
    }
    ctx->pc = 0x153FC4u;
    {
        const bool branch_taken_0x153fc4 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        if (branch_taken_0x153fc4) {
            ctx->pc = 0x153FE4u;
            goto label_153fe4;
        }
    }
    ctx->pc = 0x153FCCu;
label_153fcc:
    // 0x153fcc: 0x8fce000c  lw          $t6, 0xC($fp)
    ctx->pc = 0x153fccu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
label_153fd0:
    // 0x153fd0: 0x240f0048  addiu       $t7, $zero, 0x48
    ctx->pc = 0x153fd0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 72));
label_153fd4:
    // 0x153fd4: 0x15cf0003  bne         $t6, $t7, . + 4 + (0x3 << 2)
label_153fd8:
    if (ctx->pc == 0x153FD8u) {
        ctx->pc = 0x153FDCu;
        goto label_153fdc;
    }
    ctx->pc = 0x153FD4u;
    {
        const bool branch_taken_0x153fd4 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        if (branch_taken_0x153fd4) {
            ctx->pc = 0x153FE4u;
            goto label_153fe4;
        }
    }
    ctx->pc = 0x153FDCu;
label_153fdc:
    // 0x153fdc: 0x10000004  b           . + 4 + (0x4 << 2)
label_153fe0:
    if (ctx->pc == 0x153FE0u) {
        ctx->pc = 0x153FE4u;
        goto label_153fe4;
    }
    ctx->pc = 0x153FDCu;
    {
        const bool branch_taken_0x153fdc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x153fdc) {
            ctx->pc = 0x153FF0u;
            goto label_153ff0;
        }
    }
    ctx->pc = 0x153FE4u;
label_153fe4:
    // 0x153fe4: 0x240ffffa  addiu       $t7, $zero, -0x6
    ctx->pc = 0x153fe4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967290));
label_153fe8:
    // 0x153fe8: 0x10000040  b           . + 4 + (0x40 << 2)
label_153fec:
    if (ctx->pc == 0x153FECu) {
        ctx->pc = 0x153FECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x153FE8u;
        // 0x153fec: 0xafcf0018  sw          $t7, 0x18($fp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 30), 24), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x153FF0u;
        goto label_153ff0;
    }
    ctx->pc = 0x153FE8u;
    {
        const bool branch_taken_0x153fe8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x153FECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x153FE8u;
        // 0x153fec: 0xafcf0018  sw          $t7, 0x18($fp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 30), 24), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x153fe8) {
            ctx->pc = 0x1540ECu;
            goto label_1540ec;
        }
    }
    ctx->pc = 0x153FF0u;
label_153ff0:
    // 0x153ff0: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x153ff0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
label_153ff4:
    // 0x153ff4: 0x15e00004  bnez        $t7, . + 4 + (0x4 << 2)
label_153ff8:
    if (ctx->pc == 0x153FF8u) {
        ctx->pc = 0x153FFCu;
        goto label_153ffc;
    }
    ctx->pc = 0x153FF4u;
    {
        const bool branch_taken_0x153ff4 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x153ff4) {
            ctx->pc = 0x154008u;
            goto label_154008;
        }
    }
    ctx->pc = 0x153FFCu;
label_153ffc:
    // 0x153ffc: 0x240ffffe  addiu       $t7, $zero, -0x2
    ctx->pc = 0x153ffcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
label_154000:
    // 0x154000: 0x1000003a  b           . + 4 + (0x3A << 2)
label_154004:
    if (ctx->pc == 0x154004u) {
        ctx->pc = 0x154004u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x154000u;
        // 0x154004: 0xafcf0018  sw          $t7, 0x18($fp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 30), 24), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x154008u;
        goto label_154008;
    }
    ctx->pc = 0x154000u;
    {
        const bool branch_taken_0x154000 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x154004u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x154000u;
        // 0x154004: 0xafcf0018  sw          $t7, 0x18($fp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 30), 24), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x154000) {
            ctx->pc = 0x1540ECu;
            goto label_1540ec;
        }
    }
    ctx->pc = 0x154008u;
label_154008:
    // 0x154008: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x154008u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
label_15400c:
    // 0x15400c: 0xade00020  sw          $zero, 0x20($t7)
    ctx->pc = 0x15400cu;
    WRITE32(ADD32(GPR_U32(ctx, 15), 32), GPR_U32(ctx, 0));
label_154010:
    // 0x154010: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x154010u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
label_154014:
    // 0x154014: 0x8def0028  lw          $t7, 0x28($t7)
    ctx->pc = 0x154014u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 40)));
label_154018:
    // 0x154018: 0x15e00007  bnez        $t7, . + 4 + (0x7 << 2)
label_15401c:
    if (ctx->pc == 0x15401Cu) {
        ctx->pc = 0x154020u;
        goto label_154020;
    }
    ctx->pc = 0x154018u;
    {
        const bool branch_taken_0x154018 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x154018) {
            ctx->pc = 0x154038u;
            goto label_154038;
        }
    }
    ctx->pc = 0x154020u;
label_154020:
    // 0x154020: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x154020u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
label_154024:
    // 0x154024: 0x3c0e0016  lui         $t6, 0x16
    ctx->pc = 0x154024u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)22 << 16));
label_154028:
    // 0x154028: 0x25ce8b54  addiu       $t6, $t6, -0x74AC
    ctx->pc = 0x154028u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294937428));
label_15402c:
    // 0x15402c: 0xadee0028  sw          $t6, 0x28($t7)
    ctx->pc = 0x15402cu;
    WRITE32(ADD32(GPR_U32(ctx, 15), 40), GPR_U32(ctx, 14));
label_154030:
    // 0x154030: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x154030u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
label_154034:
    // 0x154034: 0xade00030  sw          $zero, 0x30($t7)
    ctx->pc = 0x154034u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 48), GPR_U32(ctx, 0));
label_154038:
    // 0x154038: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x154038u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
label_15403c:
    // 0x15403c: 0x8def002c  lw          $t7, 0x2C($t7)
    ctx->pc = 0x15403cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 44)));
label_154040:
    // 0x154040: 0x15e00005  bnez        $t7, . + 4 + (0x5 << 2)
label_154044:
    if (ctx->pc == 0x154044u) {
        ctx->pc = 0x154048u;
        goto label_154048;
    }
    ctx->pc = 0x154040u;
    {
        const bool branch_taken_0x154040 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x154040) {
            ctx->pc = 0x154058u;
            goto label_154058;
        }
    }
    ctx->pc = 0x154048u;
label_154048:
    // 0x154048: 0x8fce0000  lw          $t6, 0x0($fp)
    ctx->pc = 0x154048u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
label_15404c:
    // 0x15404c: 0x3c0f0016  lui         $t7, 0x16
    ctx->pc = 0x15404cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)22 << 16));
label_154050:
    // 0x154050: 0x25ef8ba0  addiu       $t7, $t7, -0x7460
    ctx->pc = 0x154050u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294937504));
label_154054:
    // 0x154054: 0xadcf002c  sw          $t7, 0x2C($t6)
    ctx->pc = 0x154054u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 44), GPR_U32(ctx, 15));
label_154058:
    // 0x154058: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x154058u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
label_15405c:
    // 0x15405c: 0x8fce0000  lw          $t6, 0x0($fp)
    ctx->pc = 0x15405cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
label_154060:
    // 0x154060: 0x8def0028  lw          $t7, 0x28($t7)
    ctx->pc = 0x154060u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 40)));
label_154064:
    // 0x154064: 0x8dc40030  lw          $a0, 0x30($t6)
    ctx->pc = 0x154064u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 48)));
label_154068:
    // 0x154068: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x154068u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_15406c:
    // 0x15406c: 0x1e0f809  jalr        $t7
label_154070:
    if (ctx->pc == 0x154070u) {
        ctx->pc = 0x154070u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15406Cu;
        // 0x154070: 0x24061bd8  addiu       $a2, $zero, 0x1BD8 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 7128));
        ctx->in_delay_slot = false;
        ctx->pc = 0x154074u;
        goto label_154074;
    }
    ctx->pc = 0x15406Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x154074u);
        ctx->pc = 0x154070u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15406Cu;
        // 0x154070: 0x24061bd8  addiu       $a2, $zero, 0x1BD8 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 7128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15406Cu, 0x154074u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x154074u;
label_154074:
    // 0x154074: 0xafc20014  sw          $v0, 0x14($fp)
    ctx->pc = 0x154074u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 20), GPR_U32(ctx, 2));
label_154078:
    // 0x154078: 0x8fcf0014  lw          $t7, 0x14($fp)
    ctx->pc = 0x154078u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 20)));
label_15407c:
    // 0x15407c: 0x15e00004  bnez        $t7, . + 4 + (0x4 << 2)
label_154080:
    if (ctx->pc == 0x154080u) {
        ctx->pc = 0x154084u;
        goto label_154084;
    }
    ctx->pc = 0x15407Cu;
    {
        const bool branch_taken_0x15407c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x15407c) {
            ctx->pc = 0x154090u;
            goto label_154090;
        }
    }
    ctx->pc = 0x154084u;
label_154084:
    // 0x154084: 0x240ffffc  addiu       $t7, $zero, -0x4
    ctx->pc = 0x154084u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967292));
label_154088:
    // 0x154088: 0x10000018  b           . + 4 + (0x18 << 2)
label_15408c:
    if (ctx->pc == 0x15408Cu) {
        ctx->pc = 0x15408Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x154088u;
        // 0x15408c: 0xafcf0018  sw          $t7, 0x18($fp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 30), 24), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x154090u;
        goto label_154090;
    }
    ctx->pc = 0x154088u;
    {
        const bool branch_taken_0x154088 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x15408Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x154088u;
        // 0x15408c: 0xafcf0018  sw          $t7, 0x18($fp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 30), 24), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x154088) {
            ctx->pc = 0x1540ECu;
            goto label_1540ec;
        }
    }
    ctx->pc = 0x154090u;
label_154090:
    // 0x154090: 0x8fce0000  lw          $t6, 0x0($fp)
    ctx->pc = 0x154090u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
label_154094:
    // 0x154094: 0x8fcf0014  lw          $t7, 0x14($fp)
    ctx->pc = 0x154094u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 20)));
label_154098:
    // 0x154098: 0xadcf0024  sw          $t7, 0x24($t6)
    ctx->pc = 0x154098u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 36), GPR_U32(ctx, 15));
label_15409c:
    // 0x15409c: 0x8fcf0014  lw          $t7, 0x14($fp)
    ctx->pc = 0x15409cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 20)));
label_1540a0:
    // 0x1540a0: 0xade0003c  sw          $zero, 0x3C($t7)
    ctx->pc = 0x1540a0u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 60), GPR_U32(ctx, 0));
label_1540a4:
    // 0x1540a4: 0x8fc40000  lw          $a0, 0x0($fp)
    ctx->pc = 0x1540a4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
label_1540a8:
    // 0x1540a8: 0xc054f8b  jal         func_153E2C
label_1540ac:
    if (ctx->pc == 0x1540ACu) {
        ctx->pc = 0x1540ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1540A8u;
        // 0x1540ac: 0x8fc50004  lw          $a1, 0x4($fp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1540B0u;
        goto label_1540b0;
    }
    ctx->pc = 0x1540A8u;
    SET_GPR_U32(ctx, 31, 0x1540B0u);
    ctx->pc = 0x1540ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1540A8u;
    // 0x1540ac: 0x8fc50004  lw          $a1, 0x4($fp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x153E2Cu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x153E2Cu, 0x1540A8u, 0x1540B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1540B0u;
label_1540b0:
    // 0x1540b0: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x1540b0u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1540b4:
    // 0x1540b4: 0xafcf0010  sw          $t7, 0x10($fp)
    ctx->pc = 0x1540b4u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 16), GPR_U32(ctx, 15));
label_1540b8:
    // 0x1540b8: 0x8fcf0010  lw          $t7, 0x10($fp)
    ctx->pc = 0x1540b8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
label_1540bc:
    // 0x1540bc: 0x11e00009  beqz        $t7, . + 4 + (0x9 << 2)
label_1540c0:
    if (ctx->pc == 0x1540C0u) {
        ctx->pc = 0x1540C4u;
        goto label_1540c4;
    }
    ctx->pc = 0x1540BCu;
    {
        const bool branch_taken_0x1540bc = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x1540bc) {
            ctx->pc = 0x1540E4u;
            goto label_1540e4;
        }
    }
    ctx->pc = 0x1540C4u;
label_1540c4:
    // 0x1540c4: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x1540c4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
label_1540c8:
    // 0x1540c8: 0x8fce0000  lw          $t6, 0x0($fp)
    ctx->pc = 0x1540c8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
label_1540cc:
    // 0x1540cc: 0x8def002c  lw          $t7, 0x2C($t7)
    ctx->pc = 0x1540ccu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 44)));
label_1540d0:
    // 0x1540d0: 0x8dc40030  lw          $a0, 0x30($t6)
    ctx->pc = 0x1540d0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 48)));
label_1540d4:
    // 0x1540d4: 0x1e0f809  jalr        $t7
label_1540d8:
    if (ctx->pc == 0x1540D8u) {
        ctx->pc = 0x1540D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1540D4u;
        // 0x1540d8: 0x8fc50014  lw          $a1, 0x14($fp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 20)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1540DCu;
        goto label_1540dc;
    }
    ctx->pc = 0x1540D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x1540DCu);
        ctx->pc = 0x1540D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1540D4u;
        // 0x1540d8: 0x8fc50014  lw          $a1, 0x14($fp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 20)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1540D4u, 0x1540DCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1540DCu;
label_1540dc:
    // 0x1540dc: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x1540dcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
label_1540e0:
    // 0x1540e0: 0xade00024  sw          $zero, 0x24($t7)
    ctx->pc = 0x1540e0u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 36), GPR_U32(ctx, 0));
label_1540e4:
    // 0x1540e4: 0x8fcf0010  lw          $t7, 0x10($fp)
    ctx->pc = 0x1540e4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
label_1540e8:
    // 0x1540e8: 0xafcf0018  sw          $t7, 0x18($fp)
    ctx->pc = 0x1540e8u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 24), GPR_U32(ctx, 15));
label_1540ec:
    // 0x1540ec: 0x8fc20018  lw          $v0, 0x18($fp)
    ctx->pc = 0x1540ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 24)));
label_1540f0:
    // 0x1540f0: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x1540f0u;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
label_1540f4:
    // 0x1540f4: 0xdfbe0020  ld          $fp, 0x20($sp)
    ctx->pc = 0x1540f4u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_1540f8:
    // 0x1540f8: 0xdfbf0028  ld          $ra, 0x28($sp)
    ctx->pc = 0x1540f8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 40)));
label_1540fc:
    // 0x1540fc: 0x3e00008  jr          $ra
label_154100:
    if (ctx->pc == 0x154100u) {
        ctx->pc = 0x154100u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1540FCu;
        // 0x154100: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x154104u;
        goto label_fallthrough_0x1540fc;
    }
    ctx->pc = 0x1540FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x154100u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1540FCu;
        // 0x154100: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1540FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x1540fc:
    ctx->pc = 0x154104u;
}
