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

// Function: sub_00259AB0
// Address: 0x259ab0 - 0x259b10
void sub_00259AB0_0x259ab0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00259AB0_0x259ab0");
#endif

    switch (ctx->pc) {
        case 0x259ab0u: goto label_259ab0;
        case 0x259ab4u: goto label_259ab4;
        case 0x259ab8u: goto label_259ab8;
        case 0x259abcu: goto label_259abc;
        case 0x259ac0u: goto label_259ac0;
        case 0x259ac4u: goto label_259ac4;
        case 0x259ac8u: goto label_259ac8;
        case 0x259accu: goto label_259acc;
        case 0x259ad0u: goto label_259ad0;
        case 0x259ad4u: goto label_259ad4;
        case 0x259ad8u: goto label_259ad8;
        case 0x259adcu: goto label_259adc;
        case 0x259ae0u: goto label_259ae0;
        case 0x259ae4u: goto label_259ae4;
        case 0x259ae8u: goto label_259ae8;
        case 0x259aecu: goto label_259aec;
        case 0x259af0u: goto label_259af0;
        case 0x259af4u: goto label_259af4;
        case 0x259af8u: goto label_259af8;
        case 0x259afcu: goto label_259afc;
        case 0x259b00u: goto label_259b00;
        case 0x259b04u: goto label_259b04;
        case 0x259b08u: goto label_259b08;
        case 0x259b0cu: goto label_259b0c;
        default: break;
    }

    ctx->pc = 0x259ab0u;

label_259ab0:
    // 0x259ab0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x259ab0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_259ab4:
    // 0x259ab4: 0x8cae0000  lw          $t6, 0x0($a1)
    ctx->pc = 0x259ab4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_259ab8:
    // 0x259ab8: 0xffa60000  sd          $a2, 0x0($sp)
    ctx->pc = 0x259ab8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 6));
label_259abc:
    // 0x259abc: 0x84600  sll         $t0, $t0, 24
    ctx->pc = 0x259abcu;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 8), 24));
label_259ac0:
    // 0x259ac0: 0xffb00020  sd          $s0, 0x20($sp)
    ctx->pc = 0x259ac0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 16));
label_259ac4:
    // 0x259ac4: 0xa5600  sll         $t2, $t2, 24
    ctx->pc = 0x259ac4u;
    SET_GPR_S32(ctx, 10, (int32_t)SLL32(GPR_U32(ctx, 10), 24));
label_259ac8:
    // 0x259ac8: 0x8faf0000  lw          $t7, 0x0($sp)
    ctx->pc = 0x259ac8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_259acc:
    // 0x259acc: 0xb5e00  sll         $t3, $t3, 24
    ctx->pc = 0x259accu;
    SET_GPR_S32(ctx, 11, (int32_t)SLL32(GPR_U32(ctx, 11), 24));
label_259ad0:
    // 0x259ad0: 0xffbf0028  sd          $ra, 0x28($sp)
    ctx->pc = 0x259ad0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 31));
label_259ad4:
    // 0x259ad4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x259ad4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_259ad8:
    // 0x259ad8: 0xafaf0010  sw          $t7, 0x10($sp)
    ctx->pc = 0x259ad8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 15));
label_259adc:
    // 0x259adc: 0x84603  sra         $t0, $t0, 24
    ctx->pc = 0x259adcu;
    SET_GPR_S32(ctx, 8, SRA32(GPR_S32(ctx, 8), 24));
label_259ae0:
    // 0x259ae0: 0xa5603  sra         $t2, $t2, 24
    ctx->pc = 0x259ae0u;
    SET_GPR_S32(ctx, 10, SRA32(GPR_S32(ctx, 10), 24));
label_259ae4:
    // 0x259ae4: 0xb5e03  sra         $t3, $t3, 24
    ctx->pc = 0x259ae4u;
    SET_GPR_S32(ctx, 11, SRA32(GPR_S32(ctx, 11), 24));
label_259ae8:
    // 0x259ae8: 0x8faf0004  lw          $t7, 0x4($sp)
    ctx->pc = 0x259ae8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_259aec:
    // 0x259aec: 0xafaf0014  sw          $t7, 0x14($sp)
    ctx->pc = 0x259aecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 15));
label_259af0:
    // 0x259af0: 0x8dcf0008  lw          $t7, 0x8($t6)
    ctx->pc = 0x259af0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 8)));
label_259af4:
    // 0x259af4: 0x1e0f809  jalr        $t7
label_259af8:
    if (ctx->pc == 0x259AF8u) {
        ctx->pc = 0x259AF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259AF4u;
        // 0x259af8: 0xdfa60010  ld          $a2, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x259AFCu;
        goto label_259afc;
    }
    ctx->pc = 0x259AF4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x259AFCu);
        ctx->pc = 0x259AF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259AF4u;
        // 0x259af8: 0xdfa60010  ld          $a2, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x259AF4u, 0x259AFCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x259AFCu;
label_259afc:
    // 0x259afc: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x259afcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_259b00:
    // 0x259b00: 0xdfbf0028  ld          $ra, 0x28($sp)
    ctx->pc = 0x259b00u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 40)));
label_259b04:
    // 0x259b04: 0xdfb00020  ld          $s0, 0x20($sp)
    ctx->pc = 0x259b04u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_259b08:
    // 0x259b08: 0x3e00008  jr          $ra
label_259b0c:
    if (ctx->pc == 0x259B0Cu) {
        ctx->pc = 0x259B0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259B08u;
        // 0x259b0c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x259B10u;
        goto label_fallthrough_0x259b08;
    }
    ctx->pc = 0x259B08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x259B0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259B08u;
        // 0x259b0c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x259B08u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x259b08:
    ctx->pc = 0x259B10u;
}
