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

// Function: sub_001E1B70
// Address: 0x1e1b70 - 0x1e20c8
void sub_001E1B70_0x1e1b70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E1B70_0x1e1b70");
#endif

    switch (ctx->pc) {
        case 0x1e1be8u: goto label_1e1be8;
        case 0x1e1c0cu: goto label_1e1c0c;
        case 0x1e1c48u: goto label_1e1c48;
        case 0x1e1c84u: goto label_1e1c84;
        case 0x1e1c94u: goto label_1e1c94;
        case 0x1e1cc0u: goto label_1e1cc0;
        case 0x1e1cccu: goto label_1e1ccc;
        case 0x1e1cd4u: goto label_1e1cd4;
        case 0x1e1d2cu: goto label_1e1d2c;
        case 0x1e1d88u: goto label_1e1d88;
        case 0x1e1d90u: goto label_1e1d90;
        case 0x1e1db4u: goto label_1e1db4;
        case 0x1e1e24u: goto label_1e1e24;
        case 0x1e1e2cu: goto label_1e1e2c;
        case 0x1e1e50u: goto label_1e1e50;
        case 0x1e1eb0u: goto label_1e1eb0;
        case 0x1e1eb8u: goto label_1e1eb8;
        case 0x1e1edcu: goto label_1e1edc;
        case 0x1e1f0cu: goto label_1e1f0c;
        case 0x1e1f34u: goto label_1e1f34;
        case 0x1e1f3cu: goto label_1e1f3c;
        case 0x1e1fb0u: goto label_1e1fb0;
        case 0x1e1fb8u: goto label_1e1fb8;
        case 0x1e1fe0u: goto label_1e1fe0;
        case 0x1e207cu: goto label_1e207c;
        default: break;
    }

    ctx->pc = 0x1e1b70u;

    // 0x1e1b70: 0x27bdff30  addiu       $sp, $sp, -0xD0
    ctx->pc = 0x1e1b70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967088));
    // 0x1e1b74: 0x3c0b1000  lui         $t3, 0x1000
    ctx->pc = 0x1e1b74u;
    SET_GPR_S32(ctx, 11, (int32_t)((uint32_t)4096 << 16));
    // 0x1e1b78: 0xffb60090  sd          $s6, 0x90($sp)
    ctx->pc = 0x1e1b78u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 22));
    // 0x1e1b7c: 0x356b2010  ori         $t3, $t3, 0x2010
    ctx->pc = 0x1e1b7cu;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) | (uint64_t)(uint16_t)8208);
    // 0x1e1b80: 0xffb50080  sd          $s5, 0x80($sp)
    ctx->pc = 0x1e1b80u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 21));
    // 0x1e1b84: 0x3c02f8ff  lui         $v0, 0xF8FF
    ctx->pc = 0x1e1b84u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)63743 << 16));
    // 0x1e1b88: 0xffb30060  sd          $s3, 0x60($sp)
    ctx->pc = 0x1e1b88u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 19));
    // 0x1e1b8c: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x1e1b8cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x1e1b90: 0xffb10040  sd          $s1, 0x40($sp)
    ctx->pc = 0x1e1b90u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 17));
    // 0x1e1b94: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x1e1b94u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e1b98: 0xffb00030  sd          $s0, 0x30($sp)
    ctx->pc = 0x1e1b98u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 16));
    // 0x1e1b9c: 0xc0a82d  daddu       $s5, $a2, $zero
    ctx->pc = 0x1e1b9cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e1ba0: 0xffbf00c0  sd          $ra, 0xC0($sp)
    ctx->pc = 0x1e1ba0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 192), GPR_U64(ctx, 31));
    // 0x1e1ba4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1e1ba4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e1ba8: 0xffbe00b0  sd          $fp, 0xB0($sp)
    ctx->pc = 0x1e1ba8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 176), GPR_U64(ctx, 30));
    // 0x1e1bac: 0x100882d  daddu       $s1, $t0, $zero
    ctx->pc = 0x1e1bacu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e1bb0: 0xffb700a0  sd          $s7, 0xA0($sp)
    ctx->pc = 0x1e1bb0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 23));
    // 0x1e1bb4: 0x140b02d  daddu       $s6, $t2, $zero
    ctx->pc = 0x1e1bb4u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e1bb8: 0xffb40070  sd          $s4, 0x70($sp)
    ctx->pc = 0x1e1bb8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 20));
    // 0x1e1bbc: 0xffb20050  sd          $s2, 0x50($sp)
    ctx->pc = 0x1e1bbcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 18));
    // 0x1e1bc0: 0x8e040160  lw          $a0, 0x160($s0)
    ctx->pc = 0x1e1bc0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 352)));
    // 0x1e1bc4: 0x8d630000  lw          $v1, 0x0($t3)
    ctx->pc = 0x1e1bc4u;
    SET_GPR_S32(ctx, 3, (int32_t)runtime->Load32(rdram, ctx, 0x10002010u)); // MMIO: 0x10002010
    // 0x1e1bc8: 0x42600  sll         $a0, $a0, 24
    ctx->pc = 0x1e1bc8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 24));
    // 0x1e1bcc: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x1e1bccu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x1e1bd0: 0x641825  or          $v1, $v1, $a0
    ctx->pc = 0x1e1bd0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x1e1bd4: 0xad630000  sw          $v1, 0x0($t3)
    ctx->pc = 0x1e1bd4u;
    WRITE32(ADD32(GPR_U32(ctx, 11), 0), GPR_U32(ctx, 3));
    // 0x1e1bd8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1e1bd8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e1bdc: 0xafa70020  sw          $a3, 0x20($sp)
    ctx->pc = 0x1e1bdcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 7));
    // 0x1e1be0: 0xc0789ce  jal         func_1E2738
    ctx->pc = 0x1E1BE0u;
    SET_GPR_U32(ctx, 31, 0x1E1BE8u);
    ctx->pc = 0x1E1BE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E1BE0u;
    // 0x1e1be4: 0xafa90024  sw          $t1, 0x24($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E2738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E2738u, 0x1E1BE0u, 0x1E1BE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E1BE8u;
label_1e1be8:
    // 0x1e1be8: 0x3c021000  lui         $v0, 0x1000
    ctx->pc = 0x1e1be8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
    // 0x1e1bec: 0x3c033400  lui         $v1, 0x3400
    ctx->pc = 0x1e1becu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)13312 << 16));
    // 0x1e1bf0: 0x34422000  ori         $v0, $v0, 0x2000
    ctx->pc = 0x1e1bf0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)8192);
    // 0x1e1bf4: 0x3c053000  lui         $a1, 0x3000
    ctx->pc = 0x1e1bf4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)12288 << 16));
    // 0x1e1bf8: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x1e1bf8u;
    runtime->Store32(rdram, ctx, 0x10002000u, GPR_U32(ctx, 3)); // MMIO: 0x10002000
    // 0x1e1bfc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1e1bfcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e1c00: 0xae000828  sw          $zero, 0x828($s0)
    ctx->pc = 0x1e1c00u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 2088), GPR_U32(ctx, 0));
    // 0x1e1c04: 0xc0788ea  jal         func_1E23A8
    ctx->pc = 0x1E1C04u;
    SET_GPR_U32(ctx, 31, 0x1E1C0Cu);
    ctx->pc = 0x1E1C08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E1C04u;
    // 0x1e1c08: 0xae05082c  sw          $a1, 0x82C($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 2092), GPR_U32(ctx, 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E23A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E23A8u, 0x1E1C04u, 0x1E1C0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E1C0Cu;
label_1e1c0c:
    // 0x1e1c0c: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x1e1c0cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e1c10: 0x3c031000  lui         $v1, 0x1000
    ctx->pc = 0x1e1c10u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4096 << 16));
    // 0x1e1c14: 0x3c021000  lui         $v0, 0x1000
    ctx->pc = 0x1e1c14u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
    // 0x1e1c18: 0x34632030  ori         $v1, $v1, 0x2030
    ctx->pc = 0x1e1c18u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)8240);
    // 0x1e1c1c: 0x34422020  ori         $v0, $v0, 0x2020
    ctx->pc = 0x1e1c1cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)8224);
    // 0x1e1c20: 0x8c450000  lw          $a1, 0x0($v0)
    ctx->pc = 0x1e1c20u;
    SET_GPR_S32(ctx, 5, (int32_t)runtime->Load32(rdram, ctx, 0x10002020u)); // MMIO: 0x10002020
    // 0x1e1c24: 0xdc640000  ld          $a0, 0x0($v1)
    ctx->pc = 0x1e1c24u;
    SET_GPR_U64(ctx, 4, runtime->Load64(rdram, ctx, 0x10002030u));
    // 0x1e1c28: 0x4103c  dsll32      $v0, $a0, 0
    ctx->pc = 0x1e1c28u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) << (32 + 0));
    // 0x1e1c2c: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x1e1c2cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x1e1c30: 0x4810005  bgez        $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1E1C30u;
    {
        const bool branch_taken_0x1e1c30 = (GPR_S64(ctx, 4) >= 0);
        ctx->pc = 0x1E1C34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E1C30u;
        // 0x1e1c34: 0xae020848  sw          $v0, 0x848($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 2120), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e1c30) {
            ctx->pc = 0x1E1C48u;
            goto label_1e1c48;
        }
    }
    ctx->pc = 0x1E1C38u;
    // 0x1e1c38: 0x30a2001f  andi        $v0, $a1, 0x1F
    ctx->pc = 0x1e1c38u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)31);
    // 0x1e1c3c: 0x21023  negu        $v0, $v0
    ctx->pc = 0x1e1c3cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
    // 0x1e1c40: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1E1C40u;
    {
        const bool branch_taken_0x1e1c40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E1C44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E1C40u;
        // 0x1e1c44: 0x3042001f  andi        $v0, $v0, 0x1F (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)31);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e1c40) {
            ctx->pc = 0x1E1C4Cu;
            goto label_1e1c4c;
        }
    }
    ctx->pc = 0x1E1C48u;
label_1e1c48:
    // 0x1e1c48: 0x24020020  addiu       $v0, $zero, 0x20
    ctx->pc = 0x1e1c48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_1e1c4c:
    // 0x1e1c4c: 0xae02084c  sw          $v0, 0x84C($s0)
    ctx->pc = 0x1e1c4cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 2124), GPR_U32(ctx, 2));
    // 0x1e1c50: 0x30c2ffff  andi        $v0, $a2, 0xFFFF
    ctx->pc = 0x1e1c50u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)65535);
    // 0x1e1c54: 0x6183c  dsll32      $v1, $a2, 0
    ctx->pc = 0x1e1c54u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) << (32 + 0));
    // 0x1e1c58: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x1e1c58u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x1e1c5c: 0x2c630001  sltiu       $v1, $v1, 0x1
    ctx->pc = 0x1e1c5cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x1e1c60: 0x21400  sll         $v0, $v0, 16
    ctx->pc = 0x1e1c60u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x1e1c64: 0x22403  sra         $a0, $v0, 16
    ctx->pc = 0x1e1c64u;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 2), 16));
    // 0x1e1c68: 0xae03012c  sw          $v1, 0x12C($s0)
    ctx->pc = 0x1e1c68u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 300), GPR_U32(ctx, 3));
    // 0x1e1c6c: 0x14800009  bnez        $a0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1E1C6Cu;
    {
        const bool branch_taken_0x1e1c6c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E1C70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E1C6Cu;
        // 0x1e1c70: 0xae640000  sw          $a0, 0x0($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e1c6c) {
            ctx->pc = 0x1E1C94u;
            goto label_1e1c94;
        }
    }
    ctx->pc = 0x1E1C74u;
    // 0x1e1c74: 0x3c050037  lui         $a1, 0x37
    ctx->pc = 0x1e1c74u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)55 << 16));
    // 0x1e1c78: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1e1c78u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e1c7c: 0xc077f84  jal         func_1DFE10
    ctx->pc = 0x1E1C7Cu;
    SET_GPR_U32(ctx, 31, 0x1E1C84u);
    ctx->pc = 0x1E1C80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E1C7Cu;
    // 0x1e1c80: 0x24a52ff0  addiu       $a1, $a1, 0x2FF0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 12272));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DFE10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DFE10u, 0x1E1C7Cu, 0x1E1C84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E1C84u;
label_1e1c84:
    // 0x1e1c84: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1e1c84u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1e1c88: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1e1c88u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e1c8c: 0x10000102  b           . + 4 + (0x102 << 2)
    ctx->pc = 0x1E1C8Cu;
    {
        const bool branch_taken_0x1e1c8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E1C90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E1C8Cu;
        // 0x1e1c90: 0xae03012c  sw          $v1, 0x12C($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 300), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e1c8c) {
            ctx->pc = 0x1E2098u;
            goto label_1e2098;
        }
    }
    ctx->pc = 0x1E1C94u;
label_1e1c94:
    // 0x1e1c94: 0x3082000c  andi        $v0, $a0, 0xC
    ctx->pc = 0x1e1c94u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)12);
    // 0x1e1c98: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x1E1C98u;
    {
        const bool branch_taken_0x1e1c98 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E1C9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E1C98u;
        // 0x1e1c9c: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e1c98) {
            ctx->pc = 0x1E1CD4u;
            goto label_1e1cd4;
        }
    }
    ctx->pc = 0x1E1CA0u;
    // 0x1e1ca0: 0x8e030184  lw          $v1, 0x184($s0)
    ctx->pc = 0x1e1ca0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 388)));
    // 0x1e1ca4: 0x54620007  bnel        $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1E1CA4u;
    {
        const bool branch_taken_0x1e1ca4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1e1ca4) {
            ctx->pc = 0x1E1CA8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1E1CA4u;
            // 0x1e1ca8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1E1CC4u;
            goto label_1e1cc4;
        }
    }
    ctx->pc = 0x1E1CACu;
    // 0x1e1cac: 0x8e02018c  lw          $v0, 0x18C($s0)
    ctx->pc = 0x1e1cacu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 396)));
    // 0x1e1cb0: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1E1CB0u;
    {
        const bool branch_taken_0x1e1cb0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E1CB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E1CB0u;
        // 0x1e1cb4: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e1cb0) {
            ctx->pc = 0x1E1CC0u;
            goto label_1e1cc0;
        }
    }
    ctx->pc = 0x1E1CB8u;
    // 0x1e1cb8: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x1E1CB8u;
    {
        const bool branch_taken_0x1e1cb8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E1CBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E1CB8u;
        // 0x1e1cbc: 0xaea20000  sw          $v0, 0x0($s5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e1cb8) {
            ctx->pc = 0x1E1D00u;
            goto label_1e1d00;
        }
    }
    ctx->pc = 0x1E1CC0u;
label_1e1cc0:
    // 0x1e1cc0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1e1cc0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1e1cc4:
    // 0x1e1cc4: 0xc07894a  jal         func_1E2528
    ctx->pc = 0x1E1CC4u;
    SET_GPR_U32(ctx, 31, 0x1E1CCCu);
    ctx->pc = 0x1E1CC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E1CC4u;
    // 0x1e1cc8: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E2528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E2528u, 0x1E1CC4u, 0x1E1CCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E1CCCu;
label_1e1ccc:
    // 0x1e1ccc: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x1E1CCCu;
    {
        const bool branch_taken_0x1e1ccc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E1CD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E1CCCu;
        // 0x1e1cd0: 0xaea20000  sw          $v0, 0x0($s5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e1ccc) {
            ctx->pc = 0x1E1D00u;
            goto label_1e1d00;
        }
    }
    ctx->pc = 0x1E1CD4u;
label_1e1cd4:
    // 0x1e1cd4: 0x30820001  andi        $v0, $a0, 0x1
    ctx->pc = 0x1e1cd4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)1);
    // 0x1e1cd8: 0x5040000a  beql        $v0, $zero, . + 4 + (0xA << 2)
    ctx->pc = 0x1E1CD8u;
    {
        const bool branch_taken_0x1e1cd8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e1cd8) {
            ctx->pc = 0x1E1CDCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1E1CD8u;
            // 0x1e1cdc: 0x8e060184  lw          $a2, 0x184($s0) (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 388)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1E1D04u;
            goto label_1e1d04;
        }
    }
    ctx->pc = 0x1E1CE0u;
    // 0x1e1ce0: 0x8e020190  lw          $v0, 0x190($s0)
    ctx->pc = 0x1e1ce0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 400)));
    // 0x1e1ce4: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1E1CE4u;
    {
        const bool branch_taken_0x1e1ce4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E1CE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E1CE4u;
        // 0x1e1ce8: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e1ce4) {
            ctx->pc = 0x1E1D00u;
            goto label_1e1d00;
        }
    }
    ctx->pc = 0x1E1CECu;
    // 0x1e1cec: 0x8e020184  lw          $v0, 0x184($s0)
    ctx->pc = 0x1e1cecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 388)));
    // 0x1e1cf0: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x1e1cf0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1e1cf4: 0x38420003  xori        $v0, $v0, 0x3
    ctx->pc = 0x1e1cf4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)3);
    // 0x1e1cf8: 0x82180a  movz        $v1, $a0, $v0
    ctx->pc = 0x1e1cf8u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 4));
    // 0x1e1cfc: 0xaea30000  sw          $v1, 0x0($s5)
    ctx->pc = 0x1e1cfcu;
    WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 3));
label_1e1d00:
    // 0x1e1d00: 0x8e060184  lw          $a2, 0x184($s0)
    ctx->pc = 0x1e1d00u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 388)));
label_1e1d04:
    // 0x1e1d04: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x1e1d04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1e1d08: 0x14c20008  bne         $a2, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1E1D08u;
    {
        const bool branch_taken_0x1e1d08 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 2));
        ctx->pc = 0x1E1D0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E1D08u;
        // 0x1e1d0c: 0x8ea50000  lw          $a1, 0x0($s5) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e1d08) {
            ctx->pc = 0x1E1D2Cu;
            goto label_1e1d2c;
        }
    }
    ctx->pc = 0x1E1D10u;
    // 0x1e1d10: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x1e1d10u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1e1d14: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x1e1d14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1e1d18: 0x38a30001  xori        $v1, $a1, 0x1
    ctx->pc = 0x1e1d18u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) ^ (uint64_t)(uint16_t)1);
    // 0x1e1d1c: 0x38a40002  xori        $a0, $a1, 0x2
    ctx->pc = 0x1e1d1cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) ^ (uint64_t)(uint16_t)2);
    // 0x1e1d20: 0x43900a  movz        $s2, $v0, $v1
    ctx->pc = 0x1e1d20u;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 18, GPR_VEC(ctx, 2));
    // 0x1e1d24: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x1E1D24u;
    {
        const bool branch_taken_0x1e1d24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E1D28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E1D24u;
        // 0x1e1d28: 0x2c940001  sltiu       $s4, $a0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 20, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e1d24) {
            ctx->pc = 0x1E1D40u;
            goto label_1e1d40;
        }
    }
    ctx->pc = 0x1E1D2Cu;
label_1e1d2c:
    // 0x1e1d2c: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x1e1d2cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1e1d30: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x1e1d30u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1e1d34: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x1e1d34u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e1d38: 0x38a20002  xori        $v0, $a1, 0x2
    ctx->pc = 0x1e1d38u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) ^ (uint64_t)(uint16_t)2);
    // 0x1e1d3c: 0x62900a  movz        $s2, $v1, $v0
    ctx->pc = 0x1e1d3cu;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 18, GPR_VEC(ctx, 3));
label_1e1d40:
    // 0x1e1d40: 0x38a20003  xori        $v0, $a1, 0x3
    ctx->pc = 0x1e1d40u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) ^ (uint64_t)(uint16_t)3);
    // 0x1e1d44: 0xb82d  daddu       $s7, $zero, $zero
    ctx->pc = 0x1e1d44u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e1d48: 0x16800003  bnez        $s4, . + 4 + (0x3 << 2)
    ctx->pc = 0x1E1D48u;
    {
        const bool branch_taken_0x1e1d48 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E1D4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E1D48u;
        // 0x1e1d4c: 0x2c5e0001  sltiu       $fp, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 30, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e1d48) {
            ctx->pc = 0x1E1D58u;
            goto label_1e1d58;
        }
    }
    ctx->pc = 0x1E1D50u;
    // 0x1e1d50: 0x38c20003  xori        $v0, $a2, 0x3
    ctx->pc = 0x1e1d50u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) ^ (uint64_t)(uint16_t)3);
    // 0x1e1d54: 0x2c570001  sltiu       $s7, $v0, 0x1
    ctx->pc = 0x1e1d54u;
    SET_GPR_U64(ctx, 23, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_1e1d58:
    // 0x1e1d58: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x1e1d58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1e1d5c: 0x14c2000d  bne         $a2, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x1E1D5Cu;
    {
        const bool branch_taken_0x1e1d5c = (GPR_U64(ctx, 6) != GPR_U64(ctx, 2));
        ctx->pc = 0x1E1D60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E1D5Cu;
        // 0x1e1d60: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e1d5c) {
            ctx->pc = 0x1E1D94u;
            goto label_1e1d94;
        }
    }
    ctx->pc = 0x1E1D64u;
    // 0x1e1d64: 0x8e02018c  lw          $v0, 0x18C($s0)
    ctx->pc = 0x1e1d64u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 396)));
    // 0x1e1d68: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x1E1D68u;
    {
        const bool branch_taken_0x1e1d68 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E1D6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E1D68u;
        // 0x1e1d6c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e1d68) {
            ctx->pc = 0x1E1D94u;
            goto label_1e1d94;
        }
    }
    ctx->pc = 0x1E1D70u;
    // 0x1e1d70: 0x8e620000  lw          $v0, 0x0($s3)
    ctx->pc = 0x1e1d70u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x1e1d74: 0x30420003  andi        $v0, $v0, 0x3
    ctx->pc = 0x1e1d74u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)3);
    // 0x1e1d78: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1E1D78u;
    {
        const bool branch_taken_0x1e1d78 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E1D7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E1D78u;
        // 0x1e1d7c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e1d78) {
            ctx->pc = 0x1E1D90u;
            goto label_1e1d90;
        }
    }
    ctx->pc = 0x1E1D80u;
    // 0x1e1d80: 0xc07894a  jal         func_1E2528
    ctx->pc = 0x1E1D80u;
    SET_GPR_U32(ctx, 31, 0x1E1D88u);
    ctx->pc = 0x1E1D84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E1D80u;
    // 0x1e1d84: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E2528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E2528u, 0x1E1D80u, 0x1E1D88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E1D88u;
label_1e1d88:
    // 0x1e1d88: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1E1D88u;
    {
        const bool branch_taken_0x1e1d88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E1D8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E1D88u;
        // 0x1e1d8c: 0x8fa30020  lw          $v1, 0x20($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e1d88) {
            ctx->pc = 0x1E1D98u;
            goto label_1e1d98;
        }
    }
    ctx->pc = 0x1E1D90u;
label_1e1d90:
    // 0x1e1d90: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1e1d90u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1e1d94:
    // 0x1e1d94: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x1e1d94u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_1e1d98:
    // 0x1e1d98: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x1e1d98u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
    // 0x1e1d9c: 0x8e630000  lw          $v1, 0x0($s3)
    ctx->pc = 0x1e1d9cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x1e1da0: 0x30620010  andi        $v0, $v1, 0x10
    ctx->pc = 0x1e1da0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)16);
    // 0x1e1da4: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1E1DA4u;
    {
        const bool branch_taken_0x1e1da4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E1DA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E1DA4u;
        // 0x1e1da8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e1da4) {
            ctx->pc = 0x1E1DBCu;
            goto label_1e1dbc;
        }
    }
    ctx->pc = 0x1E1DACu;
    // 0x1e1dac: 0xc07894a  jal         func_1E2528
    ctx->pc = 0x1E1DACu;
    SET_GPR_U32(ctx, 31, 0x1E1DB4u);
    ctx->pc = 0x1E1DB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E1DACu;
    // 0x1e1db0: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E2528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E2528u, 0x1E1DACu, 0x1E1DB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E1DB4u;
label_1e1db4:
    // 0x1e1db4: 0xae0201c4  sw          $v0, 0x1C4($s0)
    ctx->pc = 0x1e1db4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 452), GPR_U32(ctx, 2));
    // 0x1e1db8: 0x8e630000  lw          $v1, 0x0($s3)
    ctx->pc = 0x1e1db8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
label_1e1dbc:
    // 0x1e1dbc: 0x30620008  andi        $v0, $v1, 0x8
    ctx->pc = 0x1e1dbcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)8);
    // 0x1e1dc0: 0x54400008  bnel        $v0, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x1E1DC0u;
    {
        const bool branch_taken_0x1e1dc0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1e1dc0) {
            ctx->pc = 0x1E1DC4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1E1DC0u;
            // 0x1e1dc4: 0x8e020858  lw          $v0, 0x858($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2136)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1E1DE4u;
            goto label_1e1de4;
        }
    }
    ctx->pc = 0x1E1DC8u;
    // 0x1e1dc8: 0x30620001  andi        $v0, $v1, 0x1
    ctx->pc = 0x1e1dc8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x1e1dcc: 0x50400021  beql        $v0, $zero, . + 4 + (0x21 << 2)
    ctx->pc = 0x1E1DCCu;
    {
        const bool branch_taken_0x1e1dcc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e1dcc) {
            ctx->pc = 0x1E1DD0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1E1DCCu;
            // 0x1e1dd0: 0x8e03012c  lw          $v1, 0x12C($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 300)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1E1E54u;
            goto label_1e1e54;
        }
    }
    ctx->pc = 0x1E1DD4u;
    // 0x1e1dd4: 0x8e020190  lw          $v0, 0x190($s0)
    ctx->pc = 0x1e1dd4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 400)));
    // 0x1e1dd8: 0x5040001e  beql        $v0, $zero, . + 4 + (0x1E << 2)
    ctx->pc = 0x1E1DD8u;
    {
        const bool branch_taken_0x1e1dd8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e1dd8) {
            ctx->pc = 0x1E1DDCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1E1DD8u;
            // 0x1e1ddc: 0x8e03012c  lw          $v1, 0x12C($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 300)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1E1E54u;
            goto label_1e1e54;
        }
    }
    ctx->pc = 0x1E1DE0u;
    // 0x1e1de0: 0x8e020858  lw          $v0, 0x858($s0)
    ctx->pc = 0x1e1de0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2136)));
label_1e1de4:
    // 0x1e1de4: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x1E1DE4u;
    {
        const bool branch_taken_0x1e1de4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E1DE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E1DE4u;
        // 0x1e1de8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e1de4) {
            ctx->pc = 0x1E1E2Cu;
            goto label_1e1e2c;
        }
    }
    ctx->pc = 0x1E1DECu;
    // 0x1e1dec: 0x8e020178  lw          $v0, 0x178($s0)
    ctx->pc = 0x1e1decu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 376)));
    // 0x1e1df0: 0x8e0b0174  lw          $t3, 0x174($s0)
    ctx->pc = 0x1e1df0u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 372)));
    // 0x1e1df4: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x1e1df4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e1df8: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x1e1df8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x1e1dfc: 0x8fa70024  lw          $a3, 0x24($sp)
    ctx->pc = 0x1e1dfcu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x1e1e00: 0xafbe0008  sw          $fp, 0x8($sp)
    ctx->pc = 0x1e1e00u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 30));
    // 0x1e1e04: 0x256bffff  addiu       $t3, $t3, -0x1
    ctx->pc = 0x1e1e04u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 4294967295));
    // 0x1e1e08: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x1e1e08u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x1e1e0c: 0x2c0302d  daddu       $a2, $s6, $zero
    ctx->pc = 0x1e1e0cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e1e10: 0xafb70010  sw          $s7, 0x10($sp)
    ctx->pc = 0x1e1e10u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 23));
    // 0x1e1e14: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x1e1e14u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e1e18: 0x240482d  daddu       $t1, $s2, $zero
    ctx->pc = 0x1e1e18u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e1e1c: 0xc078674  jal         func_1E19D0
    ctx->pc = 0x1E1E1Cu;
    SET_GPR_U32(ctx, 31, 0x1E1E24u);
    ctx->pc = 0x1E1E20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E1E1Cu;
    // 0x1e1e20: 0x280502d  daddu       $t2, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E19D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E19D0u, 0x1E1E1Cu, 0x1E1E24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E1E24u;
label_1e1e24:
    // 0x1e1e24: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x1E1E24u;
    {
        const bool branch_taken_0x1e1e24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E1E28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E1E24u;
        // 0x1e1e28: 0x8e03012c  lw          $v1, 0x12C($s0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 300)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e1e24) {
            ctx->pc = 0x1E1E54u;
            goto label_1e1e54;
        }
    }
    ctx->pc = 0x1E1E2Cu;
label_1e1e2c:
    // 0x1e1e2c: 0x8e070168  lw          $a3, 0x168($s0)
    ctx->pc = 0x1e1e2cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 360)));
    // 0x1e1e30: 0x8e0b0164  lw          $t3, 0x164($s0)
    ctx->pc = 0x1e1e30u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 356)));
    // 0x1e1e34: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x1e1e34u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e1e38: 0x24e7ffff  addiu       $a3, $a3, -0x1
    ctx->pc = 0x1e1e38u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967295));
    // 0x1e1e3c: 0x2c0302d  daddu       $a2, $s6, $zero
    ctx->pc = 0x1e1e3cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e1e40: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x1e1e40u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e1e44: 0xe0402d  daddu       $t0, $a3, $zero
    ctx->pc = 0x1e1e44u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e1e48: 0xc07856a  jal         func_1E15A8
    ctx->pc = 0x1E1E48u;
    SET_GPR_U32(ctx, 31, 0x1E1E50u);
    ctx->pc = 0x1E1E4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E1E48u;
    // 0x1e1e4c: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E15A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E15A8u, 0x1E1E48u, 0x1E1E50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E1E50u;
label_1e1e50:
    // 0x1e1e50: 0x8e03012c  lw          $v1, 0x12C($s0)
    ctx->pc = 0x1e1e50u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 300)));
label_1e1e54:
    // 0x1e1e54: 0x14600090  bnez        $v1, . + 4 + (0x90 << 2)
    ctx->pc = 0x1E1E54u;
    {
        const bool branch_taken_0x1e1e54 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E1E58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E1E54u;
        // 0x1e1e58: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e1e54) {
            ctx->pc = 0x1E2098u;
            goto label_1e2098;
        }
    }
    ctx->pc = 0x1E1E5Cu;
    // 0x1e1e5c: 0x8e620000  lw          $v0, 0x0($s3)
    ctx->pc = 0x1e1e5cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x1e1e60: 0x30420004  andi        $v0, $v0, 0x4
    ctx->pc = 0x1e1e60u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4);
    // 0x1e1e64: 0x1040001e  beqz        $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x1E1E64u;
    {
        const bool branch_taken_0x1e1e64 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e1e64) {
            ctx->pc = 0x1E1EE0u;
            goto label_1e1ee0;
        }
    }
    ctx->pc = 0x1E1E6Cu;
    // 0x1e1e6c: 0x8e020858  lw          $v0, 0x858($s0)
    ctx->pc = 0x1e1e6cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2136)));
    // 0x1e1e70: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x1E1E70u;
    {
        const bool branch_taken_0x1e1e70 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E1E74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E1E70u;
        // 0x1e1e74: 0x2c0302d  daddu       $a2, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e1e70) {
            ctx->pc = 0x1E1EB8u;
            goto label_1e1eb8;
        }
    }
    ctx->pc = 0x1E1E78u;
    // 0x1e1e78: 0x8e020180  lw          $v0, 0x180($s0)
    ctx->pc = 0x1e1e78u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 384)));
    // 0x1e1e7c: 0x8e0b017c  lw          $t3, 0x17C($s0)
    ctx->pc = 0x1e1e7cu;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 380)));
    // 0x1e1e80: 0x240482d  daddu       $t1, $s2, $zero
    ctx->pc = 0x1e1e80u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e1e84: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x1e1e84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x1e1e88: 0x8fa70024  lw          $a3, 0x24($sp)
    ctx->pc = 0x1e1e88u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x1e1e8c: 0xafb70010  sw          $s7, 0x10($sp)
    ctx->pc = 0x1e1e8cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 23));
    // 0x1e1e90: 0x280502d  daddu       $t2, $s4, $zero
    ctx->pc = 0x1e1e90u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e1e94: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x1e1e94u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x1e1e98: 0x256bffff  addiu       $t3, $t3, -0x1
    ctx->pc = 0x1e1e98u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 4294967295));
    // 0x1e1e9c: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x1e1e9cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    // 0x1e1ea0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1e1ea0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e1ea4: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x1e1ea4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e1ea8: 0xc078674  jal         func_1E19D0
    ctx->pc = 0x1E1EA8u;
    SET_GPR_U32(ctx, 31, 0x1E1EB0u);
    ctx->pc = 0x1E1EACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E1EA8u;
    // 0x1e1eac: 0x24080001  addiu       $t0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E19D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E19D0u, 0x1E1EA8u, 0x1E1EB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E1EB0u;
label_1e1eb0:
    // 0x1e1eb0: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x1E1EB0u;
    {
        const bool branch_taken_0x1e1eb0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E1EB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E1EB0u;
        // 0x1e1eb4: 0x8e03012c  lw          $v1, 0x12C($s0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 300)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e1eb0) {
            ctx->pc = 0x1E1EE0u;
            goto label_1e1ee0;
        }
    }
    ctx->pc = 0x1E1EB8u;
label_1e1eb8:
    // 0x1e1eb8: 0x8e070170  lw          $a3, 0x170($s0)
    ctx->pc = 0x1e1eb8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 368)));
    // 0x1e1ebc: 0x8e0b016c  lw          $t3, 0x16C($s0)
    ctx->pc = 0x1e1ebcu;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 364)));
    // 0x1e1ec0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1e1ec0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e1ec4: 0x24e7ffff  addiu       $a3, $a3, -0x1
    ctx->pc = 0x1e1ec4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967295));
    // 0x1e1ec8: 0x26250008  addiu       $a1, $s1, 0x8
    ctx->pc = 0x1e1ec8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
    // 0x1e1ecc: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x1e1eccu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e1ed0: 0xe0402d  daddu       $t0, $a3, $zero
    ctx->pc = 0x1e1ed0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e1ed4: 0xc07856a  jal         func_1E15A8
    ctx->pc = 0x1E1ED4u;
    SET_GPR_U32(ctx, 31, 0x1E1EDCu);
    ctx->pc = 0x1E1ED8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E1ED4u;
    // 0x1e1ed8: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E15A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E15A8u, 0x1E1ED4u, 0x1E1EDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E1EDCu;
label_1e1edc:
    // 0x1e1edc: 0x8e03012c  lw          $v1, 0x12C($s0)
    ctx->pc = 0x1e1edcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 300)));
label_1e1ee0:
    // 0x1e1ee0: 0x1460006d  bnez        $v1, . + 4 + (0x6D << 2)
    ctx->pc = 0x1E1EE0u;
    {
        const bool branch_taken_0x1e1ee0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E1EE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E1EE0u;
        // 0x1e1ee4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e1ee0) {
            ctx->pc = 0x1E2098u;
            goto label_1e2098;
        }
    }
    ctx->pc = 0x1E1EE8u;
    // 0x1e1ee8: 0x8e630000  lw          $v1, 0x0($s3)
    ctx->pc = 0x1e1ee8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x1e1eec: 0x30620001  andi        $v0, $v1, 0x1
    ctx->pc = 0x1e1eecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x1e1ef0: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1E1EF0u;
    {
        const bool branch_taken_0x1e1ef0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E1EF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E1EF0u;
        // 0x1e1ef4: 0x30620003  andi        $v0, $v1, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)3);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e1ef0) {
            ctx->pc = 0x1E1F14u;
            goto label_1e1f14;
        }
    }
    ctx->pc = 0x1E1EF8u;
    // 0x1e1ef8: 0x8e020190  lw          $v0, 0x190($s0)
    ctx->pc = 0x1e1ef8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 400)));
    // 0x1e1efc: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1E1EFCu;
    {
        const bool branch_taken_0x1e1efc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E1F00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E1EFCu;
        // 0x1e1f00: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e1efc) {
            ctx->pc = 0x1E1F10u;
            goto label_1e1f10;
        }
    }
    ctx->pc = 0x1E1F04u;
    // 0x1e1f04: 0xc0789dc  jal         func_1E2770
    ctx->pc = 0x1E1F04u;
    SET_GPR_U32(ctx, 31, 0x1E1F0Cu);
    ctx->pc = 0x1E1F08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E1F04u;
    // 0x1e1f08: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E2770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E2770u, 0x1E1F04u, 0x1E1F0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E1F0Cu;
label_1e1f0c:
    // 0x1e1f0c: 0x8e630000  lw          $v1, 0x0($s3)
    ctx->pc = 0x1e1f0cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
label_1e1f10:
    // 0x1e1f10: 0x30620003  andi        $v0, $v1, 0x3
    ctx->pc = 0x1e1f10u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)3);
label_1e1f14:
    // 0x1e1f14: 0x10400028  beqz        $v0, . + 4 + (0x28 << 2)
    ctx->pc = 0x1E1F14u;
    {
        const bool branch_taken_0x1e1f14 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E1F18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E1F14u;
        // 0x1e1f18: 0x24030140  addiu       $v1, $zero, 0x140 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 320));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e1f14) {
            ctx->pc = 0x1E1FB8u;
            goto label_1e1fb8;
        }
    }
    ctx->pc = 0x1E1F1Cu;
    // 0x1e1f1c: 0x8e020820  lw          $v0, 0x820($s0)
    ctx->pc = 0x1e1f1cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2080)));
    // 0x1e1f20: 0x24050300  addiu       $a1, $zero, 0x300
    ctx->pc = 0x1e1f20u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 768));
    // 0x1e1f24: 0x432018  mult        $a0, $v0, $v1
    ctx->pc = 0x1e1f24u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x1e1f28: 0x901021  addu        $v0, $a0, $s0
    ctx->pc = 0x1e1f28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 16)));
    // 0x1e1f2c: 0xc078e16  jal         func_1E3858
    ctx->pc = 0x1E1F2Cu;
    SET_GPR_U32(ctx, 31, 0x1E1F34u);
    ctx->pc = 0x1E1F30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E1F2Cu;
    // 0x1e1f30: 0x8c4405a4  lw          $a0, 0x5A4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 1444)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E3858u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E3858u, 0x1E1F2Cu, 0x1E1F34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E1F34u;
label_1e1f34:
    // 0x1e1f34: 0xc0789ce  jal         func_1E2738
    ctx->pc = 0x1E1F34u;
    SET_GPR_U32(ctx, 31, 0x1E1F3Cu);
    ctx->pc = 0x1E1F38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E1F34u;
    // 0x1e1f38: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E2738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E2738u, 0x1E1F34u, 0x1E1F3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E1F3Cu;
label_1e1f3c:
    // 0x1e1f3c: 0x8fa20020  lw          $v0, 0x20($sp)
    ctx->pc = 0x1e1f3cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1e1f40: 0x3c072000  lui         $a3, 0x2000
    ctx->pc = 0x1e1f40u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)8192 << 16));
    // 0x1e1f44: 0x8e0401c0  lw          $a0, 0x1C0($s0)
    ctx->pc = 0x1e1f44u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 448)));
    // 0x1e1f48: 0x3c061000  lui         $a2, 0x1000
    ctx->pc = 0x1e1f48u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)4096 << 16));
    // 0x1e1f4c: 0x8c450000  lw          $a1, 0x0($v0)
    ctx->pc = 0x1e1f4cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1e1f50: 0x34c62000  ori         $a2, $a2, 0x2000
    ctx->pc = 0x1e1f50u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)8192);
    // 0x1e1f54: 0x8e620000  lw          $v0, 0x0($s3)
    ctx->pc = 0x1e1f54u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x1e1f58: 0x42680  sll         $a0, $a0, 26
    ctx->pc = 0x1e1f58u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 26));
    // 0x1e1f5c: 0x8e0301c4  lw          $v1, 0x1C4($s0)
    ctx->pc = 0x1e1f5cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 452)));
    // 0x1e1f60: 0x52e40  sll         $a1, $a1, 25
    ctx->pc = 0x1e1f60u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 25));
    // 0x1e1f64: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x1e1f64u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x1e1f68: 0xa42825  or          $a1, $a1, $a0
    ctx->pc = 0x1e1f68u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | GPR_U64(ctx, 4));
    // 0x1e1f6c: 0x216c0  sll         $v0, $v0, 27
    ctx->pc = 0x1e1f6cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 27));
    // 0x1e1f70: 0x31c00  sll         $v1, $v1, 16
    ctx->pc = 0x1e1f70u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 16));
    // 0x1e1f74: 0x451025  or          $v0, $v0, $a1
    ctx->pc = 0x1e1f74u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 5));
    // 0x1e1f78: 0x671825  or          $v1, $v1, $a3
    ctx->pc = 0x1e1f78u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 7));
    // 0x1e1f7c: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x1e1f7cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x1e1f80: 0x3c03f000  lui         $v1, 0xF000
    ctx->pc = 0x1e1f80u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)61440 << 16));
    // 0x1e1f84: 0xacc20000  sw          $v0, 0x0($a2)
    ctx->pc = 0x1e1f84u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 2));
    // 0x1e1f88: 0x432824  and         $a1, $v0, $v1
    ctx->pc = 0x1e1f88u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x1e1f8c: 0x10a70006  beq         $a1, $a3, . + 4 + (0x6 << 2)
    ctx->pc = 0x1E1F8Cu;
    {
        const bool branch_taken_0x1e1f8c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 7));
        ctx->pc = 0x1E1F90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E1F8Cu;
        // 0x1e1f90: 0xae05082c  sw          $a1, 0x82C($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 2092), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e1f8c) {
            ctx->pc = 0x1E1FA8u;
            goto label_1e1fa8;
        }
    }
    ctx->pc = 0x1E1F94u;
    // 0x1e1f94: 0x3c023000  lui         $v0, 0x3000
    ctx->pc = 0x1e1f94u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)12288 << 16));
    // 0x1e1f98: 0x10a20003  beq         $a1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1E1F98u;
    {
        const bool branch_taken_0x1e1f98 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x1E1F9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E1F98u;
        // 0x1e1f9c: 0x3c024000  lui         $v0, 0x4000 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16384 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e1f98) {
            ctx->pc = 0x1E1FA8u;
            goto label_1e1fa8;
        }
    }
    ctx->pc = 0x1E1FA0u;
    // 0x1e1fa0: 0x14a20003  bne         $a1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1E1FA0u;
    {
        const bool branch_taken_0x1e1fa0 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x1E1FA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E1FA0u;
        // 0x1e1fa4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e1fa0) {
            ctx->pc = 0x1E1FB0u;
            goto label_1e1fb0;
        }
    }
    ctx->pc = 0x1E1FA8u;
label_1e1fa8:
    // 0x1e1fa8: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1E1FA8u;
    {
        const bool branch_taken_0x1e1fa8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E1FACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E1FA8u;
        // 0x1e1fac: 0xae000828  sw          $zero, 0x828($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 2088), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e1fa8) {
            ctx->pc = 0x1E1FCCu;
            goto label_1e1fcc;
        }
    }
    ctx->pc = 0x1E1FB0u;
label_1e1fb0:
    // 0x1e1fb0: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x1E1FB0u;
    {
        const bool branch_taken_0x1e1fb0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E1FB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E1FB0u;
        // 0x1e1fb4: 0xae020828  sw          $v0, 0x828($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 2088), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e1fb0) {
            ctx->pc = 0x1E1FCCu;
            goto label_1e1fcc;
        }
    }
    ctx->pc = 0x1E1FB8u;
label_1e1fb8:
    // 0x1e1fb8: 0x8e020820  lw          $v0, 0x820($s0)
    ctx->pc = 0x1e1fb8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2080)));
    // 0x1e1fbc: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1e1fbcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1e1fc0: 0x432818  mult        $a1, $v0, $v1
    ctx->pc = 0x1e1fc0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x1e1fc4: 0xb01021  addu        $v0, $a1, $s0
    ctx->pc = 0x1e1fc4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 16)));
    // 0x1e1fc8: 0xac4406dc  sw          $a0, 0x6DC($v0)
    ctx->pc = 0x1e1fc8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 1756), GPR_U32(ctx, 4));
label_1e1fcc:
    // 0x1e1fcc: 0x8e02012c  lw          $v0, 0x12C($s0)
    ctx->pc = 0x1e1fccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 300)));
    // 0x1e1fd0: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1E1FD0u;
    {
        const bool branch_taken_0x1e1fd0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E1FD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E1FD0u;
        // 0x1e1fd4: 0xae0001c0  sw          $zero, 0x1C0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 448), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e1fd0) {
            ctx->pc = 0x1E1FE0u;
            goto label_1e1fe0;
        }
    }
    ctx->pc = 0x1E1FD8u;
    // 0x1e1fd8: 0x1000002f  b           . + 4 + (0x2F << 2)
    ctx->pc = 0x1E1FD8u;
    {
        const bool branch_taken_0x1e1fd8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E1FDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E1FD8u;
        // 0x1e1fdc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e1fd8) {
            ctx->pc = 0x1E2098u;
            goto label_1e2098;
        }
    }
    ctx->pc = 0x1E1FE0u;
label_1e1fe0:
    // 0x1e1fe0: 0x8e620000  lw          $v0, 0x0($s3)
    ctx->pc = 0x1e1fe0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x1e1fe4: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x1e1fe4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x1e1fe8: 0x54400008  bnel        $v0, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x1E1FE8u;
    {
        const bool branch_taken_0x1e1fe8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1e1fe8) {
            ctx->pc = 0x1E1FECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1E1FE8u;
            // 0x1e1fec: 0x8e020190  lw          $v0, 0x190($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 400)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1E200Cu;
            goto label_1e200c;
        }
    }
    ctx->pc = 0x1E1FF0u;
    // 0x1e1ff0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1e1ff0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1e1ff4: 0xae0301c0  sw          $v1, 0x1C0($s0)
    ctx->pc = 0x1e1ff4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 448), GPR_U32(ctx, 3));
    // 0x1e1ff8: 0x8e620000  lw          $v0, 0x0($s3)
    ctx->pc = 0x1e1ff8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x1e1ffc: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x1e1ffcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x1e2000: 0x5040000d  beql        $v0, $zero, . + 4 + (0xD << 2)
    ctx->pc = 0x1E2000u;
    {
        const bool branch_taken_0x1e2000 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e2000) {
            ctx->pc = 0x1E2004u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1E2000u;
            // 0x1e2004: 0x8e040160  lw          $a0, 0x160($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 352)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1E2038u;
            goto label_1e2038;
        }
    }
    ctx->pc = 0x1E2008u;
    // 0x1e2008: 0x8e020190  lw          $v0, 0x190($s0)
    ctx->pc = 0x1e2008u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 400)));
label_1e200c:
    // 0x1e200c: 0x5440000a  bnel        $v0, $zero, . + 4 + (0xA << 2)
    ctx->pc = 0x1E200Cu;
    {
        const bool branch_taken_0x1e200c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1e200c) {
            ctx->pc = 0x1E2010u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1E200Cu;
            // 0x1e2010: 0x8e040160  lw          $a0, 0x160($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 352)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1E2038u;
            goto label_1e2038;
        }
    }
    ctx->pc = 0x1E2014u;
    // 0x1e2014: 0xae200014  sw          $zero, 0x14($s1)
    ctx->pc = 0x1e2014u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 20), GPR_U32(ctx, 0));
    // 0x1e2018: 0xae200010  sw          $zero, 0x10($s1)
    ctx->pc = 0x1e2018u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 16), GPR_U32(ctx, 0));
    // 0x1e201c: 0xae200004  sw          $zero, 0x4($s1)
    ctx->pc = 0x1e201cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 0));
    // 0x1e2020: 0xae200000  sw          $zero, 0x0($s1)
    ctx->pc = 0x1e2020u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 0));
    // 0x1e2024: 0xae20001c  sw          $zero, 0x1C($s1)
    ctx->pc = 0x1e2024u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 28), GPR_U32(ctx, 0));
    // 0x1e2028: 0xae200018  sw          $zero, 0x18($s1)
    ctx->pc = 0x1e2028u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 24), GPR_U32(ctx, 0));
    // 0x1e202c: 0xae20000c  sw          $zero, 0xC($s1)
    ctx->pc = 0x1e202cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 0));
    // 0x1e2030: 0xae200008  sw          $zero, 0x8($s1)
    ctx->pc = 0x1e2030u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 0));
    // 0x1e2034: 0x8e040160  lw          $a0, 0x160($s0)
    ctx->pc = 0x1e2034u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 352)));
label_1e2038:
    // 0x1e2038: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x1e2038u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1e203c: 0x14820016  bne         $a0, $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x1E203Cu;
    {
        const bool branch_taken_0x1e203c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x1E2040u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E203Cu;
        // 0x1e2040: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e203c) {
            ctx->pc = 0x1E2098u;
            goto label_1e2098;
        }
    }
    ctx->pc = 0x1E2044u;
    // 0x1e2044: 0x8e620000  lw          $v0, 0x0($s3)
    ctx->pc = 0x1e2044u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x1e2048: 0x30420009  andi        $v0, $v0, 0x9
    ctx->pc = 0x1e2048u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)9);
    // 0x1e204c: 0x14400012  bnez        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x1E204Cu;
    {
        const bool branch_taken_0x1e204c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E2050u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E204Cu;
        // 0x1e2050: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e204c) {
            ctx->pc = 0x1E2098u;
            goto label_1e2098;
        }
    }
    ctx->pc = 0x1E2054u;
    // 0x1e2054: 0xae200000  sw          $zero, 0x0($s1)
    ctx->pc = 0x1e2054u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 0));
    // 0x1e2058: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x1e2058u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1e205c: 0xae200014  sw          $zero, 0x14($s1)
    ctx->pc = 0x1e205cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 20), GPR_U32(ctx, 0));
    // 0x1e2060: 0xae200010  sw          $zero, 0x10($s1)
    ctx->pc = 0x1e2060u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 16), GPR_U32(ctx, 0));
    // 0x1e2064: 0xae200004  sw          $zero, 0x4($s1)
    ctx->pc = 0x1e2064u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 0));
    // 0x1e2068: 0x8e020184  lw          $v0, 0x184($s0)
    ctx->pc = 0x1e2068u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 388)));
    // 0x1e206c: 0x14430003  bne         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1E206Cu;
    {
        const bool branch_taken_0x1e206c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x1E2070u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E206Cu;
        // 0x1e2070: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e206c) {
            ctx->pc = 0x1E207Cu;
            goto label_1e207c;
        }
    }
    ctx->pc = 0x1E2074u;
    // 0x1e2074: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x1E2074u;
    {
        const bool branch_taken_0x1e2074 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E2078u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E2074u;
        // 0x1e2078: 0xaea40000  sw          $a0, 0x0($s5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e2074) {
            ctx->pc = 0x1E2094u;
            goto label_1e2094;
        }
    }
    ctx->pc = 0x1E207Cu;
label_1e207c:
    // 0x1e207c: 0xaea30000  sw          $v1, 0x0($s5)
    ctx->pc = 0x1e207cu;
    WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 3));
    // 0x1e2080: 0x8fa30024  lw          $v1, 0x24($sp)
    ctx->pc = 0x1e2080u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x1e2084: 0x8e020184  lw          $v0, 0x184($s0)
    ctx->pc = 0x1e2084u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 388)));
    // 0x1e2088: 0x38420002  xori        $v0, $v0, 0x2
    ctx->pc = 0x1e2088u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)2);
    // 0x1e208c: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x1e208cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x1e2090: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x1e2090u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
label_1e2094:
    // 0x1e2094: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1e2094u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1e2098:
    // 0x1e2098: 0xdfbf00c0  ld          $ra, 0xC0($sp)
    ctx->pc = 0x1e2098u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x1e209c: 0xdfbe00b0  ld          $fp, 0xB0($sp)
    ctx->pc = 0x1e209cu;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x1e20a0: 0xdfb700a0  ld          $s7, 0xA0($sp)
    ctx->pc = 0x1e20a0u;
    SET_GPR_U64(ctx, 23, READ64(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x1e20a4: 0xdfb60090  ld          $s6, 0x90($sp)
    ctx->pc = 0x1e20a4u;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x1e20a8: 0xdfb50080  ld          $s5, 0x80($sp)
    ctx->pc = 0x1e20a8u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1e20ac: 0xdfb40070  ld          $s4, 0x70($sp)
    ctx->pc = 0x1e20acu;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1e20b0: 0xdfb30060  ld          $s3, 0x60($sp)
    ctx->pc = 0x1e20b0u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1e20b4: 0xdfb20050  ld          $s2, 0x50($sp)
    ctx->pc = 0x1e20b4u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1e20b8: 0xdfb10040  ld          $s1, 0x40($sp)
    ctx->pc = 0x1e20b8u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1e20bc: 0xdfb00030  ld          $s0, 0x30($sp)
    ctx->pc = 0x1e20bcu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1e20c0: 0x3e00008  jr          $ra
    ctx->pc = 0x1E20C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1E20C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E20C0u;
        // 0x1e20c4: 0x27bd00d0  addiu       $sp, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E20C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E20C8u;
}
