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

// Function: sub_0015F230
// Address: 0x15f230 - 0x15f288
void sub_0015F230_0x15f230(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0015F230_0x15f230");
#endif

    switch (ctx->pc) {
        case 0x15f244u: goto label_15f244;
        case 0x15f260u: goto label_15f260;
        case 0x15f268u: goto label_15f268;
        default: break;
    }

    ctx->pc = 0x15f230u;

    // 0x15f230: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x15f230u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x15f234: 0xffbe0010  sd          $fp, 0x10($sp)
    ctx->pc = 0x15f234u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 30));
    // 0x15f238: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x15f238u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x15f23c: 0xc0579b7  jal         func_15E6DC
    ctx->pc = 0x15F23Cu;
    SET_GPR_U32(ctx, 31, 0x15F244u);
    ctx->pc = 0x15F240u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15F23Cu;
    // 0x15f240: 0x3a0f02d  daddu       $fp, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15E6DCu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15E6DCu, 0x15F23Cu, 0x15F244u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15F244u;
label_15f244:
    // 0x15f244: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x15f244u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15f248: 0xafcf0000  sw          $t7, 0x0($fp)
    ctx->pc = 0x15f248u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 15));
    // 0x15f24c: 0x8fc40000  lw          $a0, 0x0($fp)
    ctx->pc = 0x15f24cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x15f250: 0x2405007b  addiu       $a1, $zero, 0x7B
    ctx->pc = 0x15f250u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 123));
    // 0x15f254: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x15f254u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15f258: 0xc0895ca  jal         func_225728
    ctx->pc = 0x15F258u;
    SET_GPR_U32(ctx, 31, 0x15F260u);
    ctx->pc = 0x15F25Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15F258u;
    // 0x15f25c: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x225728u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x225728u, 0x15F258u, 0x15F260u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15F260u;
label_15f260:
    // 0x15f260: 0xc0579cc  jal         func_15E730
    ctx->pc = 0x15F260u;
    SET_GPR_U32(ctx, 31, 0x15F268u);
    ctx->pc = 0x15F264u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15F260u;
    // 0x15f264: 0x8fc40000  lw          $a0, 0x0($fp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15E730u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15E730u, 0x15F260u, 0x15F268u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15F268u;
label_15f268:
    // 0x15f268: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x15f268u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x15f26c: 0x8def0008  lw          $t7, 0x8($t7)
    ctx->pc = 0x15f26cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 8)));
    // 0x15f270: 0x1e0102d  daddu       $v0, $t7, $zero
    ctx->pc = 0x15f270u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15f274: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x15f274u;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15f278: 0xdfbe0010  ld          $fp, 0x10($sp)
    ctx->pc = 0x15f278u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x15f27c: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x15f27cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x15f280: 0x3e00008  jr          $ra
    ctx->pc = 0x15F280u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x15F284u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15F280u;
        // 0x15f284: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15F280u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x15F288u;
}
