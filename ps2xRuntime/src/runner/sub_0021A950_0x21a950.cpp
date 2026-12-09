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

// Function: sub_0021A950
// Address: 0x21a950 - 0x21a998
void sub_0021A950_0x21a950(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0021A950_0x21a950");
#endif

    switch (ctx->pc) {
        case 0x21a950u: goto label_21a950;
        case 0x21a954u: goto label_21a954;
        case 0x21a958u: goto label_21a958;
        case 0x21a95cu: goto label_21a95c;
        case 0x21a960u: goto label_21a960;
        case 0x21a964u: goto label_21a964;
        case 0x21a968u: goto label_21a968;
        case 0x21a96cu: goto label_21a96c;
        case 0x21a970u: goto label_21a970;
        case 0x21a974u: goto label_21a974;
        case 0x21a978u: goto label_21a978;
        case 0x21a97cu: goto label_21a97c;
        case 0x21a980u: goto label_21a980;
        case 0x21a984u: goto label_21a984;
        case 0x21a988u: goto label_21a988;
        case 0x21a98cu: goto label_21a98c;
        case 0x21a990u: goto label_21a990;
        case 0x21a994u: goto label_21a994;
        default: break;
    }

    ctx->pc = 0x21a950u;

label_21a950:
    // 0x21a950: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x21a950u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_21a954:
    // 0x21a954: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x21a954u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_21a958:
    // 0x21a958: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x21a958u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
label_21a95c:
    // 0x21a95c: 0xc04e254  jal         func_138950
label_21a960:
    if (ctx->pc == 0x21A960u) {
        ctx->pc = 0x21A960u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21A95Cu;
        // 0x21a960: 0xe0802d  daddu       $s0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x21A964u;
        goto label_21a964;
    }
    ctx->pc = 0x21A95Cu;
    SET_GPR_U32(ctx, 31, 0x21A964u);
    ctx->pc = 0x21A960u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21A95Cu;
    // 0x21a960: 0xe0802d  daddu       $s0, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138950u, 0x21A95Cu, 0x21A964u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21A964u;
label_21a964:
    // 0x21a964: 0x8c4f0000  lw          $t7, 0x0($v0)
    ctx->pc = 0x21a964u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_21a968:
    // 0x21a968: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x21a968u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_21a96c:
    // 0x21a96c: 0x8de20010  lw          $v0, 0x10($t7)
    ctx->pc = 0x21a96cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 16)));
label_21a970:
    // 0x21a970: 0x40f809  jalr        $v0
label_21a974:
    if (ctx->pc == 0x21A974u) {
        ctx->pc = 0x21A974u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21A970u;
        // 0x21a974: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x21A978u;
        goto label_21a978;
    }
    ctx->pc = 0x21A970u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x21A978u);
        ctx->pc = 0x21A974u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21A970u;
        // 0x21a974: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21A970u, 0x21A978u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x21A978u;
label_21a978:
    // 0x21a978: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x21a978u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_21a97c:
    // 0x21a97c: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x21a97cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_21a980:
    // 0x21a980: 0x1e27821  addu        $t7, $t7, $v0
    ctx->pc = 0x21a980u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 2)));
label_21a984:
    // 0x21a984: 0xae0f0000  sw          $t7, 0x0($s0)
    ctx->pc = 0x21a984u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 15));
label_21a988:
    // 0x21a988: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x21a988u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_21a98c:
    // 0x21a98c: 0x3e00008  jr          $ra
label_21a990:
    if (ctx->pc == 0x21A990u) {
        ctx->pc = 0x21A990u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21A98Cu;
        // 0x21a990: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x21A994u;
        goto label_21a994;
    }
    ctx->pc = 0x21A98Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x21A990u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21A98Cu;
        // 0x21a990: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21A98Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21A994u;
label_21a994:
    // 0x21a994: 0x0  nop
    ctx->pc = 0x21a994u;
    // NOP
    ctx->pc = 0x21a998u;
}
