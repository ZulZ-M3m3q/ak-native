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

// Function: sub_00193D80
// Address: 0x193d80 - 0x193dd8
void sub_00193D80_0x193d80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00193D80_0x193d80");
#endif

    switch (ctx->pc) {
        case 0x193d80u: goto label_193d80;
        case 0x193d84u: goto label_193d84;
        case 0x193d88u: goto label_193d88;
        case 0x193d8cu: goto label_193d8c;
        case 0x193d90u: goto label_193d90;
        case 0x193d94u: goto label_193d94;
        case 0x193d98u: goto label_193d98;
        case 0x193d9cu: goto label_193d9c;
        case 0x193da0u: goto label_193da0;
        case 0x193da4u: goto label_193da4;
        case 0x193da8u: goto label_193da8;
        case 0x193dacu: goto label_193dac;
        case 0x193db0u: goto label_193db0;
        case 0x193db4u: goto label_193db4;
        case 0x193db8u: goto label_193db8;
        case 0x193dbcu: goto label_193dbc;
        case 0x193dc0u: goto label_193dc0;
        case 0x193dc4u: goto label_193dc4;
        case 0x193dc8u: goto label_193dc8;
        case 0x193dccu: goto label_193dcc;
        case 0x193dd0u: goto label_193dd0;
        case 0x193dd4u: goto label_193dd4;
        default: break;
    }

    ctx->pc = 0x193d80u;

label_193d80:
    // 0x193d80: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x193d80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_193d84:
    // 0x193d84: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x193d84u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_193d88:
    // 0x193d88: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x193d88u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
label_193d8c:
    // 0x193d8c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x193d8cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_193d90:
    // 0x193d90: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x193d90u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_193d94:
    // 0x193d94: 0x24910010  addiu       $s1, $a0, 0x10
    ctx->pc = 0x193d94u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
label_193d98:
    // 0x193d98: 0x8c8f0010  lw          $t7, 0x10($a0)
    ctx->pc = 0x193d98u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
label_193d9c:
    // 0x193d9c: 0x8de2000c  lw          $v0, 0xC($t7)
    ctx->pc = 0x193d9cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 12)));
label_193da0:
    // 0x193da0: 0x40f809  jalr        $v0
label_193da4:
    if (ctx->pc == 0x193DA4u) {
        ctx->pc = 0x193DA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x193DA0u;
        // 0x193da4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x193DA8u;
        goto label_193da8;
    }
    ctx->pc = 0x193DA0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x193DA8u);
        ctx->pc = 0x193DA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x193DA0u;
        // 0x193da4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x193DA0u, 0x193DA8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x193DA8u;
label_193da8:
    // 0x193da8: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
label_193dac:
    if (ctx->pc == 0x193DACu) {
        ctx->pc = 0x193DACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x193DA8u;
        // 0x193dac: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x193DB0u;
        goto label_193db0;
    }
    ctx->pc = 0x193DA8u;
    {
        const bool branch_taken_0x193da8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x193DACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x193DA8u;
        // 0x193dac: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x193da8) {
            ctx->pc = 0x193DC4u;
            goto label_193dc4;
        }
    }
    ctx->pc = 0x193DB0u;
label_193db0:
    // 0x193db0: 0x962e0018  lhu         $t6, 0x18($s1)
    ctx->pc = 0x193db0u;
    SET_GPR_ZE32(ctx, 14, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 24)));
label_193db4:
    // 0x193db4: 0x960f0008  lhu         $t7, 0x8($s0)
    ctx->pc = 0x193db4u;
    SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 8)));
label_193db8:
    // 0x193db8: 0xe717a  dsrl        $t6, $t6, 5
    ctx->pc = 0x193db8u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) >> 5);
label_193dbc:
    // 0x193dbc: 0xf7e38  dsll        $t7, $t7, 24
    ctx->pc = 0x193dbcu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << 24);
label_193dc0:
    // 0x193dc0: 0x1cf1025  or          $v0, $t6, $t7
    ctx->pc = 0x193dc0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 14) | GPR_U64(ctx, 15));
label_193dc4:
    // 0x193dc4: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x193dc4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_193dc8:
    // 0x193dc8: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x193dc8u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_193dcc:
    // 0x193dcc: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x193dccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_193dd0:
    // 0x193dd0: 0x3e00008  jr          $ra
label_193dd4:
    if (ctx->pc == 0x193DD4u) {
        ctx->pc = 0x193DD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x193DD0u;
        // 0x193dd4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x193DD8u;
        goto label_fallthrough_0x193dd0;
    }
    ctx->pc = 0x193DD0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x193DD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x193DD0u;
        // 0x193dd4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x193DD0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x193dd0:
    ctx->pc = 0x193DD8u;
}
