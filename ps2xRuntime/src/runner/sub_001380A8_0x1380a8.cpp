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

// Function: sub_001380A8
// Address: 0x1380a8 - 0x1380f0
void sub_001380A8_0x1380a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001380A8_0x1380a8");
#endif

    switch (ctx->pc) {
        case 0x1380a8u: goto label_1380a8;
        case 0x1380acu: goto label_1380ac;
        case 0x1380b0u: goto label_1380b0;
        case 0x1380b4u: goto label_1380b4;
        case 0x1380b8u: goto label_1380b8;
        case 0x1380bcu: goto label_1380bc;
        case 0x1380c0u: goto label_1380c0;
        case 0x1380c4u: goto label_1380c4;
        case 0x1380c8u: goto label_1380c8;
        case 0x1380ccu: goto label_1380cc;
        case 0x1380d0u: goto label_1380d0;
        case 0x1380d4u: goto label_1380d4;
        case 0x1380d8u: goto label_1380d8;
        case 0x1380dcu: goto label_1380dc;
        case 0x1380e0u: goto label_1380e0;
        case 0x1380e4u: goto label_1380e4;
        case 0x1380e8u: goto label_1380e8;
        case 0x1380ecu: goto label_1380ec;
        default: break;
    }

    ctx->pc = 0x1380a8u;

label_1380a8:
    // 0x1380a8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1380a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_1380ac:
    // 0x1380ac: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1380acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_1380b0:
    // 0x1380b0: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x1380b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
label_1380b4:
    // 0x1380b4: 0xc04df60  jal         func_137D80
label_1380b8:
    if (ctx->pc == 0x1380B8u) {
        ctx->pc = 0x1380B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1380B4u;
        // 0x1380b8: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1380BCu;
        goto label_1380bc;
    }
    ctx->pc = 0x1380B4u;
    SET_GPR_U32(ctx, 31, 0x1380BCu);
    ctx->pc = 0x1380B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1380B4u;
    // 0x1380b8: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137D80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137D80u, 0x1380B4u, 0x1380BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1380BCu;
label_1380bc:
    // 0x1380bc: 0x8c4e0000  lw          $t6, 0x0($v0)
    ctx->pc = 0x1380bcu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_1380c0:
    // 0x1380c0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1380c0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1380c4:
    // 0x1380c4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1380c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1380c8:
    // 0x1380c8: 0x8dcf0024  lw          $t7, 0x24($t6)
    ctx->pc = 0x1380c8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 36)));
label_1380cc:
    // 0x1380cc: 0x1e0f809  jalr        $t7
label_1380d0:
    if (ctx->pc == 0x1380D0u) {
        ctx->pc = 0x1380D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1380CCu;
        // 0x1380d0: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1380D4u;
        goto label_1380d4;
    }
    ctx->pc = 0x1380CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x1380D4u);
        ctx->pc = 0x1380D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1380CCu;
        // 0x1380d0: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1380CCu, 0x1380D4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1380D4u;
label_1380d4:
    // 0x1380d4: 0xc04df66  jal         func_137D98
label_1380d8:
    if (ctx->pc == 0x1380D8u) {
        ctx->pc = 0x1380D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1380D4u;
        // 0x1380d8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1380DCu;
        goto label_1380dc;
    }
    ctx->pc = 0x1380D4u;
    SET_GPR_U32(ctx, 31, 0x1380DCu);
    ctx->pc = 0x1380D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1380D4u;
    // 0x1380d8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137D98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137D98u, 0x1380D4u, 0x1380DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1380DCu;
label_1380dc:
    // 0x1380dc: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1380dcu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1380e0:
    // 0x1380e0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1380e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1380e4:
    // 0x1380e4: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x1380e4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_1380e8:
    // 0x1380e8: 0x804def6  j           func_137BD8
label_1380ec:
    if (ctx->pc == 0x1380ECu) {
        ctx->pc = 0x1380ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1380E8u;
        // 0x1380ec: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1380F0u;
        goto label_fallthrough_0x1380e8;
    }
    ctx->pc = 0x1380E8u;
    ctx->pc = 0x1380ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1380E8u;
    // 0x1380ec: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137BD8u;
    sub_00137BD8_0x137bd8(rdram, ctx, runtime); return;
label_fallthrough_0x1380e8:
    ctx->pc = 0x1380F0u;
}
