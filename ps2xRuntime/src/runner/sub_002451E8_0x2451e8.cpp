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

// Function: sub_002451E8
// Address: 0x2451e8 - 0x245240
void sub_002451E8_0x2451e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002451E8_0x2451e8");
#endif

    switch (ctx->pc) {
        case 0x2451e8u: goto label_2451e8;
        case 0x2451ecu: goto label_2451ec;
        case 0x2451f0u: goto label_2451f0;
        case 0x2451f4u: goto label_2451f4;
        case 0x2451f8u: goto label_2451f8;
        case 0x2451fcu: goto label_2451fc;
        case 0x245200u: goto label_245200;
        case 0x245204u: goto label_245204;
        case 0x245208u: goto label_245208;
        case 0x24520cu: goto label_24520c;
        case 0x245210u: goto label_245210;
        case 0x245214u: goto label_245214;
        case 0x245218u: goto label_245218;
        case 0x24521cu: goto label_24521c;
        case 0x245220u: goto label_245220;
        case 0x245224u: goto label_245224;
        case 0x245228u: goto label_245228;
        case 0x24522cu: goto label_24522c;
        case 0x245230u: goto label_245230;
        case 0x245234u: goto label_245234;
        case 0x245238u: goto label_245238;
        case 0x24523cu: goto label_24523c;
        default: break;
    }

    ctx->pc = 0x2451e8u;

label_2451e8:
    // 0x2451e8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2451e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_2451ec:
    // 0x2451ec: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x2451ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_2451f0:
    // 0x2451f0: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x2451f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
label_2451f4:
    // 0x2451f4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2451f4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_2451f8:
    // 0x2451f8: 0xc08f07c  jal         func_23C1F0
label_2451fc:
    if (ctx->pc == 0x2451FCu) {
        ctx->pc = 0x2451FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2451F8u;
        // 0x2451fc: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x245200u;
        goto label_245200;
    }
    ctx->pc = 0x2451F8u;
    SET_GPR_U32(ctx, 31, 0x245200u);
    ctx->pc = 0x2451FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2451F8u;
    // 0x2451fc: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23C1F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23C1F0u, 0x2451F8u, 0x245200u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x245200u;
label_245200:
    // 0x245200: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x245200u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
label_245204:
    // 0x245204: 0xac400004  sw          $zero, 0x4($v0)
    ctx->pc = 0x245204u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 0));
label_245208:
    // 0x245208: 0x25ef75e0  addiu       $t7, $t7, 0x75E0
    ctx->pc = 0x245208u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 30176));
label_24520c:
    // 0x24520c: 0xac400008  sw          $zero, 0x8($v0)
    ctx->pc = 0x24520cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 0));
label_245210:
    // 0x245210: 0xac4f0000  sw          $t7, 0x0($v0)
    ctx->pc = 0x245210u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 15));
label_245214:
    // 0x245214: 0xac40000c  sw          $zero, 0xC($v0)
    ctx->pc = 0x245214u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 12), GPR_U32(ctx, 0));
label_245218:
    // 0x245218: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x245218u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
label_24521c:
    // 0x24521c: 0x8c4f0000  lw          $t7, 0x0($v0)
    ctx->pc = 0x24521cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_245220:
    // 0x245220: 0x8dee0028  lw          $t6, 0x28($t7)
    ctx->pc = 0x245220u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 40)));
label_245224:
    // 0x245224: 0x1c0f809  jalr        $t6
label_245228:
    if (ctx->pc == 0x245228u) {
        ctx->pc = 0x245228u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x245224u;
        // 0x245228: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x24522Cu;
        goto label_24522c;
    }
    ctx->pc = 0x245224u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 14);
        SET_GPR_U32(ctx, 31, 0x24522Cu);
        ctx->pc = 0x245228u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x245224u;
        // 0x245228: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x245224u, 0x24522Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x24522Cu;
label_24522c:
    // 0x24522c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x24522cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_245230:
    // 0x245230: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x245230u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_245234:
    // 0x245234: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x245234u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_245238:
    // 0x245238: 0x3e00008  jr          $ra
label_24523c:
    if (ctx->pc == 0x24523Cu) {
        ctx->pc = 0x24523Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x245238u;
        // 0x24523c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x245240u;
        goto label_fallthrough_0x245238;
    }
    ctx->pc = 0x245238u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24523Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x245238u;
        // 0x24523c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x245238u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x245238:
    ctx->pc = 0x245240u;
}
