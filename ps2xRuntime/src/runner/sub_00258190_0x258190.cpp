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

// Function: sub_00258190
// Address: 0x258190 - 0x2581e0
void sub_00258190_0x258190(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00258190_0x258190");
#endif

    switch (ctx->pc) {
        case 0x258190u: goto label_258190;
        case 0x258194u: goto label_258194;
        case 0x258198u: goto label_258198;
        case 0x25819cu: goto label_25819c;
        case 0x2581a0u: goto label_2581a0;
        case 0x2581a4u: goto label_2581a4;
        case 0x2581a8u: goto label_2581a8;
        case 0x2581acu: goto label_2581ac;
        case 0x2581b0u: goto label_2581b0;
        case 0x2581b4u: goto label_2581b4;
        case 0x2581b8u: goto label_2581b8;
        case 0x2581bcu: goto label_2581bc;
        case 0x2581c0u: goto label_2581c0;
        case 0x2581c4u: goto label_2581c4;
        case 0x2581c8u: goto label_2581c8;
        case 0x2581ccu: goto label_2581cc;
        case 0x2581d0u: goto label_2581d0;
        case 0x2581d4u: goto label_2581d4;
        case 0x2581d8u: goto label_2581d8;
        case 0x2581dcu: goto label_2581dc;
        default: break;
    }

    ctx->pc = 0x258190u;

label_258190:
    // 0x258190: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x258190u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_258194:
    // 0x258194: 0x8cad0000  lw          $t5, 0x0($a1)
    ctx->pc = 0x258194u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_258198:
    // 0x258198: 0xffa60000  sd          $a2, 0x0($sp)
    ctx->pc = 0x258198u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 6));
label_25819c:
    // 0x25819c: 0x84600  sll         $t0, $t0, 24
    ctx->pc = 0x25819cu;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 8), 24));
label_2581a0:
    // 0x2581a0: 0xffb00020  sd          $s0, 0x20($sp)
    ctx->pc = 0x2581a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 16));
label_2581a4:
    // 0x2581a4: 0x84603  sra         $t0, $t0, 24
    ctx->pc = 0x2581a4u;
    SET_GPR_S32(ctx, 8, SRA32(GPR_S32(ctx, 8), 24));
label_2581a8:
    // 0x2581a8: 0x8faf0000  lw          $t7, 0x0($sp)
    ctx->pc = 0x2581a8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_2581ac:
    // 0x2581ac: 0xffbf0028  sd          $ra, 0x28($sp)
    ctx->pc = 0x2581acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 31));
label_2581b0:
    // 0x2581b0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2581b0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_2581b4:
    // 0x2581b4: 0xafaf0010  sw          $t7, 0x10($sp)
    ctx->pc = 0x2581b4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 15));
label_2581b8:
    // 0x2581b8: 0x8dae001c  lw          $t6, 0x1C($t5)
    ctx->pc = 0x2581b8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 28)));
label_2581bc:
    // 0x2581bc: 0x8faf0004  lw          $t7, 0x4($sp)
    ctx->pc = 0x2581bcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_2581c0:
    // 0x2581c0: 0xafaf0014  sw          $t7, 0x14($sp)
    ctx->pc = 0x2581c0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 15));
label_2581c4:
    // 0x2581c4: 0x1c0f809  jalr        $t6
label_2581c8:
    if (ctx->pc == 0x2581C8u) {
        ctx->pc = 0x2581C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2581C4u;
        // 0x2581c8: 0xdfa60010  ld          $a2, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2581CCu;
        goto label_2581cc;
    }
    ctx->pc = 0x2581C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 14);
        SET_GPR_U32(ctx, 31, 0x2581CCu);
        ctx->pc = 0x2581C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2581C4u;
        // 0x2581c8: 0xdfa60010  ld          $a2, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2581C4u, 0x2581CCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2581CCu;
label_2581cc:
    // 0x2581cc: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x2581ccu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2581d0:
    // 0x2581d0: 0xdfbf0028  ld          $ra, 0x28($sp)
    ctx->pc = 0x2581d0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 40)));
label_2581d4:
    // 0x2581d4: 0xdfb00020  ld          $s0, 0x20($sp)
    ctx->pc = 0x2581d4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_2581d8:
    // 0x2581d8: 0x3e00008  jr          $ra
label_2581dc:
    if (ctx->pc == 0x2581DCu) {
        ctx->pc = 0x2581DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2581D8u;
        // 0x2581dc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2581E0u;
        goto label_fallthrough_0x2581d8;
    }
    ctx->pc = 0x2581D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2581DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2581D8u;
        // 0x2581dc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2581D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x2581d8:
    ctx->pc = 0x2581E0u;
}
