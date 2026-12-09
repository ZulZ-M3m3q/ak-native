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

// Function: sub_001C5030
// Address: 0x1c5030 - 0x1c50b4
void sub_001C5030_0x1c5030(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001C5030_0x1c5030");
#endif

    switch (ctx->pc) {
        case 0x1c5030u: goto label_1c5030;
        case 0x1c5034u: goto label_1c5034;
        case 0x1c5038u: goto label_1c5038;
        case 0x1c503cu: goto label_1c503c;
        case 0x1c5040u: goto label_1c5040;
        case 0x1c5044u: goto label_1c5044;
        case 0x1c5048u: goto label_1c5048;
        case 0x1c504cu: goto label_1c504c;
        case 0x1c5050u: goto label_1c5050;
        case 0x1c5054u: goto label_1c5054;
        case 0x1c5058u: goto label_1c5058;
        case 0x1c505cu: goto label_1c505c;
        case 0x1c5060u: goto label_1c5060;
        case 0x1c5064u: goto label_1c5064;
        case 0x1c5068u: goto label_1c5068;
        case 0x1c506cu: goto label_1c506c;
        case 0x1c5070u: goto label_1c5070;
        case 0x1c5074u: goto label_1c5074;
        case 0x1c5078u: goto label_1c5078;
        case 0x1c507cu: goto label_1c507c;
        case 0x1c5080u: goto label_1c5080;
        case 0x1c5084u: goto label_1c5084;
        case 0x1c5088u: goto label_1c5088;
        case 0x1c508cu: goto label_1c508c;
        case 0x1c5090u: goto label_1c5090;
        case 0x1c5094u: goto label_1c5094;
        case 0x1c5098u: goto label_1c5098;
        case 0x1c509cu: goto label_1c509c;
        case 0x1c50a0u: goto label_1c50a0;
        case 0x1c50a4u: goto label_1c50a4;
        case 0x1c50a8u: goto label_1c50a8;
        case 0x1c50acu: goto label_1c50ac;
        case 0x1c50b0u: goto label_1c50b0;
        default: break;
    }

    ctx->pc = 0x1c5030u;

label_1c5030:
    // 0x1c5030: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1c5030u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_1c5034:
    // 0x1c5034: 0xffbe0010  sd          $fp, 0x10($sp)
    ctx->pc = 0x1c5034u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 30));
label_1c5038:
    // 0x1c5038: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x1c5038u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
label_1c503c:
    // 0x1c503c: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x1c503cu;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_1c5040:
    // 0x1c5040: 0xafc40000  sw          $a0, 0x0($fp)
    ctx->pc = 0x1c5040u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 4));
label_1c5044:
    // 0x1c5044: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x1c5044u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
label_1c5048:
    // 0x1c5048: 0x3c0e3fff  lui         $t6, 0x3FFF
    ctx->pc = 0x1c5048u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)16383 << 16));
label_1c504c:
    // 0x1c504c: 0x35ceffff  ori         $t6, $t6, 0xFFFF
    ctx->pc = 0x1c504cu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | (uint64_t)(uint16_t)65535);
label_1c5050:
    // 0x1c5050: 0x1cf782a  slt         $t7, $t6, $t7
    ctx->pc = 0x1c5050u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 14) < (int64_t)GPR_S64(ctx, 15)) ? 1 : 0);
label_1c5054:
    // 0x1c5054: 0x11e00005  beqz        $t7, . + 4 + (0x5 << 2)
label_1c5058:
    if (ctx->pc == 0x1C5058u) {
        ctx->pc = 0x1C505Cu;
        goto label_1c505c;
    }
    ctx->pc = 0x1C5054u;
    {
        const bool branch_taken_0x1c5054 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c5054) {
            ctx->pc = 0x1C506Cu;
            goto label_1c506c;
        }
    }
    ctx->pc = 0x1C505Cu;
label_1c505c:
    // 0x1c505c: 0x240e0050  addiu       $t6, $zero, 0x50
    ctx->pc = 0x1c505cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
label_1c5060:
    // 0x1c5060: 0xafce0004  sw          $t6, 0x4($fp)
    ctx->pc = 0x1c5060u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 4), GPR_U32(ctx, 14));
label_1c5064:
    // 0x1c5064: 0x10000003  b           . + 4 + (0x3 << 2)
label_1c5068:
    if (ctx->pc == 0x1C5068u) {
        ctx->pc = 0x1C506Cu;
        goto label_1c506c;
    }
    ctx->pc = 0x1C5064u;
    {
        const bool branch_taken_0x1c5064 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c5064) {
            ctx->pc = 0x1C5074u;
            goto label_1c5074;
        }
    }
    ctx->pc = 0x1C506Cu;
label_1c506c:
    // 0x1c506c: 0x240f0010  addiu       $t7, $zero, 0x10
    ctx->pc = 0x1c506cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
label_1c5070:
    // 0x1c5070: 0xafcf0004  sw          $t7, 0x4($fp)
    ctx->pc = 0x1c5070u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 4), GPR_U32(ctx, 15));
label_1c5074:
    // 0x1c5074: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x1c5074u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
label_1c5078:
    // 0x1c5078: 0x25ef09e0  addiu       $t7, $t7, 0x9E0
    ctx->pc = 0x1c5078u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 2528));
label_1c507c:
    // 0x1c507c: 0x8fce0004  lw          $t6, 0x4($fp)
    ctx->pc = 0x1c507cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
label_1c5080:
    // 0x1c5080: 0x1cf7821  addu        $t7, $t6, $t7
    ctx->pc = 0x1c5080u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
label_1c5084:
    // 0x1c5084: 0x8def0004  lw          $t7, 0x4($t7)
    ctx->pc = 0x1c5084u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4)));
label_1c5088:
    // 0x1c5088: 0x8fc40000  lw          $a0, 0x0($fp)
    ctx->pc = 0x1c5088u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
label_1c508c:
    // 0x1c508c: 0x1e0f809  jalr        $t7
label_1c5090:
    if (ctx->pc == 0x1C5090u) {
        ctx->pc = 0x1C5094u;
        goto label_1c5094;
    }
    ctx->pc = 0x1C508Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x1C5094u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C508Cu, 0x1C5094u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1C5094u;
label_1c5094:
    // 0x1c5094: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x1c5094u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1c5098:
    // 0x1c5098: 0x1e0102d  daddu       $v0, $t7, $zero
    ctx->pc = 0x1c5098u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
label_1c509c:
    // 0x1c509c: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x1c509cu;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
label_1c50a0:
    // 0x1c50a0: 0xdfbe0010  ld          $fp, 0x10($sp)
    ctx->pc = 0x1c50a0u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_1c50a4:
    // 0x1c50a4: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x1c50a4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
label_1c50a8:
    // 0x1c50a8: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x1c50a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_1c50ac:
    // 0x1c50ac: 0x3e00008  jr          $ra
label_1c50b0:
    if (ctx->pc == 0x1C50B0u) {
        ctx->pc = 0x1C50B4u;
        goto label_fallthrough_0x1c50ac;
    }
    ctx->pc = 0x1C50ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C50ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x1c50ac:
    ctx->pc = 0x1C50B4u;
}
