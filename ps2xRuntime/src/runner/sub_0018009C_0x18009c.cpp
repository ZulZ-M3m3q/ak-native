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

// Function: sub_0018009C
// Address: 0x18009c - 0x180120
void sub_0018009C_0x18009c(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0018009C_0x18009c");
#endif

    switch (ctx->pc) {
        case 0x1800c4u: goto label_1800c4;
        case 0x1800d8u: goto label_1800d8;
        case 0x180108u: goto label_180108;
        default: break;
    }

    ctx->pc = 0x18009cu;

    // 0x18009c: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x18009cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1800a0: 0xffbe0010  sd          $fp, 0x10($sp)
    ctx->pc = 0x1800a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 30));
    // 0x1800a4: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x1800a4u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1800a8: 0xafc40000  sw          $a0, 0x0($fp)
    ctx->pc = 0x1800a8u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 4));
    // 0x1800ac: 0xafc50004  sw          $a1, 0x4($fp)
    ctx->pc = 0x1800acu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 4), GPR_U32(ctx, 5));
    // 0x1800b0: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x1800b0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x1800b4: 0xafcf0008  sw          $t7, 0x8($fp)
    ctx->pc = 0x1800b4u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 8), GPR_U32(ctx, 15));
    // 0x1800b8: 0x8fcf0004  lw          $t7, 0x4($fp)
    ctx->pc = 0x1800b8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x1800bc: 0xf7902  srl         $t7, $t7, 4
    ctx->pc = 0x1800bcu;
    SET_GPR_S32(ctx, 15, (int32_t)SRL32(GPR_U32(ctx, 15), 4));
    // 0x1800c0: 0xafcf0004  sw          $t7, 0x4($fp)
    ctx->pc = 0x1800c0u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 4), GPR_U32(ctx, 15));
label_1800c4:
    // 0x1800c4: 0x8fcf0004  lw          $t7, 0x4($fp)
    ctx->pc = 0x1800c4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x1800c8: 0x15e00003  bnez        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x1800C8u;
    {
        const bool branch_taken_0x1800c8 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x1800c8) {
            ctx->pc = 0x1800D8u;
            goto label_1800d8;
        }
    }
    ctx->pc = 0x1800D0u;
    // 0x1800d0: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x1800D0u;
    {
        const bool branch_taken_0x1800d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1800d0) {
            ctx->pc = 0x180108u;
            goto label_180108;
        }
    }
    ctx->pc = 0x1800D8u;
label_1800d8:
    // 0x1800d8: 0x27cd0008  addiu       $t5, $fp, 0x8
    ctx->pc = 0x1800d8u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 30), 8));
    // 0x1800dc: 0x8daf0000  lw          $t7, 0x0($t5)
    ctx->pc = 0x1800dcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 0)));
    // 0x1800e0: 0x1e0702d  daddu       $t6, $t7, $zero
    ctx->pc = 0x1800e0u;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1800e4: 0x700064a9  por         $t4, $zero, $zero
    ctx->pc = 0x1800e4u;
    SET_GPR_VEC(ctx, 12, PS2_POR(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1800e8: 0x7dcc0000  sq          $t4, 0x0($t6)
    ctx->pc = 0x1800e8u;
    WRITE128(ADD32(GPR_U32(ctx, 14), 0), GPR_VEC(ctx, 12));
    // 0x1800ec: 0x25ef0010  addiu       $t7, $t7, 0x10
    ctx->pc = 0x1800ecu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 16));
    // 0x1800f0: 0xadaf0000  sw          $t7, 0x0($t5)
    ctx->pc = 0x1800f0u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 0), GPR_U32(ctx, 15));
    // 0x1800f4: 0x8fcf0004  lw          $t7, 0x4($fp)
    ctx->pc = 0x1800f4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x1800f8: 0x25efffff  addiu       $t7, $t7, -0x1
    ctx->pc = 0x1800f8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967295));
    // 0x1800fc: 0xafcf0004  sw          $t7, 0x4($fp)
    ctx->pc = 0x1800fcu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 4), GPR_U32(ctx, 15));
    // 0x180100: 0x1000fff0  b           . + 4 + (-0x10 << 2)
    ctx->pc = 0x180100u;
    {
        const bool branch_taken_0x180100 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x180100) {
            ctx->pc = 0x1800C4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1800c4;
        }
    }
    ctx->pc = 0x180108u;
label_180108:
    // 0x180108: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x180108u;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18010c: 0xdfbe0010  ld          $fp, 0x10($sp)
    ctx->pc = 0x18010cu;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x180110: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x180110u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x180114: 0x3e00008  jr          $ra
    ctx->pc = 0x180114u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x180114u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x18011Cu;
    // 0x18011c: 0x0  nop
    ctx->pc = 0x18011cu;
    // NOP
    ctx->pc = 0x180120u;
}
