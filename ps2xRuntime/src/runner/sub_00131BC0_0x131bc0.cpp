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

// Function: sub_00131BC0
// Address: 0x131bc0 - 0x131c18
void sub_00131BC0_0x131bc0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00131BC0_0x131bc0");
#endif

    switch (ctx->pc) {
        case 0x131bc0u: goto label_131bc0;
        case 0x131bc4u: goto label_131bc4;
        case 0x131bc8u: goto label_131bc8;
        case 0x131bccu: goto label_131bcc;
        case 0x131bd0u: goto label_131bd0;
        case 0x131bd4u: goto label_131bd4;
        case 0x131bd8u: goto label_131bd8;
        case 0x131bdcu: goto label_131bdc;
        case 0x131be0u: goto label_131be0;
        case 0x131be4u: goto label_131be4;
        case 0x131be8u: goto label_131be8;
        case 0x131becu: goto label_131bec;
        case 0x131bf0u: goto label_131bf0;
        case 0x131bf4u: goto label_131bf4;
        case 0x131bf8u: goto label_131bf8;
        case 0x131bfcu: goto label_131bfc;
        case 0x131c00u: goto label_131c00;
        case 0x131c04u: goto label_131c04;
        case 0x131c08u: goto label_131c08;
        case 0x131c0cu: goto label_131c0c;
        case 0x131c10u: goto label_131c10;
        case 0x131c14u: goto label_131c14;
        default: break;
    }

    ctx->pc = 0x131bc0u;

label_131bc0:
    // 0x131bc0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x131bc0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_131bc4:
    // 0x131bc4: 0xa0800014  sb          $zero, 0x14($a0)
    ctx->pc = 0x131bc4u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 20), (uint8_t)GPR_U32(ctx, 0));
label_131bc8:
    // 0x131bc8: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x131bc8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_131bcc:
    // 0x131bcc: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x131bccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
label_131bd0:
    // 0x131bd0: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x131bd0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_131bd4:
    // 0x131bd4: 0xa08f0015  sb          $t7, 0x15($a0)
    ctx->pc = 0x131bd4u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 21), (uint8_t)GPR_U32(ctx, 15));
label_131bd8:
    // 0x131bd8: 0xa0800016  sb          $zero, 0x16($a0)
    ctx->pc = 0x131bd8u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 22), (uint8_t)GPR_U32(ctx, 0));
label_131bdc:
    // 0x131bdc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x131bdcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_131be0:
    // 0x131be0: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x131be0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_131be4:
    // 0x131be4: 0xac800018  sw          $zero, 0x18($a0)
    ctx->pc = 0x131be4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 24), GPR_U32(ctx, 0));
label_131be8:
    // 0x131be8: 0x8de20034  lw          $v0, 0x34($t7)
    ctx->pc = 0x131be8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 52)));
label_131bec:
    // 0x131bec: 0x40f809  jalr        $v0
label_131bf0:
    if (ctx->pc == 0x131BF0u) {
        ctx->pc = 0x131BF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x131BECu;
        // 0x131bf0: 0x26100010  addiu       $s0, $s0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x131BF4u;
        goto label_131bf4;
    }
    ctx->pc = 0x131BECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x131BF4u);
        ctx->pc = 0x131BF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x131BECu;
        // 0x131bf0: 0x26100010  addiu       $s0, $s0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x131BECu, 0x131BF4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x131BF4u;
label_131bf4:
    // 0x131bf4: 0xc04df66  jal         func_137D98
label_131bf8:
    if (ctx->pc == 0x131BF8u) {
        ctx->pc = 0x131BF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x131BF4u;
        // 0x131bf8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x131BFCu;
        goto label_131bfc;
    }
    ctx->pc = 0x131BF4u;
    SET_GPR_U32(ctx, 31, 0x131BFCu);
    ctx->pc = 0x131BF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x131BF4u;
    // 0x131bf8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137D98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137D98u, 0x131BF4u, 0x131BFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x131BFCu;
label_131bfc:
    // 0x131bfc: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x131bfcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_131c00:
    // 0x131c00: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x131c00u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_131c04:
    // 0x131c04: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x131c04u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_131c08:
    // 0x131c08: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x131c08u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_131c0c:
    // 0x131c0c: 0x804deea  j           func_137BA8
label_131c10:
    if (ctx->pc == 0x131C10u) {
        ctx->pc = 0x131C10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x131C0Cu;
        // 0x131c10: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x131C14u;
        goto label_131c14;
    }
    ctx->pc = 0x131C0Cu;
    ctx->pc = 0x131C10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x131C0Cu;
    // 0x131c10: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137BA8u;
    sub_00137BA8_0x137ba8(rdram, ctx, runtime); return;
    ctx->pc = 0x131C14u;
label_131c14:
    // 0x131c14: 0x0  nop
    ctx->pc = 0x131c14u;
    // NOP
    ctx->pc = 0x131c18u;
}
