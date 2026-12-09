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

// Function: sub_001B8108
// Address: 0x1b8108 - 0x1b8178
void sub_001B8108_0x1b8108(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B8108_0x1b8108");
#endif

    switch (ctx->pc) {
        case 0x1b8108u: goto label_1b8108;
        case 0x1b810cu: goto label_1b810c;
        case 0x1b8110u: goto label_1b8110;
        case 0x1b8114u: goto label_1b8114;
        case 0x1b8118u: goto label_1b8118;
        case 0x1b811cu: goto label_1b811c;
        case 0x1b8120u: goto label_1b8120;
        case 0x1b8124u: goto label_1b8124;
        case 0x1b8128u: goto label_1b8128;
        case 0x1b812cu: goto label_1b812c;
        case 0x1b8130u: goto label_1b8130;
        case 0x1b8134u: goto label_1b8134;
        case 0x1b8138u: goto label_1b8138;
        case 0x1b813cu: goto label_1b813c;
        case 0x1b8140u: goto label_1b8140;
        case 0x1b8144u: goto label_1b8144;
        case 0x1b8148u: goto label_1b8148;
        case 0x1b814cu: goto label_1b814c;
        case 0x1b8150u: goto label_1b8150;
        case 0x1b8154u: goto label_1b8154;
        case 0x1b8158u: goto label_1b8158;
        case 0x1b815cu: goto label_1b815c;
        case 0x1b8160u: goto label_1b8160;
        case 0x1b8164u: goto label_1b8164;
        case 0x1b8168u: goto label_1b8168;
        case 0x1b816cu: goto label_1b816c;
        case 0x1b8170u: goto label_1b8170;
        case 0x1b8174u: goto label_1b8174;
        default: break;
    }

    ctx->pc = 0x1b8108u;

label_1b8108:
    // 0x1b8108: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1b8108u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_1b810c:
    // 0x1b810c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1b810cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_1b8110:
    // 0x1b8110: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1b8110u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
label_1b8114:
    // 0x1b8114: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1b8114u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_1b8118:
    // 0x1b8118: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x1b8118u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_1b811c:
    // 0x1b811c: 0x14a00006  bnez        $a1, . + 4 + (0x6 << 2)
label_1b8120:
    if (ctx->pc == 0x1B8120u) {
        ctx->pc = 0x1B8120u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B811Cu;
        // 0x1b8120: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B8124u;
        goto label_1b8124;
    }
    ctx->pc = 0x1B811Cu;
    {
        const bool branch_taken_0x1b811c = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B8120u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B811Cu;
        // 0x1b8120: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b811c) {
            ctx->pc = 0x1B8138u;
            goto label_1b8138;
        }
    }
    ctx->pc = 0x1B8124u;
label_1b8124:
    // 0x1b8124: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1b8124u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1b8128:
    // 0x1b8128: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1b8128u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_1b812c:
    // 0x1b812c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1b812cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_1b8130:
    // 0x1b8130: 0x8064ee6  j           func_193B98
label_1b8134:
    if (ctx->pc == 0x1B8134u) {
        ctx->pc = 0x1B8134u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B8130u;
        // 0x1b8134: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B8138u;
        goto label_1b8138;
    }
    ctx->pc = 0x1B8130u;
    ctx->pc = 0x1B8134u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B8130u;
    // 0x1b8134: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x193B98u;
    sub_00193B98_0x193b98(rdram, ctx, runtime); return;
    ctx->pc = 0x1B8138u;
label_1b8138:
    // 0x1b8138: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x1b8138u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_1b813c:
    // 0x1b813c: 0x8de2003c  lw          $v0, 0x3C($t7)
    ctx->pc = 0x1b813cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 60)));
label_1b8140:
    // 0x1b8140: 0x40f809  jalr        $v0
label_1b8144:
    if (ctx->pc == 0x1B8144u) {
        ctx->pc = 0x1B8148u;
        goto label_1b8148;
    }
    ctx->pc = 0x1B8140u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1B8148u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B8140u, 0x1B8148u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1B8148u;
label_1b8148:
    // 0x1b8148: 0x8c4f0000  lw          $t7, 0x0($v0)
    ctx->pc = 0x1b8148u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_1b814c:
    // 0x1b814c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1b814cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1b8150:
    // 0x1b8150: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x1b8150u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_1b8154:
    // 0x1b8154: 0x8de20000  lw          $v0, 0x0($t7)
    ctx->pc = 0x1b8154u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_1b8158:
    // 0x1b8158: 0x40f809  jalr        $v0
label_1b815c:
    if (ctx->pc == 0x1B815Cu) {
        ctx->pc = 0x1B815Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B8158u;
        // 0x1b815c: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B8160u;
        goto label_1b8160;
    }
    ctx->pc = 0x1B8158u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1B8160u);
        ctx->pc = 0x1B815Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B8158u;
        // 0x1b815c: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B8158u, 0x1B8160u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1B8160u;
label_1b8160:
    // 0x1b8160: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1b8160u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1b8164:
    // 0x1b8164: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1b8164u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_1b8168:
    // 0x1b8168: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1b8168u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_1b816c:
    // 0x1b816c: 0x3e00008  jr          $ra
label_1b8170:
    if (ctx->pc == 0x1B8170u) {
        ctx->pc = 0x1B8170u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B816Cu;
        // 0x1b8170: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B8174u;
        goto label_1b8174;
    }
    ctx->pc = 0x1B816Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B8170u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B816Cu;
        // 0x1b8170: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B816Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B8174u;
label_1b8174:
    // 0x1b8174: 0x0  nop
    ctx->pc = 0x1b8174u;
    // NOP
    ctx->pc = 0x1b8178u;
}
