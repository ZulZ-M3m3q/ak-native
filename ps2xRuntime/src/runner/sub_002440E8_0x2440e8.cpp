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

// Function: sub_002440E8
// Address: 0x2440e8 - 0x244170
void sub_002440E8_0x2440e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002440E8_0x2440e8");
#endif

    switch (ctx->pc) {
        case 0x2440e8u: goto label_2440e8;
        case 0x2440ecu: goto label_2440ec;
        case 0x2440f0u: goto label_2440f0;
        case 0x2440f4u: goto label_2440f4;
        case 0x2440f8u: goto label_2440f8;
        case 0x2440fcu: goto label_2440fc;
        case 0x244100u: goto label_244100;
        case 0x244104u: goto label_244104;
        case 0x244108u: goto label_244108;
        case 0x24410cu: goto label_24410c;
        case 0x244110u: goto label_244110;
        case 0x244114u: goto label_244114;
        case 0x244118u: goto label_244118;
        case 0x24411cu: goto label_24411c;
        case 0x244120u: goto label_244120;
        case 0x244124u: goto label_244124;
        case 0x244128u: goto label_244128;
        case 0x24412cu: goto label_24412c;
        case 0x244130u: goto label_244130;
        case 0x244134u: goto label_244134;
        case 0x244138u: goto label_244138;
        case 0x24413cu: goto label_24413c;
        case 0x244140u: goto label_244140;
        case 0x244144u: goto label_244144;
        case 0x244148u: goto label_244148;
        case 0x24414cu: goto label_24414c;
        case 0x244150u: goto label_244150;
        case 0x244154u: goto label_244154;
        case 0x244158u: goto label_244158;
        case 0x24415cu: goto label_24415c;
        case 0x244160u: goto label_244160;
        case 0x244164u: goto label_244164;
        case 0x244168u: goto label_244168;
        case 0x24416cu: goto label_24416c;
        default: break;
    }

    ctx->pc = 0x2440e8u;

label_2440e8:
    // 0x2440e8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2440e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_2440ec:
    // 0x2440ec: 0x8caf0040  lw          $t7, 0x40($a1)
    ctx->pc = 0x2440ecu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 64)));
label_2440f0:
    // 0x2440f0: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x2440f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_2440f4:
    // 0x2440f4: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x2440f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
label_2440f8:
    // 0x2440f8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2440f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_2440fc:
    // 0x2440fc: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x2440fcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_244100:
    // 0x244100: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x244100u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_244104:
    // 0x244104: 0x8def00e4  lw          $t7, 0xE4($t7)
    ctx->pc = 0x244104u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 228)));
label_244108:
    // 0x244108: 0x11e00006  beqz        $t7, . + 4 + (0x6 << 2)
label_24410c:
    if (ctx->pc == 0x24410Cu) {
        ctx->pc = 0x24410Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x244108u;
        // 0x24410c: 0x1e0202d  daddu       $a0, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x244110u;
        goto label_244110;
    }
    ctx->pc = 0x244108u;
    {
        const bool branch_taken_0x244108 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x24410Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x244108u;
        // 0x24410c: 0x1e0202d  daddu       $a0, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x244108) {
            ctx->pc = 0x244124u;
            goto label_244124;
        }
    }
    ctx->pc = 0x244110u;
label_244110:
    // 0x244110: 0x8def0000  lw          $t7, 0x0($t7)
    ctx->pc = 0x244110u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_244114:
    // 0x244114: 0x8de2001c  lw          $v0, 0x1C($t7)
    ctx->pc = 0x244114u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 28)));
label_244118:
    // 0x244118: 0x40f809  jalr        $v0
label_24411c:
    if (ctx->pc == 0x24411Cu) {
        ctx->pc = 0x244120u;
        goto label_244120;
    }
    ctx->pc = 0x244118u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x244120u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x244118u, 0x244120u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x244120u;
label_244120:
    // 0x244120: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x244120u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_244124:
    // 0x244124: 0xc08f07c  jal         func_23C1F0
label_244128:
    if (ctx->pc == 0x244128u) {
        ctx->pc = 0x244128u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x244124u;
        // 0x244128: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x24412Cu;
        goto label_24412c;
    }
    ctx->pc = 0x244124u;
    SET_GPR_U32(ctx, 31, 0x24412Cu);
    ctx->pc = 0x244128u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x244124u;
    // 0x244128: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23C1F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23C1F0u, 0x244124u, 0x24412Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24412Cu;
label_24412c:
    // 0x24412c: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x24412cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
label_244130:
    // 0x244130: 0xac50000c  sw          $s0, 0xC($v0)
    ctx->pc = 0x244130u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 12), GPR_U32(ctx, 16));
label_244134:
    // 0x244134: 0x25ef75e0  addiu       $t7, $t7, 0x75E0
    ctx->pc = 0x244134u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 30176));
label_244138:
    // 0x244138: 0xac400004  sw          $zero, 0x4($v0)
    ctx->pc = 0x244138u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 0));
label_24413c:
    // 0x24413c: 0xac4f0000  sw          $t7, 0x0($v0)
    ctx->pc = 0x24413cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 15));
label_244140:
    // 0x244140: 0xac400008  sw          $zero, 0x8($v0)
    ctx->pc = 0x244140u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 0));
label_244144:
    // 0x244144: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x244144u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
label_244148:
    // 0x244148: 0x8c4f0000  lw          $t7, 0x0($v0)
    ctx->pc = 0x244148u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_24414c:
    // 0x24414c: 0x8dee0028  lw          $t6, 0x28($t7)
    ctx->pc = 0x24414cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 40)));
label_244150:
    // 0x244150: 0x1c0f809  jalr        $t6
label_244154:
    if (ctx->pc == 0x244154u) {
        ctx->pc = 0x244154u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x244150u;
        // 0x244154: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x244158u;
        goto label_244158;
    }
    ctx->pc = 0x244150u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 14);
        SET_GPR_U32(ctx, 31, 0x244158u);
        ctx->pc = 0x244154u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x244150u;
        // 0x244154: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x244150u, 0x244158u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x244158u;
label_244158:
    // 0x244158: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x244158u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_24415c:
    // 0x24415c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x24415cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_244160:
    // 0x244160: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x244160u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_244164:
    // 0x244164: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x244164u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_244168:
    // 0x244168: 0x3e00008  jr          $ra
label_24416c:
    if (ctx->pc == 0x24416Cu) {
        ctx->pc = 0x24416Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x244168u;
        // 0x24416c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x244170u;
        goto label_fallthrough_0x244168;
    }
    ctx->pc = 0x244168u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24416Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x244168u;
        // 0x24416c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x244168u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x244168:
    ctx->pc = 0x244170u;
}
