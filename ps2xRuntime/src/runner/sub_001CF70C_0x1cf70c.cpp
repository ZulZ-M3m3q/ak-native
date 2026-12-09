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

// Function: sub_001CF70C
// Address: 0x1cf70c - 0x1cf878
void sub_001CF70C_0x1cf70c(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001CF70C_0x1cf70c");
#endif

    switch (ctx->pc) {
        case 0x1cf83cu: goto label_1cf83c;
        case 0x1cf848u: goto label_1cf848;
        case 0x1cf85cu: goto label_1cf85c;
        default: break;
    }

    ctx->pc = 0x1cf70cu;

    // 0x1cf70c: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1cf70cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1cf710: 0xffbe0010  sd          $fp, 0x10($sp)
    ctx->pc = 0x1cf710u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 30));
    // 0x1cf714: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x1cf714u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cf718: 0xafc40000  sw          $a0, 0x0($fp)
    ctx->pc = 0x1cf718u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 4));
    // 0x1cf71c: 0xafc50004  sw          $a1, 0x4($fp)
    ctx->pc = 0x1cf71cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 4), GPR_U32(ctx, 5));
    // 0x1cf720: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x1cf720u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x1cf724: 0x81ee0000  lb          $t6, 0x0($t7)
    ctx->pc = 0x1cf724u;
    SET_GPR_S32(ctx, 14, (int8_t)READ8(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x1cf728: 0x240f006d  addiu       $t7, $zero, 0x6D
    ctx->pc = 0x1cf728u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 109));
    // 0x1cf72c: 0x15cf004b  bne         $t6, $t7, . + 4 + (0x4B << 2)
    ctx->pc = 0x1CF72Cu;
    {
        const bool branch_taken_0x1cf72c = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        if (branch_taken_0x1cf72c) {
            ctx->pc = 0x1CF85Cu;
            goto label_1cf85c;
        }
    }
    ctx->pc = 0x1CF734u;
    // 0x1cf734: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x1cf734u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x1cf738: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x1cf738u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x1cf73c: 0x81ee0000  lb          $t6, 0x0($t7)
    ctx->pc = 0x1cf73cu;
    SET_GPR_S32(ctx, 14, (int8_t)READ8(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x1cf740: 0x240f0063  addiu       $t7, $zero, 0x63
    ctx->pc = 0x1cf740u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 99));
    // 0x1cf744: 0x15cf0045  bne         $t6, $t7, . + 4 + (0x45 << 2)
    ctx->pc = 0x1CF744u;
    {
        const bool branch_taken_0x1cf744 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        if (branch_taken_0x1cf744) {
            ctx->pc = 0x1CF85Cu;
            goto label_1cf85c;
        }
    }
    ctx->pc = 0x1CF74Cu;
    // 0x1cf74c: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x1cf74cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x1cf750: 0x25ef0002  addiu       $t7, $t7, 0x2
    ctx->pc = 0x1cf750u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 2));
    // 0x1cf754: 0x81ef0000  lb          $t7, 0x0($t7)
    ctx->pc = 0x1cf754u;
    SET_GPR_S32(ctx, 15, (int8_t)READ8(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x1cf758: 0x29ef0061  slti        $t7, $t7, 0x61
    ctx->pc = 0x1cf758u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 15) < (int64_t)(int32_t)97) ? 1 : 0);
    // 0x1cf75c: 0x15e0003f  bnez        $t7, . + 4 + (0x3F << 2)
    ctx->pc = 0x1CF75Cu;
    {
        const bool branch_taken_0x1cf75c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x1cf75c) {
            ctx->pc = 0x1CF85Cu;
            goto label_1cf85c;
        }
    }
    ctx->pc = 0x1CF764u;
    // 0x1cf764: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x1cf764u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x1cf768: 0x25ef0002  addiu       $t7, $t7, 0x2
    ctx->pc = 0x1cf768u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 2));
    // 0x1cf76c: 0x81ef0000  lb          $t7, 0x0($t7)
    ctx->pc = 0x1cf76cu;
    SET_GPR_S32(ctx, 15, (int8_t)READ8(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x1cf770: 0x29ef0065  slti        $t7, $t7, 0x65
    ctx->pc = 0x1cf770u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 15) < (int64_t)(int32_t)101) ? 1 : 0);
    // 0x1cf774: 0x11e00039  beqz        $t7, . + 4 + (0x39 << 2)
    ctx->pc = 0x1CF774u;
    {
        const bool branch_taken_0x1cf774 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cf774) {
            ctx->pc = 0x1CF85Cu;
            goto label_1cf85c;
        }
    }
    ctx->pc = 0x1CF77Cu;
    // 0x1cf77c: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x1cf77cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x1cf780: 0x25ef0003  addiu       $t7, $t7, 0x3
    ctx->pc = 0x1cf780u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 3));
    // 0x1cf784: 0x81ef0000  lb          $t7, 0x0($t7)
    ctx->pc = 0x1cf784u;
    SET_GPR_S32(ctx, 15, (int8_t)READ8(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x1cf788: 0x29ef0030  slti        $t7, $t7, 0x30
    ctx->pc = 0x1cf788u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 15) < (int64_t)(int32_t)48) ? 1 : 0);
    // 0x1cf78c: 0x15e00033  bnez        $t7, . + 4 + (0x33 << 2)
    ctx->pc = 0x1CF78Cu;
    {
        const bool branch_taken_0x1cf78c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x1cf78c) {
            ctx->pc = 0x1CF85Cu;
            goto label_1cf85c;
        }
    }
    ctx->pc = 0x1CF794u;
    // 0x1cf794: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x1cf794u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x1cf798: 0x25ef0003  addiu       $t7, $t7, 0x3
    ctx->pc = 0x1cf798u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 3));
    // 0x1cf79c: 0x81ef0000  lb          $t7, 0x0($t7)
    ctx->pc = 0x1cf79cu;
    SET_GPR_S32(ctx, 15, (int8_t)READ8(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x1cf7a0: 0x29ef0034  slti        $t7, $t7, 0x34
    ctx->pc = 0x1cf7a0u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 15) < (int64_t)(int32_t)52) ? 1 : 0);
    // 0x1cf7a4: 0x11e0002d  beqz        $t7, . + 4 + (0x2D << 2)
    ctx->pc = 0x1CF7A4u;
    {
        const bool branch_taken_0x1cf7a4 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cf7a4) {
            ctx->pc = 0x1CF85Cu;
            goto label_1cf85c;
        }
    }
    ctx->pc = 0x1CF7ACu;
    // 0x1cf7ac: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x1cf7acu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x1cf7b0: 0x25ef0004  addiu       $t7, $t7, 0x4
    ctx->pc = 0x1cf7b0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4));
    // 0x1cf7b4: 0x81ee0000  lb          $t6, 0x0($t7)
    ctx->pc = 0x1cf7b4u;
    SET_GPR_S32(ctx, 14, (int8_t)READ8(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x1cf7b8: 0x240f003a  addiu       $t7, $zero, 0x3A
    ctx->pc = 0x1cf7b8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 58));
    // 0x1cf7bc: 0x15cf0027  bne         $t6, $t7, . + 4 + (0x27 << 2)
    ctx->pc = 0x1CF7BCu;
    {
        const bool branch_taken_0x1cf7bc = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        if (branch_taken_0x1cf7bc) {
            ctx->pc = 0x1CF85Cu;
            goto label_1cf85c;
        }
    }
    ctx->pc = 0x1CF7C4u;
    // 0x1cf7c4: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x1cf7c4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x1cf7c8: 0x25ef0005  addiu       $t7, $t7, 0x5
    ctx->pc = 0x1cf7c8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 5));
    // 0x1cf7cc: 0x81ef0000  lb          $t7, 0x0($t7)
    ctx->pc = 0x1cf7ccu;
    SET_GPR_S32(ctx, 15, (int8_t)READ8(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x1cf7d0: 0x15e00022  bnez        $t7, . + 4 + (0x22 << 2)
    ctx->pc = 0x1CF7D0u;
    {
        const bool branch_taken_0x1cf7d0 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x1cf7d0) {
            ctx->pc = 0x1CF85Cu;
            goto label_1cf85c;
        }
    }
    ctx->pc = 0x1CF7D8u;
    // 0x1cf7d8: 0x8fce0004  lw          $t6, 0x4($fp)
    ctx->pc = 0x1cf7d8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x1cf7dc: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x1cf7dcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x1cf7e0: 0x25ef0002  addiu       $t7, $t7, 0x2
    ctx->pc = 0x1cf7e0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 2));
    // 0x1cf7e4: 0x81ef0000  lb          $t7, 0x0($t7)
    ctx->pc = 0x1cf7e4u;
    SET_GPR_S32(ctx, 15, (int8_t)READ8(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x1cf7e8: 0x25efff9f  addiu       $t7, $t7, -0x61
    ctx->pc = 0x1cf7e8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967199));
    // 0x1cf7ec: 0xadcf0000  sw          $t7, 0x0($t6)
    ctx->pc = 0x1cf7ecu;
    WRITE32(ADD32(GPR_U32(ctx, 14), 0), GPR_U32(ctx, 15));
    // 0x1cf7f0: 0x8fce0004  lw          $t6, 0x4($fp)
    ctx->pc = 0x1cf7f0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x1cf7f4: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x1cf7f4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x1cf7f8: 0x25ef0003  addiu       $t7, $t7, 0x3
    ctx->pc = 0x1cf7f8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 3));
    // 0x1cf7fc: 0x81ef0000  lb          $t7, 0x0($t7)
    ctx->pc = 0x1cf7fcu;
    SET_GPR_S32(ctx, 15, (int8_t)READ8(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x1cf800: 0x25efffd0  addiu       $t7, $t7, -0x30
    ctx->pc = 0x1cf800u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967248));
    // 0x1cf804: 0xadcf0004  sw          $t7, 0x4($t6)
    ctx->pc = 0x1cf804u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 4), GPR_U32(ctx, 15));
    // 0x1cf808: 0x8fcf0004  lw          $t7, 0x4($fp)
    ctx->pc = 0x1cf808u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x1cf80c: 0x8def0000  lw          $t7, 0x0($t7)
    ctx->pc = 0x1cf80cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x1cf810: 0x25ef0000  addiu       $t7, $t7, 0x0
    ctx->pc = 0x1cf810u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 0));
    // 0x1cf814: 0x2def0002  sltiu       $t7, $t7, 0x2
    ctx->pc = 0x1cf814u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x1cf818: 0x11e00008  beqz        $t7, . + 4 + (0x8 << 2)
    ctx->pc = 0x1CF818u;
    {
        const bool branch_taken_0x1cf818 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cf818) {
            ctx->pc = 0x1CF83Cu;
            goto label_1cf83c;
        }
    }
    ctx->pc = 0x1CF820u;
    // 0x1cf820: 0x8fcf0004  lw          $t7, 0x4($fp)
    ctx->pc = 0x1cf820u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x1cf824: 0x8def0004  lw          $t7, 0x4($t7)
    ctx->pc = 0x1cf824u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4)));
    // 0x1cf828: 0x11e00007  beqz        $t7, . + 4 + (0x7 << 2)
    ctx->pc = 0x1CF828u;
    {
        const bool branch_taken_0x1cf828 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cf828) {
            ctx->pc = 0x1CF848u;
            goto label_1cf848;
        }
    }
    ctx->pc = 0x1CF830u;
    // 0x1cf830: 0xafc00008  sw          $zero, 0x8($fp)
    ctx->pc = 0x1cf830u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 8), GPR_U32(ctx, 0));
    // 0x1cf834: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x1CF834u;
    {
        const bool branch_taken_0x1cf834 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cf834) {
            ctx->pc = 0x1CF860u;
            goto label_1cf860;
        }
    }
    ctx->pc = 0x1CF83Cu;
label_1cf83c:
    // 0x1cf83c: 0xafc00008  sw          $zero, 0x8($fp)
    ctx->pc = 0x1cf83cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 8), GPR_U32(ctx, 0));
    // 0x1cf840: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x1CF840u;
    {
        const bool branch_taken_0x1cf840 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cf840) {
            ctx->pc = 0x1CF860u;
            goto label_1cf860;
        }
    }
    ctx->pc = 0x1CF848u;
label_1cf848:
    // 0x1cf848: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x1cf848u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
    // 0x1cf84c: 0x25ef0af0  addiu       $t7, $t7, 0xAF0
    ctx->pc = 0x1cf84cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 2800));
    // 0x1cf850: 0xafcf0008  sw          $t7, 0x8($fp)
    ctx->pc = 0x1cf850u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 8), GPR_U32(ctx, 15));
    // 0x1cf854: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1CF854u;
    {
        const bool branch_taken_0x1cf854 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cf854) {
            ctx->pc = 0x1CF860u;
            goto label_1cf860;
        }
    }
    ctx->pc = 0x1CF85Cu;
label_1cf85c:
    // 0x1cf85c: 0xafc00008  sw          $zero, 0x8($fp)
    ctx->pc = 0x1cf85cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 8), GPR_U32(ctx, 0));
label_1cf860:
    // 0x1cf860: 0x8fc20008  lw          $v0, 0x8($fp)
    ctx->pc = 0x1cf860u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x1cf864: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x1cf864u;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cf868: 0xdfbe0010  ld          $fp, 0x10($sp)
    ctx->pc = 0x1cf868u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1cf86c: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x1cf86cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1cf870: 0x3e00008  jr          $ra
    ctx->pc = 0x1CF870u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1CF870u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1CF878u;
}
