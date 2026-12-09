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

// Function: sub_001E0E18
// Address: 0x1e0e18 - 0x1e1038
void sub_001E0E18_0x1e0e18(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E0E18_0x1e0e18");
#endif

    switch (ctx->pc) {
        case 0x1e0e18u: goto label_1e0e18;
        case 0x1e0e1cu: goto label_1e0e1c;
        case 0x1e0e20u: goto label_1e0e20;
        case 0x1e0e24u: goto label_1e0e24;
        case 0x1e0e28u: goto label_1e0e28;
        case 0x1e0e2cu: goto label_1e0e2c;
        case 0x1e0e30u: goto label_1e0e30;
        case 0x1e0e34u: goto label_1e0e34;
        case 0x1e0e38u: goto label_1e0e38;
        case 0x1e0e3cu: goto label_1e0e3c;
        case 0x1e0e40u: goto label_1e0e40;
        case 0x1e0e44u: goto label_1e0e44;
        case 0x1e0e48u: goto label_1e0e48;
        case 0x1e0e4cu: goto label_1e0e4c;
        case 0x1e0e50u: goto label_1e0e50;
        case 0x1e0e54u: goto label_1e0e54;
        case 0x1e0e58u: goto label_1e0e58;
        case 0x1e0e5cu: goto label_1e0e5c;
        case 0x1e0e60u: goto label_1e0e60;
        case 0x1e0e64u: goto label_1e0e64;
        case 0x1e0e68u: goto label_1e0e68;
        case 0x1e0e6cu: goto label_1e0e6c;
        case 0x1e0e70u: goto label_1e0e70;
        case 0x1e0e74u: goto label_1e0e74;
        case 0x1e0e78u: goto label_1e0e78;
        case 0x1e0e7cu: goto label_1e0e7c;
        case 0x1e0e80u: goto label_1e0e80;
        case 0x1e0e84u: goto label_1e0e84;
        case 0x1e0e88u: goto label_1e0e88;
        case 0x1e0e8cu: goto label_1e0e8c;
        case 0x1e0e90u: goto label_1e0e90;
        case 0x1e0e94u: goto label_1e0e94;
        case 0x1e0e98u: goto label_1e0e98;
        case 0x1e0e9cu: goto label_1e0e9c;
        case 0x1e0ea0u: goto label_1e0ea0;
        case 0x1e0ea4u: goto label_1e0ea4;
        case 0x1e0ea8u: goto label_1e0ea8;
        case 0x1e0eacu: goto label_1e0eac;
        case 0x1e0eb0u: goto label_1e0eb0;
        case 0x1e0eb4u: goto label_1e0eb4;
        case 0x1e0eb8u: goto label_1e0eb8;
        case 0x1e0ebcu: goto label_1e0ebc;
        case 0x1e0ec0u: goto label_1e0ec0;
        case 0x1e0ec4u: goto label_1e0ec4;
        case 0x1e0ec8u: goto label_1e0ec8;
        case 0x1e0eccu: goto label_1e0ecc;
        case 0x1e0ed0u: goto label_1e0ed0;
        case 0x1e0ed4u: goto label_1e0ed4;
        case 0x1e0ed8u: goto label_1e0ed8;
        case 0x1e0edcu: goto label_1e0edc;
        case 0x1e0ee0u: goto label_1e0ee0;
        case 0x1e0ee4u: goto label_1e0ee4;
        case 0x1e0ee8u: goto label_1e0ee8;
        case 0x1e0eecu: goto label_1e0eec;
        case 0x1e0ef0u: goto label_1e0ef0;
        case 0x1e0ef4u: goto label_1e0ef4;
        case 0x1e0ef8u: goto label_1e0ef8;
        case 0x1e0efcu: goto label_1e0efc;
        case 0x1e0f00u: goto label_1e0f00;
        case 0x1e0f04u: goto label_1e0f04;
        case 0x1e0f08u: goto label_1e0f08;
        case 0x1e0f0cu: goto label_1e0f0c;
        case 0x1e0f10u: goto label_1e0f10;
        case 0x1e0f14u: goto label_1e0f14;
        case 0x1e0f18u: goto label_1e0f18;
        case 0x1e0f1cu: goto label_1e0f1c;
        case 0x1e0f20u: goto label_1e0f20;
        case 0x1e0f24u: goto label_1e0f24;
        case 0x1e0f28u: goto label_1e0f28;
        case 0x1e0f2cu: goto label_1e0f2c;
        case 0x1e0f30u: goto label_1e0f30;
        case 0x1e0f34u: goto label_1e0f34;
        case 0x1e0f38u: goto label_1e0f38;
        case 0x1e0f3cu: goto label_1e0f3c;
        case 0x1e0f40u: goto label_1e0f40;
        case 0x1e0f44u: goto label_1e0f44;
        case 0x1e0f48u: goto label_1e0f48;
        case 0x1e0f4cu: goto label_1e0f4c;
        case 0x1e0f50u: goto label_1e0f50;
        case 0x1e0f54u: goto label_1e0f54;
        case 0x1e0f58u: goto label_1e0f58;
        case 0x1e0f5cu: goto label_1e0f5c;
        case 0x1e0f60u: goto label_1e0f60;
        case 0x1e0f64u: goto label_1e0f64;
        case 0x1e0f68u: goto label_1e0f68;
        case 0x1e0f6cu: goto label_1e0f6c;
        case 0x1e0f70u: goto label_1e0f70;
        case 0x1e0f74u: goto label_1e0f74;
        case 0x1e0f78u: goto label_1e0f78;
        case 0x1e0f7cu: goto label_1e0f7c;
        case 0x1e0f80u: goto label_1e0f80;
        case 0x1e0f84u: goto label_1e0f84;
        case 0x1e0f88u: goto label_1e0f88;
        case 0x1e0f8cu: goto label_1e0f8c;
        case 0x1e0f90u: goto label_1e0f90;
        case 0x1e0f94u: goto label_1e0f94;
        case 0x1e0f98u: goto label_1e0f98;
        case 0x1e0f9cu: goto label_1e0f9c;
        case 0x1e0fa0u: goto label_1e0fa0;
        case 0x1e0fa4u: goto label_1e0fa4;
        case 0x1e0fa8u: goto label_1e0fa8;
        case 0x1e0facu: goto label_1e0fac;
        case 0x1e0fb0u: goto label_1e0fb0;
        case 0x1e0fb4u: goto label_1e0fb4;
        case 0x1e0fb8u: goto label_1e0fb8;
        case 0x1e0fbcu: goto label_1e0fbc;
        case 0x1e0fc0u: goto label_1e0fc0;
        case 0x1e0fc4u: goto label_1e0fc4;
        case 0x1e0fc8u: goto label_1e0fc8;
        case 0x1e0fccu: goto label_1e0fcc;
        case 0x1e0fd0u: goto label_1e0fd0;
        case 0x1e0fd4u: goto label_1e0fd4;
        case 0x1e0fd8u: goto label_1e0fd8;
        case 0x1e0fdcu: goto label_1e0fdc;
        case 0x1e0fe0u: goto label_1e0fe0;
        case 0x1e0fe4u: goto label_1e0fe4;
        case 0x1e0fe8u: goto label_1e0fe8;
        case 0x1e0fecu: goto label_1e0fec;
        case 0x1e0ff0u: goto label_1e0ff0;
        case 0x1e0ff4u: goto label_1e0ff4;
        case 0x1e0ff8u: goto label_1e0ff8;
        case 0x1e0ffcu: goto label_1e0ffc;
        case 0x1e1000u: goto label_1e1000;
        case 0x1e1004u: goto label_1e1004;
        case 0x1e1008u: goto label_1e1008;
        case 0x1e100cu: goto label_1e100c;
        case 0x1e1010u: goto label_1e1010;
        case 0x1e1014u: goto label_1e1014;
        case 0x1e1018u: goto label_1e1018;
        case 0x1e101cu: goto label_1e101c;
        case 0x1e1020u: goto label_1e1020;
        case 0x1e1024u: goto label_1e1024;
        case 0x1e1028u: goto label_1e1028;
        case 0x1e102cu: goto label_1e102c;
        case 0x1e1030u: goto label_1e1030;
        case 0x1e1034u: goto label_1e1034;
        default: break;
    }

    ctx->pc = 0x1e0e18u;

label_1e0e18:
    // 0x1e0e18: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x1e0e18u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
label_1e0e1c:
    // 0x1e0e1c: 0x24020140  addiu       $v0, $zero, 0x140
    ctx->pc = 0x1e0e1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 320));
label_1e0e20:
    // 0x1e0e20: 0xafa50000  sw          $a1, 0x0($sp)
    ctx->pc = 0x1e0e20u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 5));
label_1e0e24:
    // 0x1e0e24: 0xffb40050  sd          $s4, 0x50($sp)
    ctx->pc = 0x1e0e24u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 20));
label_1e0e28:
    // 0x1e0e28: 0xa22818  mult        $a1, $a1, $v0
    ctx->pc = 0x1e0e28u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
label_1e0e2c:
    // 0x1e0e2c: 0xffbf00a0  sd          $ra, 0xA0($sp)
    ctx->pc = 0x1e0e2cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 31));
label_1e0e30:
    // 0x1e0e30: 0xffbe0090  sd          $fp, 0x90($sp)
    ctx->pc = 0x1e0e30u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 30));
label_1e0e34:
    // 0x1e0e34: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x1e0e34u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_1e0e38:
    // 0x1e0e38: 0xffb70080  sd          $s7, 0x80($sp)
    ctx->pc = 0x1e0e38u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 23));
label_1e0e3c:
    // 0x1e0e3c: 0xffb60070  sd          $s6, 0x70($sp)
    ctx->pc = 0x1e0e3cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 22));
label_1e0e40:
    // 0x1e0e40: 0xffb50060  sd          $s5, 0x60($sp)
    ctx->pc = 0x1e0e40u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 21));
label_1e0e44:
    // 0x1e0e44: 0x2851021  addu        $v0, $s4, $a1
    ctx->pc = 0x1e0e44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 5)));
label_1e0e48:
    // 0x1e0e48: 0xffb30040  sd          $s3, 0x40($sp)
    ctx->pc = 0x1e0e48u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 19));
label_1e0e4c:
    // 0x1e0e4c: 0xffb20030  sd          $s2, 0x30($sp)
    ctx->pc = 0x1e0e4cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 18));
label_1e0e50:
    // 0x1e0e50: 0xffb10020  sd          $s1, 0x20($sp)
    ctx->pc = 0x1e0e50u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 17));
label_1e0e54:
    // 0x1e0e54: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x1e0e54u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
label_1e0e58:
    // 0x1e0e58: 0x8c4306d8  lw          $v1, 0x6D8($v0)
    ctx->pc = 0x1e0e58u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 1752)));
label_1e0e5c:
    // 0x1e0e5c: 0x10600027  beqz        $v1, . + 4 + (0x27 << 2)
label_1e0e60:
    if (ctx->pc == 0x1E0E60u) {
        ctx->pc = 0x1E0E60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E0E5Cu;
        // 0x1e0e60: 0x268206cc  addiu       $v0, $s4, 0x6CC (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), 1740));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E0E64u;
        goto label_1e0e64;
    }
    ctx->pc = 0x1E0E5Cu;
    {
        const bool branch_taken_0x1e0e5c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E0E60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E0E5Cu;
        // 0x1e0e60: 0x268206cc  addiu       $v0, $s4, 0x6CC (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), 1740));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e0e5c) {
            ctx->pc = 0x1E0EFCu;
            goto label_1e0efc;
        }
    }
    ctx->pc = 0x1E0E64u;
label_1e0e64:
    // 0x1e0e64: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x1e0e64u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
label_1e0e68:
    // 0x1e0e68: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x1e0e68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
label_1e0e6c:
    // 0x1e0e6c: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x1e0e6cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_1e0e70:
    // 0x1e0e70: 0x18600026  blez        $v1, . + 4 + (0x26 << 2)
label_1e0e74:
    if (ctx->pc == 0x1E0E74u) {
        ctx->pc = 0x1E0E74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E0E70u;
        // 0x1e0e74: 0xa82d  daddu       $s5, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E0E78u;
        goto label_1e0e78;
    }
    ctx->pc = 0x1E0E70u;
    {
        const bool branch_taken_0x1e0e70 = (GPR_S64(ctx, 3) <= 0);
        ctx->pc = 0x1E0E74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E0E70u;
        // 0x1e0e74: 0xa82d  daddu       $s5, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e0e70) {
            ctx->pc = 0x1E0F0Cu;
            goto label_1e0f0c;
        }
    }
    ctx->pc = 0x1E0E78u;
label_1e0e78:
    // 0x1e0e78: 0x268306d0  addiu       $v1, $s4, 0x6D0
    ctx->pc = 0x1e0e78u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 20), 1744));
label_1e0e7c:
    // 0x1e0e7c: 0x269705c8  addiu       $s7, $s4, 0x5C8
    ctx->pc = 0x1e0e7cu;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 20), 1480));
label_1e0e80:
    // 0x1e0e80: 0xafa30008  sw          $v1, 0x8($sp)
    ctx->pc = 0x1e0e80u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
label_1e0e84:
    // 0x1e0e84: 0x269605d8  addiu       $s6, $s4, 0x5D8
    ctx->pc = 0x1e0e84u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 20), 1496));
label_1e0e88:
    // 0x1e0e88: 0x269e06c8  addiu       $fp, $s4, 0x6C8
    ctx->pc = 0x1e0e88u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 20), 1736));
label_1e0e8c:
    // 0x1e0e8c: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x1e0e8cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_1e0e90:
    // 0x1e0e90: 0x24110140  addiu       $s1, $zero, 0x140
    ctx->pc = 0x1e0e90u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 320));
label_1e0e94:
    // 0x1e0e94: 0x2413001c  addiu       $s3, $zero, 0x1C
    ctx->pc = 0x1e0e94u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
label_1e0e98:
    // 0x1e0e98: 0x158080  sll         $s0, $s5, 2
    ctx->pc = 0x1e0e98u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 21), 2));
label_1e0e9c:
    // 0x1e0e9c: 0x518818  mult        $s1, $v0, $s1
    ctx->pc = 0x1e0e9cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 17); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 17, (int32_t)result); }
label_1e0ea0:
    // 0x1e0ea0: 0x72b39818  mult1       $s3, $s5, $s3
    ctx->pc = 0x1e0ea0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 21) * (int64_t)GPR_S32(ctx, 19); ctx->lo1 = (uint64_t)(int64_t)(int32_t)result; ctx->hi1 = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 19, (int32_t)result); }
label_1e0ea4:
    // 0x1e0ea4: 0x26b50001  addiu       $s5, $s5, 0x1
    ctx->pc = 0x1e0ea4u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
label_1e0ea8:
    // 0x1e0ea8: 0x2118021  addu        $s0, $s0, $s1
    ctx->pc = 0x1e0ea8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 17)));
label_1e0eac:
    // 0x1e0eac: 0x263205a0  addiu       $s2, $s1, 0x5A0
    ctx->pc = 0x1e0eacu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), 1440));
label_1e0eb0:
    // 0x1e0eb0: 0x2f01021  addu        $v0, $s7, $s0
    ctx->pc = 0x1e0eb0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 16)));
label_1e0eb4:
    // 0x1e0eb4: 0x2929021  addu        $s2, $s4, $s2
    ctx->pc = 0x1e0eb4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 18)));
label_1e0eb8:
    // 0x1e0eb8: 0x26640048  addiu       $a0, $s3, 0x48
    ctx->pc = 0x1e0eb8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 72));
label_1e0ebc:
    // 0x1e0ebc: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x1e0ebcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_1e0ec0:
    // 0x1e0ec0: 0x60f809  jalr        $v1
label_1e0ec4:
    if (ctx->pc == 0x1E0EC4u) {
        ctx->pc = 0x1E0EC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E0EC0u;
        // 0x1e0ec4: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E0EC8u;
        goto label_1e0ec8;
    }
    ctx->pc = 0x1E0EC0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x1E0EC8u);
        ctx->pc = 0x1E0EC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E0EC0u;
        // 0x1e0ec4: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E0EC0u, 0x1E0EC8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1E0EC8u;
label_1e0ec8:
    // 0x1e0ec8: 0x2d08021  addu        $s0, $s6, $s0
    ctx->pc = 0x1e0ec8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 16)));
label_1e0ecc:
    // 0x1e0ecc: 0x267300b8  addiu       $s3, $s3, 0xB8
    ctx->pc = 0x1e0eccu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 184));
label_1e0ed0:
    // 0x1e0ed0: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x1e0ed0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_1e0ed4:
    // 0x1e0ed4: 0x40f809  jalr        $v0
label_1e0ed8:
    if (ctx->pc == 0x1E0ED8u) {
        ctx->pc = 0x1E0ED8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E0ED4u;
        // 0x1e0ed8: 0x2532021  addu        $a0, $s2, $s3 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 19)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E0EDCu;
        goto label_1e0edc;
    }
    ctx->pc = 0x1E0ED4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1E0EDCu);
        ctx->pc = 0x1E0ED8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E0ED4u;
        // 0x1e0ed8: 0x2532021  addu        $a0, $s2, $s3 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 19)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E0ED4u, 0x1E0EDCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1E0EDCu;
label_1e0edc:
    // 0x1e0edc: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x1e0edcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_1e0ee0:
    // 0x1e0ee0: 0x718821  addu        $s1, $v1, $s1
    ctx->pc = 0x1e0ee0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
label_1e0ee4:
    // 0x1e0ee4: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x1e0ee4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_1e0ee8:
    // 0x1e0ee8: 0x2a2102a  slt         $v0, $s5, $v0
    ctx->pc = 0x1e0ee8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 21) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_1e0eec:
    // 0x1e0eec: 0x1440ffe8  bnez        $v0, . + 4 + (-0x18 << 2)
label_1e0ef0:
    if (ctx->pc == 0x1E0EF0u) {
        ctx->pc = 0x1E0EF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E0EECu;
        // 0x1e0ef0: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E0EF4u;
        goto label_1e0ef4;
    }
    ctx->pc = 0x1E0EECu;
    {
        const bool branch_taken_0x1e0eec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E0EF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E0EECu;
        // 0x1e0ef0: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e0eec) {
            ctx->pc = 0x1E0E90u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e0e90;
        }
    }
    ctx->pc = 0x1E0EF4u;
label_1e0ef4:
    // 0x1e0ef4: 0x10000009  b           . + 4 + (0x9 << 2)
label_1e0ef8:
    if (ctx->pc == 0x1E0EF8u) {
        ctx->pc = 0x1E0EF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E0EF4u;
        // 0x1e0ef8: 0x8fa30000  lw          $v1, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E0EFCu;
        goto label_1e0efc;
    }
    ctx->pc = 0x1E0EF4u;
    {
        const bool branch_taken_0x1e0ef4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E0EF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E0EF4u;
        // 0x1e0ef8: 0x8fa30000  lw          $v1, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e0ef4) {
            ctx->pc = 0x1E0F1Cu;
            goto label_1e0f1c;
        }
    }
    ctx->pc = 0x1E0EFCu;
label_1e0efc:
    // 0x1e0efc: 0x268206d0  addiu       $v0, $s4, 0x6D0
    ctx->pc = 0x1e0efcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), 1744));
label_1e0f00:
    // 0x1e0f00: 0x269e06c8  addiu       $fp, $s4, 0x6C8
    ctx->pc = 0x1e0f00u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 20), 1736));
label_1e0f04:
    // 0x1e0f04: 0x10000004  b           . + 4 + (0x4 << 2)
label_1e0f08:
    if (ctx->pc == 0x1E0F08u) {
        ctx->pc = 0x1E0F08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E0F04u;
        // 0x1e0f08: 0xafa20008  sw          $v0, 0x8($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E0F0Cu;
        goto label_1e0f0c;
    }
    ctx->pc = 0x1E0F04u;
    {
        const bool branch_taken_0x1e0f04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E0F08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E0F04u;
        // 0x1e0f08: 0xafa20008  sw          $v0, 0x8($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e0f04) {
            ctx->pc = 0x1E0F18u;
            goto label_1e0f18;
        }
    }
    ctx->pc = 0x1E0F0Cu;
label_1e0f0c:
    // 0x1e0f0c: 0x268306d0  addiu       $v1, $s4, 0x6D0
    ctx->pc = 0x1e0f0cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 20), 1744));
label_1e0f10:
    // 0x1e0f10: 0x269e06c8  addiu       $fp, $s4, 0x6C8
    ctx->pc = 0x1e0f10u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 20), 1736));
label_1e0f14:
    // 0x1e0f14: 0xafa30008  sw          $v1, 0x8($sp)
    ctx->pc = 0x1e0f14u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
label_1e0f18:
    // 0x1e0f18: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x1e0f18u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_1e0f1c:
    // 0x1e0f1c: 0x24020140  addiu       $v0, $zero, 0x140
    ctx->pc = 0x1e0f1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 320));
label_1e0f20:
    // 0x1e0f20: 0x622018  mult        $a0, $v1, $v0
    ctx->pc = 0x1e0f20u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
label_1e0f24:
    // 0x1e0f24: 0x8fa20008  lw          $v0, 0x8($sp)
    ctx->pc = 0x1e0f24u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
label_1e0f28:
    // 0x1e0f28: 0x441821  addu        $v1, $v0, $a0
    ctx->pc = 0x1e0f28u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_1e0f2c:
    // 0x1e0f2c: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x1e0f2cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_1e0f30:
    // 0x1e0f30: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
label_1e0f34:
    if (ctx->pc == 0x1E0F34u) {
        ctx->pc = 0x1E0F34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E0F30u;
        // 0x1e0f34: 0x2841021  addu        $v0, $s4, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E0F38u;
        goto label_1e0f38;
    }
    ctx->pc = 0x1E0F30u;
    {
        const bool branch_taken_0x1e0f30 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E0F34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E0F30u;
        // 0x1e0f34: 0x2841021  addu        $v0, $s4, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e0f30) {
            ctx->pc = 0x1E0F50u;
            goto label_1e0f50;
        }
    }
    ctx->pc = 0x1E0F38u;
label_1e0f38:
    // 0x1e0f38: 0x8c4306dc  lw          $v1, 0x6DC($v0)
    ctx->pc = 0x1e0f38u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 1756)));
label_1e0f3c:
    // 0x1e0f3c: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
label_1e0f40:
    if (ctx->pc == 0x1E0F40u) {
        ctx->pc = 0x1E0F40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E0F3Cu;
        // 0x1e0f40: 0x3c050037  lui         $a1, 0x37 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)55 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E0F44u;
        goto label_1e0f44;
    }
    ctx->pc = 0x1E0F3Cu;
    {
        const bool branch_taken_0x1e0f3c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E0F40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E0F3Cu;
        // 0x1e0f40: 0x3c050037  lui         $a1, 0x37 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)55 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e0f3c) {
            ctx->pc = 0x1E0F50u;
            goto label_1e0f50;
        }
    }
    ctx->pc = 0x1E0F44u;
label_1e0f44:
    // 0x1e0f44: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x1e0f44u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_1e0f48:
    // 0x1e0f48: 0xc077f84  jal         func_1DFE10
label_1e0f4c:
    if (ctx->pc == 0x1E0F4Cu) {
        ctx->pc = 0x1E0F4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E0F48u;
        // 0x1e0f4c: 0x24a52f68  addiu       $a1, $a1, 0x2F68 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 12136));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E0F50u;
        goto label_1e0f50;
    }
    ctx->pc = 0x1E0F48u;
    SET_GPR_U32(ctx, 31, 0x1E0F50u);
    ctx->pc = 0x1E0F4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E0F48u;
    // 0x1e0f4c: 0x24a52f68  addiu       $a1, $a1, 0x2F68 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 12136));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DFE10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DFE10u, 0x1E0F48u, 0x1E0F50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E0F50u;
label_1e0f50:
    // 0x1e0f50: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x1e0f50u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_1e0f54:
    // 0x1e0f54: 0x24020140  addiu       $v0, $zero, 0x140
    ctx->pc = 0x1e0f54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 320));
label_1e0f58:
    // 0x1e0f58: 0x622818  mult        $a1, $v1, $v0
    ctx->pc = 0x1e0f58u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
label_1e0f5c:
    // 0x1e0f5c: 0x8fa20008  lw          $v0, 0x8($sp)
    ctx->pc = 0x1e0f5cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
label_1e0f60:
    // 0x1e0f60: 0x451821  addu        $v1, $v0, $a1
    ctx->pc = 0x1e0f60u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
label_1e0f64:
    // 0x1e0f64: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x1e0f64u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_1e0f68:
    // 0x1e0f68: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
label_1e0f6c:
    if (ctx->pc == 0x1E0F6Cu) {
        ctx->pc = 0x1E0F6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E0F68u;
        // 0x1e0f6c: 0x2851021  addu        $v0, $s4, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E0F70u;
        goto label_1e0f70;
    }
    ctx->pc = 0x1E0F68u;
    {
        const bool branch_taken_0x1e0f68 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E0F6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E0F68u;
        // 0x1e0f6c: 0x2851021  addu        $v0, $s4, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e0f68) {
            ctx->pc = 0x1E0FB0u;
            goto label_1e0fb0;
        }
    }
    ctx->pc = 0x1E0F70u;
label_1e0f70:
    // 0x1e0f70: 0x3c51021  addu        $v0, $fp, $a1
    ctx->pc = 0x1e0f70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 30), GPR_U32(ctx, 5)));
label_1e0f74:
    // 0x1e0f74: 0x2851821  addu        $v1, $s4, $a1
    ctx->pc = 0x1e0f74u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 5)));
label_1e0f78:
    // 0x1e0f78: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x1e0f78u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_1e0f7c:
    // 0x1e0f7c: 0x8c6505a4  lw          $a1, 0x5A4($v1)
    ctx->pc = 0x1e0f7cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 1444)));
label_1e0f80:
    // 0x1e0f80: 0xdfbf00a0  ld          $ra, 0xA0($sp)
    ctx->pc = 0x1e0f80u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 160)));
label_1e0f84:
    // 0x1e0f84: 0xdfbe0090  ld          $fp, 0x90($sp)
    ctx->pc = 0x1e0f84u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 144)));
label_1e0f88:
    // 0x1e0f88: 0xdfb70080  ld          $s7, 0x80($sp)
    ctx->pc = 0x1e0f88u;
    SET_GPR_U64(ctx, 23, READ64(ADD32(GPR_U32(ctx, 29), 128)));
label_1e0f8c:
    // 0x1e0f8c: 0xdfb60070  ld          $s6, 0x70($sp)
    ctx->pc = 0x1e0f8cu;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 112)));
label_1e0f90:
    // 0x1e0f90: 0xdfb50060  ld          $s5, 0x60($sp)
    ctx->pc = 0x1e0f90u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 96)));
label_1e0f94:
    // 0x1e0f94: 0xdfb40050  ld          $s4, 0x50($sp)
    ctx->pc = 0x1e0f94u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 80)));
label_1e0f98:
    // 0x1e0f98: 0xdfb30040  ld          $s3, 0x40($sp)
    ctx->pc = 0x1e0f98u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 64)));
label_1e0f9c:
    // 0x1e0f9c: 0xdfb20030  ld          $s2, 0x30($sp)
    ctx->pc = 0x1e0f9cu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_1e0fa0:
    // 0x1e0fa0: 0xdfb10020  ld          $s1, 0x20($sp)
    ctx->pc = 0x1e0fa0u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_1e0fa4:
    // 0x1e0fa4: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x1e0fa4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_1e0fa8:
    // 0x1e0fa8: 0x8078a4a  j           func_1E2928
label_1e0fac:
    if (ctx->pc == 0x1E0FACu) {
        ctx->pc = 0x1E0FACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E0FA8u;
        // 0x1e0fac: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E0FB0u;
        goto label_1e0fb0;
    }
    ctx->pc = 0x1E0FA8u;
    ctx->pc = 0x1E0FACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E0FA8u;
    // 0x1e0fac: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E2928u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E2928u, 0x1E0FA8u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x1E0FB0u;
label_1e0fb0:
    // 0x1e0fb0: 0x8c4306dc  lw          $v1, 0x6DC($v0)
    ctx->pc = 0x1e0fb0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 1756)));
label_1e0fb4:
    // 0x1e0fb4: 0x1060000f  beqz        $v1, . + 4 + (0xF << 2)
label_1e0fb8:
    if (ctx->pc == 0x1E0FB8u) {
        ctx->pc = 0x1E0FB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E0FB4u;
        // 0x1e0fb8: 0x3c51021  addu        $v0, $fp, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 30), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E0FBCu;
        goto label_1e0fbc;
    }
    ctx->pc = 0x1E0FB4u;
    {
        const bool branch_taken_0x1e0fb4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E0FB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E0FB4u;
        // 0x1e0fb8: 0x3c51021  addu        $v0, $fp, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 30), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e0fb4) {
            ctx->pc = 0x1E0FF4u;
            goto label_1e0ff4;
        }
    }
    ctx->pc = 0x1E0FBCu;
label_1e0fbc:
    // 0x1e0fbc: 0xdfbf00a0  ld          $ra, 0xA0($sp)
    ctx->pc = 0x1e0fbcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 160)));
label_1e0fc0:
    // 0x1e0fc0: 0x8e850830  lw          $a1, 0x830($s4)
    ctx->pc = 0x1e0fc0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 2096)));
label_1e0fc4:
    // 0x1e0fc4: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x1e0fc4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_1e0fc8:
    // 0x1e0fc8: 0xdfbe0090  ld          $fp, 0x90($sp)
    ctx->pc = 0x1e0fc8u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 144)));
label_1e0fcc:
    // 0x1e0fcc: 0xdfb70080  ld          $s7, 0x80($sp)
    ctx->pc = 0x1e0fccu;
    SET_GPR_U64(ctx, 23, READ64(ADD32(GPR_U32(ctx, 29), 128)));
label_1e0fd0:
    // 0x1e0fd0: 0xdfb60070  ld          $s6, 0x70($sp)
    ctx->pc = 0x1e0fd0u;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 112)));
label_1e0fd4:
    // 0x1e0fd4: 0xdfb50060  ld          $s5, 0x60($sp)
    ctx->pc = 0x1e0fd4u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 96)));
label_1e0fd8:
    // 0x1e0fd8: 0xdfb40050  ld          $s4, 0x50($sp)
    ctx->pc = 0x1e0fd8u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 80)));
label_1e0fdc:
    // 0x1e0fdc: 0xdfb30040  ld          $s3, 0x40($sp)
    ctx->pc = 0x1e0fdcu;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 64)));
label_1e0fe0:
    // 0x1e0fe0: 0xdfb20030  ld          $s2, 0x30($sp)
    ctx->pc = 0x1e0fe0u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_1e0fe4:
    // 0x1e0fe4: 0xdfb10020  ld          $s1, 0x20($sp)
    ctx->pc = 0x1e0fe4u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_1e0fe8:
    // 0x1e0fe8: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x1e0fe8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_1e0fec:
    // 0x1e0fec: 0x8078a4a  j           func_1E2928
label_1e0ff0:
    if (ctx->pc == 0x1E0FF0u) {
        ctx->pc = 0x1E0FF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E0FECu;
        // 0x1e0ff0: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E0FF4u;
        goto label_1e0ff4;
    }
    ctx->pc = 0x1E0FECu;
    ctx->pc = 0x1E0FF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E0FECu;
    // 0x1e0ff0: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E2928u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E2928u, 0x1E0FECu, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x1E0FF4u;
label_1e0ff4:
    // 0x1e0ff4: 0x2851821  addu        $v1, $s4, $a1
    ctx->pc = 0x1e0ff4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 5)));
label_1e0ff8:
    // 0x1e0ff8: 0x8e850830  lw          $a1, 0x830($s4)
    ctx->pc = 0x1e0ff8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 2096)));
label_1e0ffc:
    // 0x1e0ffc: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x1e0ffcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_1e1000:
    // 0x1e1000: 0x8c6605a4  lw          $a2, 0x5A4($v1)
    ctx->pc = 0x1e1000u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 1444)));
label_1e1004:
    // 0x1e1004: 0xdfbf00a0  ld          $ra, 0xA0($sp)
    ctx->pc = 0x1e1004u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 160)));
label_1e1008:
    // 0x1e1008: 0xdfbe0090  ld          $fp, 0x90($sp)
    ctx->pc = 0x1e1008u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 144)));
label_1e100c:
    // 0x1e100c: 0xdfb70080  ld          $s7, 0x80($sp)
    ctx->pc = 0x1e100cu;
    SET_GPR_U64(ctx, 23, READ64(ADD32(GPR_U32(ctx, 29), 128)));
label_1e1010:
    // 0x1e1010: 0xdfb60070  ld          $s6, 0x70($sp)
    ctx->pc = 0x1e1010u;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 112)));
label_1e1014:
    // 0x1e1014: 0xdfb50060  ld          $s5, 0x60($sp)
    ctx->pc = 0x1e1014u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 96)));
label_1e1018:
    // 0x1e1018: 0xdfb40050  ld          $s4, 0x50($sp)
    ctx->pc = 0x1e1018u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 80)));
label_1e101c:
    // 0x1e101c: 0xdfb30040  ld          $s3, 0x40($sp)
    ctx->pc = 0x1e101cu;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 64)));
label_1e1020:
    // 0x1e1020: 0xdfb20030  ld          $s2, 0x30($sp)
    ctx->pc = 0x1e1020u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_1e1024:
    // 0x1e1024: 0xdfb10020  ld          $s1, 0x20($sp)
    ctx->pc = 0x1e1024u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_1e1028:
    // 0x1e1028: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x1e1028u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_1e102c:
    // 0x1e102c: 0x8078a0e  j           func_1E2838
label_1e1030:
    if (ctx->pc == 0x1E1030u) {
        ctx->pc = 0x1E1030u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E102Cu;
        // 0x1e1030: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E1034u;
        goto label_1e1034;
    }
    ctx->pc = 0x1E102Cu;
    ctx->pc = 0x1E1030u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E102Cu;
    // 0x1e1030: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E2838u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E2838u, 0x1E102Cu, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x1E1034u;
label_1e1034:
    // 0x1e1034: 0x0  nop
    ctx->pc = 0x1e1034u;
    // NOP
    ctx->pc = 0x1e1038u;
}
