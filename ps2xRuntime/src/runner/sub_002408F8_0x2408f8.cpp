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

// Function: sub_002408F8
// Address: 0x2408f8 - 0x240978
void sub_002408F8_0x2408f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002408F8_0x2408f8");
#endif

    switch (ctx->pc) {
        case 0x2408f8u: goto label_2408f8;
        case 0x2408fcu: goto label_2408fc;
        case 0x240900u: goto label_240900;
        case 0x240904u: goto label_240904;
        case 0x240908u: goto label_240908;
        case 0x24090cu: goto label_24090c;
        case 0x240910u: goto label_240910;
        case 0x240914u: goto label_240914;
        case 0x240918u: goto label_240918;
        case 0x24091cu: goto label_24091c;
        case 0x240920u: goto label_240920;
        case 0x240924u: goto label_240924;
        case 0x240928u: goto label_240928;
        case 0x24092cu: goto label_24092c;
        case 0x240930u: goto label_240930;
        case 0x240934u: goto label_240934;
        case 0x240938u: goto label_240938;
        case 0x24093cu: goto label_24093c;
        case 0x240940u: goto label_240940;
        case 0x240944u: goto label_240944;
        case 0x240948u: goto label_240948;
        case 0x24094cu: goto label_24094c;
        case 0x240950u: goto label_240950;
        case 0x240954u: goto label_240954;
        case 0x240958u: goto label_240958;
        case 0x24095cu: goto label_24095c;
        case 0x240960u: goto label_240960;
        case 0x240964u: goto label_240964;
        case 0x240968u: goto label_240968;
        case 0x24096cu: goto label_24096c;
        case 0x240970u: goto label_240970;
        case 0x240974u: goto label_240974;
        default: break;
    }

    ctx->pc = 0x2408f8u;

label_2408f8:
    // 0x2408f8: 0x8ced000c  lw          $t5, 0xC($a3)
    ctx->pc = 0x2408f8u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 12)));
label_2408fc:
    // 0x2408fc: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2408fcu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_240900:
    // 0x240900: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x240900u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
label_240904:
    // 0x240904: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x240904u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
label_240908:
    // 0x240908: 0x25ef83d0  addiu       $t7, $t7, -0x7C30
    ctx->pc = 0x240908u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294935504));
label_24090c:
    // 0x24090c: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x24090cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
label_240910:
    // 0x240910: 0xd68c0  sll         $t5, $t5, 3
    ctx->pc = 0x240910u;
    SET_GPR_S32(ctx, 13, (int32_t)SLL32(GPR_U32(ctx, 13), 3));
label_240914:
    // 0x240914: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x240914u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_240918:
    // 0x240918: 0x1af6821  addu        $t5, $t5, $t7
    ctx->pc = 0x240918u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 15)));
label_24091c:
    // 0x24091c: 0xddae0000  ld          $t6, 0x0($t5)
    ctx->pc = 0x24091cu;
    SET_GPR_U64(ctx, 14, READ64(ADD32(GPR_U32(ctx, 13), 0)));
label_240920:
    // 0x240920: 0xffae0000  sd          $t6, 0x0($sp)
    ctx->pc = 0x240920u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 14));
label_240924:
    // 0x240924: 0x8faf0004  lw          $t7, 0x4($sp)
    ctx->pc = 0x240924u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_240928:
    // 0x240928: 0x31ee0001  andi        $t6, $t7, 0x1
    ctx->pc = 0x240928u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)1);
label_24092c:
    // 0x24092c: 0xf7843  sra         $t7, $t7, 1
    ctx->pc = 0x24092cu;
    SET_GPR_S32(ctx, 15, SRA32(GPR_S32(ctx, 15), 1));
label_240930:
    // 0x240930: 0x31ce00ff  andi        $t6, $t6, 0xFF
    ctx->pc = 0x240930u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) & (uint64_t)(uint16_t)255);
label_240934:
    // 0x240934: 0x11c0000e  beqz        $t6, . + 4 + (0xE << 2)
label_240938:
    if (ctx->pc == 0x240938u) {
        ctx->pc = 0x240938u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x240934u;
        // 0x240938: 0xaf2821  addu        $a1, $a1, $t7 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 15)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x24093Cu;
        goto label_24093c;
    }
    ctx->pc = 0x240934u;
    {
        const bool branch_taken_0x240934 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x240938u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x240934u;
        // 0x240938: 0xaf2821  addu        $a1, $a1, $t7 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 15)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x240934) {
            ctx->pc = 0x240970u;
            goto label_240970;
        }
    }
    ctx->pc = 0x24093Cu;
label_24093c:
    // 0x24093c: 0x8faf0000  lw          $t7, 0x0($sp)
    ctx->pc = 0x24093cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_240940:
    // 0x240940: 0x8cae0000  lw          $t6, 0x0($a1)
    ctx->pc = 0x240940u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_240944:
    // 0x240944: 0xf7882  srl         $t7, $t7, 2
    ctx->pc = 0x240944u;
    SET_GPR_S32(ctx, 15, (int32_t)SRL32(GPR_U32(ctx, 15), 2));
label_240948:
    // 0x240948: 0xf7880  sll         $t7, $t7, 2
    ctx->pc = 0x240948u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 2));
label_24094c:
    // 0x24094c: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x24094cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
label_240950:
    // 0x240950: 0x8def0000  lw          $t7, 0x0($t7)
    ctx->pc = 0x240950u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_240954:
    // 0x240954: 0x1e0f809  jalr        $t7
label_240958:
    if (ctx->pc == 0x240958u) {
        ctx->pc = 0x240958u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x240954u;
        // 0x240958: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x24095Cu;
        goto label_24095c;
    }
    ctx->pc = 0x240954u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x24095Cu);
        ctx->pc = 0x240958u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x240954u;
        // 0x240958: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x240954u, 0x24095Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x24095Cu;
label_24095c:
    // 0x24095c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x24095cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_240960:
    // 0x240960: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x240960u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
label_240964:
    // 0x240964: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x240964u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_240968:
    // 0x240968: 0x3e00008  jr          $ra
label_24096c:
    if (ctx->pc == 0x24096Cu) {
        ctx->pc = 0x24096Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x240968u;
        // 0x24096c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x240970u;
        goto label_240970;
    }
    ctx->pc = 0x240968u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24096Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x240968u;
        // 0x24096c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x240968u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x240970u;
label_240970:
    // 0x240970: 0x1000fff8  b           . + 4 + (-0x8 << 2)
label_240974:
    if (ctx->pc == 0x240974u) {
        ctx->pc = 0x240974u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x240970u;
        // 0x240974: 0x8faf0000  lw          $t7, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x240978u;
        goto label_fallthrough_0x240970;
    }
    ctx->pc = 0x240970u;
    {
        const bool branch_taken_0x240970 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x240974u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x240970u;
        // 0x240974: 0x8faf0000  lw          $t7, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x240970) {
            ctx->pc = 0x240954u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_240954;
        }
    }
label_fallthrough_0x240970:
    ctx->pc = 0x240978u;
}
