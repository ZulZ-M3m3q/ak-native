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

// Function: sub_00150950
// Address: 0x150950 - 0x150d30
void sub_00150950_0x150950(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00150950_0x150950");
#endif

    switch (ctx->pc) {
        case 0x150950u: goto label_150950;
        case 0x150954u: goto label_150954;
        case 0x150958u: goto label_150958;
        case 0x15095cu: goto label_15095c;
        case 0x150960u: goto label_150960;
        case 0x150964u: goto label_150964;
        case 0x150968u: goto label_150968;
        case 0x15096cu: goto label_15096c;
        case 0x150970u: goto label_150970;
        case 0x150974u: goto label_150974;
        case 0x150978u: goto label_150978;
        case 0x15097cu: goto label_15097c;
        case 0x150980u: goto label_150980;
        case 0x150984u: goto label_150984;
        case 0x150988u: goto label_150988;
        case 0x15098cu: goto label_15098c;
        case 0x150990u: goto label_150990;
        case 0x150994u: goto label_150994;
        case 0x150998u: goto label_150998;
        case 0x15099cu: goto label_15099c;
        case 0x1509a0u: goto label_1509a0;
        case 0x1509a4u: goto label_1509a4;
        case 0x1509a8u: goto label_1509a8;
        case 0x1509acu: goto label_1509ac;
        case 0x1509b0u: goto label_1509b0;
        case 0x1509b4u: goto label_1509b4;
        case 0x1509b8u: goto label_1509b8;
        case 0x1509bcu: goto label_1509bc;
        case 0x1509c0u: goto label_1509c0;
        case 0x1509c4u: goto label_1509c4;
        case 0x1509c8u: goto label_1509c8;
        case 0x1509ccu: goto label_1509cc;
        case 0x1509d0u: goto label_1509d0;
        case 0x1509d4u: goto label_1509d4;
        case 0x1509d8u: goto label_1509d8;
        case 0x1509dcu: goto label_1509dc;
        case 0x1509e0u: goto label_1509e0;
        case 0x1509e4u: goto label_1509e4;
        case 0x1509e8u: goto label_1509e8;
        case 0x1509ecu: goto label_1509ec;
        case 0x1509f0u: goto label_1509f0;
        case 0x1509f4u: goto label_1509f4;
        case 0x1509f8u: goto label_1509f8;
        case 0x1509fcu: goto label_1509fc;
        case 0x150a00u: goto label_150a00;
        case 0x150a04u: goto label_150a04;
        case 0x150a08u: goto label_150a08;
        case 0x150a0cu: goto label_150a0c;
        case 0x150a10u: goto label_150a10;
        case 0x150a14u: goto label_150a14;
        case 0x150a18u: goto label_150a18;
        case 0x150a1cu: goto label_150a1c;
        case 0x150a20u: goto label_150a20;
        case 0x150a24u: goto label_150a24;
        case 0x150a28u: goto label_150a28;
        case 0x150a2cu: goto label_150a2c;
        case 0x150a30u: goto label_150a30;
        case 0x150a34u: goto label_150a34;
        case 0x150a38u: goto label_150a38;
        case 0x150a3cu: goto label_150a3c;
        case 0x150a40u: goto label_150a40;
        case 0x150a44u: goto label_150a44;
        case 0x150a48u: goto label_150a48;
        case 0x150a4cu: goto label_150a4c;
        case 0x150a50u: goto label_150a50;
        case 0x150a54u: goto label_150a54;
        case 0x150a58u: goto label_150a58;
        case 0x150a5cu: goto label_150a5c;
        case 0x150a60u: goto label_150a60;
        case 0x150a64u: goto label_150a64;
        case 0x150a68u: goto label_150a68;
        case 0x150a6cu: goto label_150a6c;
        case 0x150a70u: goto label_150a70;
        case 0x150a74u: goto label_150a74;
        case 0x150a78u: goto label_150a78;
        case 0x150a7cu: goto label_150a7c;
        case 0x150a80u: goto label_150a80;
        case 0x150a84u: goto label_150a84;
        case 0x150a88u: goto label_150a88;
        case 0x150a8cu: goto label_150a8c;
        case 0x150a90u: goto label_150a90;
        case 0x150a94u: goto label_150a94;
        case 0x150a98u: goto label_150a98;
        case 0x150a9cu: goto label_150a9c;
        case 0x150aa0u: goto label_150aa0;
        case 0x150aa4u: goto label_150aa4;
        case 0x150aa8u: goto label_150aa8;
        case 0x150aacu: goto label_150aac;
        case 0x150ab0u: goto label_150ab0;
        case 0x150ab4u: goto label_150ab4;
        case 0x150ab8u: goto label_150ab8;
        case 0x150abcu: goto label_150abc;
        case 0x150ac0u: goto label_150ac0;
        case 0x150ac4u: goto label_150ac4;
        case 0x150ac8u: goto label_150ac8;
        case 0x150accu: goto label_150acc;
        case 0x150ad0u: goto label_150ad0;
        case 0x150ad4u: goto label_150ad4;
        case 0x150ad8u: goto label_150ad8;
        case 0x150adcu: goto label_150adc;
        case 0x150ae0u: goto label_150ae0;
        case 0x150ae4u: goto label_150ae4;
        case 0x150ae8u: goto label_150ae8;
        case 0x150aecu: goto label_150aec;
        case 0x150af0u: goto label_150af0;
        case 0x150af4u: goto label_150af4;
        case 0x150af8u: goto label_150af8;
        case 0x150afcu: goto label_150afc;
        case 0x150b00u: goto label_150b00;
        case 0x150b04u: goto label_150b04;
        case 0x150b08u: goto label_150b08;
        case 0x150b0cu: goto label_150b0c;
        case 0x150b10u: goto label_150b10;
        case 0x150b14u: goto label_150b14;
        case 0x150b18u: goto label_150b18;
        case 0x150b1cu: goto label_150b1c;
        case 0x150b20u: goto label_150b20;
        case 0x150b24u: goto label_150b24;
        case 0x150b28u: goto label_150b28;
        case 0x150b2cu: goto label_150b2c;
        case 0x150b30u: goto label_150b30;
        case 0x150b34u: goto label_150b34;
        case 0x150b38u: goto label_150b38;
        case 0x150b3cu: goto label_150b3c;
        case 0x150b40u: goto label_150b40;
        case 0x150b44u: goto label_150b44;
        case 0x150b48u: goto label_150b48;
        case 0x150b4cu: goto label_150b4c;
        case 0x150b50u: goto label_150b50;
        case 0x150b54u: goto label_150b54;
        case 0x150b58u: goto label_150b58;
        case 0x150b5cu: goto label_150b5c;
        case 0x150b60u: goto label_150b60;
        case 0x150b64u: goto label_150b64;
        case 0x150b68u: goto label_150b68;
        case 0x150b6cu: goto label_150b6c;
        case 0x150b70u: goto label_150b70;
        case 0x150b74u: goto label_150b74;
        case 0x150b78u: goto label_150b78;
        case 0x150b7cu: goto label_150b7c;
        case 0x150b80u: goto label_150b80;
        case 0x150b84u: goto label_150b84;
        case 0x150b88u: goto label_150b88;
        case 0x150b8cu: goto label_150b8c;
        case 0x150b90u: goto label_150b90;
        case 0x150b94u: goto label_150b94;
        case 0x150b98u: goto label_150b98;
        case 0x150b9cu: goto label_150b9c;
        case 0x150ba0u: goto label_150ba0;
        case 0x150ba4u: goto label_150ba4;
        case 0x150ba8u: goto label_150ba8;
        case 0x150bacu: goto label_150bac;
        case 0x150bb0u: goto label_150bb0;
        case 0x150bb4u: goto label_150bb4;
        case 0x150bb8u: goto label_150bb8;
        case 0x150bbcu: goto label_150bbc;
        case 0x150bc0u: goto label_150bc0;
        case 0x150bc4u: goto label_150bc4;
        case 0x150bc8u: goto label_150bc8;
        case 0x150bccu: goto label_150bcc;
        case 0x150bd0u: goto label_150bd0;
        case 0x150bd4u: goto label_150bd4;
        case 0x150bd8u: goto label_150bd8;
        case 0x150bdcu: goto label_150bdc;
        case 0x150be0u: goto label_150be0;
        case 0x150be4u: goto label_150be4;
        case 0x150be8u: goto label_150be8;
        case 0x150becu: goto label_150bec;
        case 0x150bf0u: goto label_150bf0;
        case 0x150bf4u: goto label_150bf4;
        case 0x150bf8u: goto label_150bf8;
        case 0x150bfcu: goto label_150bfc;
        case 0x150c00u: goto label_150c00;
        case 0x150c04u: goto label_150c04;
        case 0x150c08u: goto label_150c08;
        case 0x150c0cu: goto label_150c0c;
        case 0x150c10u: goto label_150c10;
        case 0x150c14u: goto label_150c14;
        case 0x150c18u: goto label_150c18;
        case 0x150c1cu: goto label_150c1c;
        case 0x150c20u: goto label_150c20;
        case 0x150c24u: goto label_150c24;
        case 0x150c28u: goto label_150c28;
        case 0x150c2cu: goto label_150c2c;
        case 0x150c30u: goto label_150c30;
        case 0x150c34u: goto label_150c34;
        case 0x150c38u: goto label_150c38;
        case 0x150c3cu: goto label_150c3c;
        case 0x150c40u: goto label_150c40;
        case 0x150c44u: goto label_150c44;
        case 0x150c48u: goto label_150c48;
        case 0x150c4cu: goto label_150c4c;
        case 0x150c50u: goto label_150c50;
        case 0x150c54u: goto label_150c54;
        case 0x150c58u: goto label_150c58;
        case 0x150c5cu: goto label_150c5c;
        case 0x150c60u: goto label_150c60;
        case 0x150c64u: goto label_150c64;
        case 0x150c68u: goto label_150c68;
        case 0x150c6cu: goto label_150c6c;
        case 0x150c70u: goto label_150c70;
        case 0x150c74u: goto label_150c74;
        case 0x150c78u: goto label_150c78;
        case 0x150c7cu: goto label_150c7c;
        case 0x150c80u: goto label_150c80;
        case 0x150c84u: goto label_150c84;
        case 0x150c88u: goto label_150c88;
        case 0x150c8cu: goto label_150c8c;
        case 0x150c90u: goto label_150c90;
        case 0x150c94u: goto label_150c94;
        case 0x150c98u: goto label_150c98;
        case 0x150c9cu: goto label_150c9c;
        case 0x150ca0u: goto label_150ca0;
        case 0x150ca4u: goto label_150ca4;
        case 0x150ca8u: goto label_150ca8;
        case 0x150cacu: goto label_150cac;
        case 0x150cb0u: goto label_150cb0;
        case 0x150cb4u: goto label_150cb4;
        case 0x150cb8u: goto label_150cb8;
        case 0x150cbcu: goto label_150cbc;
        case 0x150cc0u: goto label_150cc0;
        case 0x150cc4u: goto label_150cc4;
        case 0x150cc8u: goto label_150cc8;
        case 0x150cccu: goto label_150ccc;
        case 0x150cd0u: goto label_150cd0;
        case 0x150cd4u: goto label_150cd4;
        case 0x150cd8u: goto label_150cd8;
        case 0x150cdcu: goto label_150cdc;
        case 0x150ce0u: goto label_150ce0;
        case 0x150ce4u: goto label_150ce4;
        case 0x150ce8u: goto label_150ce8;
        case 0x150cecu: goto label_150cec;
        case 0x150cf0u: goto label_150cf0;
        case 0x150cf4u: goto label_150cf4;
        case 0x150cf8u: goto label_150cf8;
        case 0x150cfcu: goto label_150cfc;
        case 0x150d00u: goto label_150d00;
        case 0x150d04u: goto label_150d04;
        case 0x150d08u: goto label_150d08;
        case 0x150d0cu: goto label_150d0c;
        case 0x150d10u: goto label_150d10;
        case 0x150d14u: goto label_150d14;
        case 0x150d18u: goto label_150d18;
        case 0x150d1cu: goto label_150d1c;
        case 0x150d20u: goto label_150d20;
        case 0x150d24u: goto label_150d24;
        case 0x150d28u: goto label_150d28;
        case 0x150d2cu: goto label_150d2c;
        default: break;
    }

    ctx->pc = 0x150950u;

label_150950:
    // 0x150950: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x150950u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
label_150954:
    // 0x150954: 0xffb10048  sd          $s1, 0x48($sp)
    ctx->pc = 0x150954u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 72), GPR_U64(ctx, 17));
label_150958:
    // 0x150958: 0xffb30058  sd          $s3, 0x58($sp)
    ctx->pc = 0x150958u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 88), GPR_U64(ctx, 19));
label_15095c:
    // 0x15095c: 0xffb00040  sd          $s0, 0x40($sp)
    ctx->pc = 0x15095cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 16));
label_150960:
    // 0x150960: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x150960u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_150964:
    // 0x150964: 0xffb20050  sd          $s2, 0x50($sp)
    ctx->pc = 0x150964u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 18));
label_150968:
    // 0x150968: 0xffb40060  sd          $s4, 0x60($sp)
    ctx->pc = 0x150968u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 20));
label_15096c:
    // 0x15096c: 0xffb50068  sd          $s5, 0x68($sp)
    ctx->pc = 0x15096cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 104), GPR_U64(ctx, 21));
label_150970:
    // 0x150970: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x150970u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
label_150974:
    // 0x150974: 0x8c8a0054  lw          $t2, 0x54($a0)
    ctx->pc = 0x150974u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 84)));
label_150978:
    // 0x150978: 0x1140003b  beqz        $t2, . + 4 + (0x3B << 2)
label_15097c:
    if (ctx->pc == 0x15097Cu) {
        ctx->pc = 0x15097Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x150978u;
        // 0x15097c: 0x80982d  daddu       $s3, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x150980u;
        goto label_150980;
    }
    ctx->pc = 0x150978u;
    {
        const bool branch_taken_0x150978 = (GPR_U64(ctx, 10) == GPR_U64(ctx, 0));
        ctx->pc = 0x15097Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x150978u;
        // 0x15097c: 0x80982d  daddu       $s3, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x150978) {
            ctx->pc = 0x150A68u;
            goto label_150a68;
        }
    }
    ctx->pc = 0x150980u;
label_150980:
    // 0x150980: 0x240f0018  addiu       $t7, $zero, 0x18
    ctx->pc = 0x150980u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
label_150984:
    // 0x150984: 0x22f7818  mult        $t7, $s1, $t7
    ctx->pc = 0x150984u;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
label_150988:
    // 0x150988: 0x1f38021  addu        $s0, $t7, $s3
    ctx->pc = 0x150988u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 19)));
label_15098c:
    // 0x15098c: 0x8e05005c  lw          $a1, 0x5C($s0)
    ctx->pc = 0x15098cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 92)));
label_150990:
    // 0x150990: 0x10a00031  beqz        $a1, . + 4 + (0x31 << 2)
label_150994:
    if (ctx->pc == 0x150994u) {
        ctx->pc = 0x150994u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x150990u;
        // 0x150994: 0x3c120038  lui         $s2, 0x38 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)56 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x150998u;
        goto label_150998;
    }
    ctx->pc = 0x150990u;
    {
        const bool branch_taken_0x150990 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x150994u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x150990u;
        // 0x150994: 0x3c120038  lui         $s2, 0x38 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)56 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x150990) {
            ctx->pc = 0x150A58u;
            goto label_150a58;
        }
    }
    ctx->pc = 0x150998u;
label_150998:
    // 0x150998: 0x8e449ef8  lw          $a0, -0x6108($s2)
    ctx->pc = 0x150998u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4294942456)));
label_15099c:
    // 0x15099c: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x15099cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_1509a0:
    // 0x1509a0: 0x8de2000c  lw          $v0, 0xC($t7)
    ctx->pc = 0x1509a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 12)));
label_1509a4:
    // 0x1509a4: 0x40f809  jalr        $v0
label_1509a8:
    if (ctx->pc == 0x1509A8u) {
        ctx->pc = 0x1509ACu;
        goto label_1509ac;
    }
    ctx->pc = 0x1509A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1509ACu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1509A4u, 0x1509ACu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1509ACu;
label_1509ac:
    // 0x1509ac: 0x10400029  beqz        $v0, . + 4 + (0x29 << 2)
label_1509b0:
    if (ctx->pc == 0x1509B0u) {
        ctx->pc = 0x1509B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1509ACu;
        // 0x1509b0: 0x8e449ef8  lw          $a0, -0x6108($s2) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4294942456)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1509B4u;
        goto label_1509b4;
    }
    ctx->pc = 0x1509ACu;
    {
        const bool branch_taken_0x1509ac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1509B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1509ACu;
        // 0x1509b0: 0x8e449ef8  lw          $a0, -0x6108($s2) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4294942456)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1509ac) {
            ctx->pc = 0x150A54u;
            goto label_150a54;
        }
    }
    ctx->pc = 0x1509B4u;
label_1509b4:
    // 0x1509b4: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x1509b4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_1509b8:
    // 0x1509b8: 0x8de20010  lw          $v0, 0x10($t7)
    ctx->pc = 0x1509b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 16)));
label_1509bc:
    // 0x1509bc: 0x40f809  jalr        $v0
label_1509c0:
    if (ctx->pc == 0x1509C0u) {
        ctx->pc = 0x1509C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1509BCu;
        // 0x1509c0: 0x8e05005c  lw          $a1, 0x5C($s0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 92)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1509C4u;
        goto label_1509c4;
    }
    ctx->pc = 0x1509BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1509C4u);
        ctx->pc = 0x1509C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1509BCu;
        // 0x1509c0: 0x8e05005c  lw          $a1, 0x5C($s0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 92)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1509BCu, 0x1509C4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1509C4u;
label_1509c4:
    // 0x1509c4: 0xc6000068  lwc1        $f0, 0x68($s0)
    ctx->pc = 0x1509c4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 104)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_1509c8:
    // 0x1509c8: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x1509c8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_1509cc:
    // 0x1509cc: 0x46010032  c.eq.s      $f0, $f1
    ctx->pc = 0x1509ccu;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_1509d0:
    // 0x1509d0: 0x45020007  bc1fl       . + 4 + (0x7 << 2)
label_1509d4:
    if (ctx->pc == 0x1509D4u) {
        ctx->pc = 0x1509D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1509D0u;
        // 0x1509d4: 0xc602006c  lwc1        $f2, 0x6C($s0) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 108)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
        ctx->in_delay_slot = false;
        ctx->pc = 0x1509D8u;
        goto label_1509d8;
    }
    ctx->pc = 0x1509D0u;
    {
        const bool branch_taken_0x1509d0 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1509d0) {
            ctx->pc = 0x1509D4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1509D0u;
            // 0x1509d4: 0xc602006c  lwc1        $f2, 0x6C($s0) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 108)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x1509F0u;
            goto label_1509f0;
        }
    }
    ctx->pc = 0x1509D8u;
label_1509d8:
    // 0x1509d8: 0x8c4f0004  lw          $t7, 0x4($v0)
    ctx->pc = 0x1509d8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_1509dc:
    // 0x1509dc: 0x95ee0004  lhu         $t6, 0x4($t7)
    ctx->pc = 0x1509dcu;
    SET_GPR_ZE32(ctx, 14, (uint16_t)READ16(ADD32(GPR_U32(ctx, 15), 4)));
label_1509e0:
    // 0x1509e0: 0x448e0000  mtc1        $t6, $f0
    ctx->pc = 0x1509e0u;
    { uint32_t bits = GPR_U32(ctx, 14); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_1509e4:
    // 0x1509e4: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1509e4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
label_1509e8:
    // 0x1509e8: 0xe6000068  swc1        $f0, 0x68($s0)
    ctx->pc = 0x1509e8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 104), bits); }
label_1509ec:
    // 0x1509ec: 0xc602006c  lwc1        $f2, 0x6C($s0)
    ctx->pc = 0x1509ecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 108)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
label_1509f0:
    // 0x1509f0: 0x46011032  c.eq.s      $f2, $f1
    ctx->pc = 0x1509f0u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[2], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_1509f4:
    // 0x1509f4: 0x45000006  bc1f        . + 4 + (0x6 << 2)
label_1509f8:
    if (ctx->pc == 0x1509F8u) {
        ctx->pc = 0x1509F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1509F4u;
        // 0x1509f8: 0x3c0f0038  lui         $t7, 0x38 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1509FCu;
        goto label_1509fc;
    }
    ctx->pc = 0x1509F4u;
    {
        const bool branch_taken_0x1509f4 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x1509F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1509F4u;
        // 0x1509f8: 0x3c0f0038  lui         $t7, 0x38 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1509f4) {
            ctx->pc = 0x150A10u;
            goto label_150a10;
        }
    }
    ctx->pc = 0x1509FCu;
label_1509fc:
    // 0x1509fc: 0xc6000068  lwc1        $f0, 0x68($s0)
    ctx->pc = 0x1509fcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 104)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_150a00:
    // 0x150a00: 0xc6010064  lwc1        $f1, 0x64($s0)
    ctx->pc = 0x150a00u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 100)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_150a04:
    // 0x150a04: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x150a04u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
label_150a08:
    // 0x150a08: 0x46000086  mov.s       $f2, $f0
    ctx->pc = 0x150a08u;
    ctx->f[2] = FPU_MOV_S(ctx->f[0]);
label_150a0c:
    // 0x150a0c: 0xe600006c  swc1        $f0, 0x6C($s0)
    ctx->pc = 0x150a0cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 108), bits); }
label_150a10:
    // 0x150a10: 0xc6010060  lwc1        $f1, 0x60($s0)
    ctx->pc = 0x150a10u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 96)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_150a14:
    // 0x150a14: 0x25efad1c  addiu       $t7, $t7, -0x52E4
    ctx->pc = 0x150a14u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294946076));
label_150a18:
    // 0x150a18: 0xc5e00000  lwc1        $f0, 0x0($t7)
    ctx->pc = 0x150a18u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_150a1c:
    // 0x150a1c: 0x46001001  sub.s       $f0, $f2, $f0
    ctx->pc = 0x150a1cu;
    ctx->f[0] = FPU_SUB_S(ctx->f[2], ctx->f[0]);
label_150a20:
    // 0x150a20: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x150a20u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_150a24:
    // 0x150a24: 0x450200b6  bc1fl       . + 4 + (0xB6 << 2)
label_150a28:
    if (ctx->pc == 0x150A28u) {
        ctx->pc = 0x150A28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x150A24u;
        // 0x150a28: 0x24100018  addiu       $s0, $zero, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
        ctx->in_delay_slot = false;
        ctx->pc = 0x150A2Cu;
        goto label_150a2c;
    }
    ctx->pc = 0x150A24u;
    {
        const bool branch_taken_0x150a24 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x150a24) {
            ctx->pc = 0x150A28u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x150A24u;
            // 0x150a28: 0x24100018  addiu       $s0, $zero, 0x18 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
            ctx->in_delay_slot = false;
            ctx->pc = 0x150D00u;
            goto label_150d00;
        }
    }
    ctx->pc = 0x150A2Cu;
label_150a2c:
    // 0x150a2c: 0x8e6f0054  lw          $t7, 0x54($s3)
    ctx->pc = 0x150a2cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 84)));
label_150a30:
    // 0x150a30: 0x2def0002  sltiu       $t7, $t7, 0x2
    ctx->pc = 0x150a30u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
label_150a34:
    // 0x150a34: 0x55e000b2  bnel        $t7, $zero, . + 4 + (0xB2 << 2)
label_150a38:
    if (ctx->pc == 0x150A38u) {
        ctx->pc = 0x150A38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x150A34u;
        // 0x150a38: 0x24100018  addiu       $s0, $zero, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
        ctx->in_delay_slot = false;
        ctx->pc = 0x150A3Cu;
        goto label_150a3c;
    }
    ctx->pc = 0x150A34u;
    {
        const bool branch_taken_0x150a34 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x150a34) {
            ctx->pc = 0x150A38u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x150A34u;
            // 0x150a38: 0x24100018  addiu       $s0, $zero, 0x18 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
            ctx->in_delay_slot = false;
            ctx->pc = 0x150D00u;
            goto label_150d00;
        }
    }
    ctx->pc = 0x150A3Cu;
label_150a3c:
    // 0x150a3c: 0x8e449ef8  lw          $a0, -0x6108($s2)
    ctx->pc = 0x150a3cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4294942456)));
label_150a40:
    // 0x150a40: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x150a40u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_150a44:
    // 0x150a44: 0x8dcf0014  lw          $t7, 0x14($t6)
    ctx->pc = 0x150a44u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 20)));
label_150a48:
    // 0x150a48: 0x1e0f809  jalr        $t7
label_150a4c:
    if (ctx->pc == 0x150A4Cu) {
        ctx->pc = 0x150A4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x150A48u;
        // 0x150a4c: 0x8e05005c  lw          $a1, 0x5C($s0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 92)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x150A50u;
        goto label_150a50;
    }
    ctx->pc = 0x150A48u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x150A50u);
        ctx->pc = 0x150A4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x150A48u;
        // 0x150a4c: 0x8e05005c  lw          $a1, 0x5C($s0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 92)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x150A48u, 0x150A50u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x150A50u;
label_150a50:
    // 0x150a50: 0xae00005c  sw          $zero, 0x5C($s0)
    ctx->pc = 0x150a50u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 92), GPR_U32(ctx, 0));
label_150a54:
    // 0x150a54: 0x8e6a0054  lw          $t2, 0x54($s3)
    ctx->pc = 0x150a54u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 84)));
label_150a58:
    // 0x150a58: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x150a58u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_150a5c:
    // 0x150a5c: 0x22a782b  sltu        $t7, $s1, $t2
    ctx->pc = 0x150a5cu;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 10)) ? 1 : 0);
label_150a60:
    // 0x150a60: 0x15e0ffc8  bnez        $t7, . + 4 + (-0x38 << 2)
label_150a64:
    if (ctx->pc == 0x150A64u) {
        ctx->pc = 0x150A64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x150A60u;
        // 0x150a64: 0x240f0018  addiu       $t7, $zero, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
        ctx->in_delay_slot = false;
        ctx->pc = 0x150A68u;
        goto label_150a68;
    }
    ctx->pc = 0x150A60u;
    {
        const bool branch_taken_0x150a60 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x150A64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x150A60u;
        // 0x150a64: 0x240f0018  addiu       $t7, $zero, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x150a60) {
            ctx->pc = 0x150984u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_150984;
        }
    }
    ctx->pc = 0x150A68u;
label_150a68:
    // 0x150a68: 0x140682d  daddu       $t5, $t2, $zero
    ctx->pc = 0x150a68u;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
label_150a6c:
    // 0x150a6c: 0x11400025  beqz        $t2, . + 4 + (0x25 << 2)
label_150a70:
    if (ctx->pc == 0x150A70u) {
        ctx->pc = 0x150A70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x150A6Cu;
        // 0x150a70: 0x602d  daddu       $t4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x150A74u;
        goto label_150a74;
    }
    ctx->pc = 0x150A6Cu;
    {
        const bool branch_taken_0x150a6c = (GPR_U64(ctx, 10) == GPR_U64(ctx, 0));
        ctx->pc = 0x150A70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x150A6Cu;
        // 0x150a70: 0x602d  daddu       $t4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x150a6c) {
            ctx->pc = 0x150B04u;
            goto label_150b04;
        }
    }
    ctx->pc = 0x150A74u;
label_150a74:
    // 0x150a74: 0x24070018  addiu       $a3, $zero, 0x18
    ctx->pc = 0x150a74u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
label_150a78:
    // 0x150a78: 0x24060018  addiu       $a2, $zero, 0x18
    ctx->pc = 0x150a78u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
label_150a7c:
    // 0x150a7c: 0x1877818  mult        $t7, $t4, $a3
    ctx->pc = 0x150a7cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 12) * (int64_t)GPR_S32(ctx, 7); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
label_150a80:
    // 0x150a80: 0x1f37821  addu        $t7, $t7, $s3
    ctx->pc = 0x150a80u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 19)));
label_150a84:
    // 0x150a84: 0x8dee005c  lw          $t6, 0x5C($t7)
    ctx->pc = 0x150a84u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 92)));
label_150a88:
    // 0x150a88: 0x15c0001a  bnez        $t6, . + 4 + (0x1A << 2)
label_150a8c:
    if (ctx->pc == 0x150A8Cu) {
        ctx->pc = 0x150A8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x150A88u;
        // 0x150a8c: 0x25890001  addiu       $t1, $t4, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 12), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x150A90u;
        goto label_150a90;
    }
    ctx->pc = 0x150A88u;
    {
        const bool branch_taken_0x150a88 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 0));
        ctx->pc = 0x150A8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x150A88u;
        // 0x150a8c: 0x25890001  addiu       $t1, $t4, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 12), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x150a88) {
            ctx->pc = 0x150AF4u;
            goto label_150af4;
        }
    }
    ctx->pc = 0x150A90u;
label_150a90:
    // 0x150a90: 0x12d782b  sltu        $t7, $t1, $t5
    ctx->pc = 0x150a90u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 9) < (uint64_t)GPR_U64(ctx, 13)) ? 1 : 0);
label_150a94:
    // 0x150a94: 0x11e00017  beqz        $t7, . + 4 + (0x17 << 2)
label_150a98:
    if (ctx->pc == 0x150A98u) {
        ctx->pc = 0x150A98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x150A94u;
        // 0x150a98: 0x120682d  daddu       $t5, $t1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x150A9Cu;
        goto label_150a9c;
    }
    ctx->pc = 0x150A94u;
    {
        const bool branch_taken_0x150a94 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x150A98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x150A94u;
        // 0x150a98: 0x120682d  daddu       $t5, $t1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x150a94) {
            ctx->pc = 0x150AF4u;
            goto label_150af4;
        }
    }
    ctx->pc = 0x150A9Cu;
label_150a9c:
    // 0x150a9c: 0x240f0018  addiu       $t7, $zero, 0x18
    ctx->pc = 0x150a9cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
label_150aa0:
    // 0x150aa0: 0x1267018  mult        $t6, $t1, $a2
    ctx->pc = 0x150aa0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 9) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 14, (int32_t)result); }
label_150aa4:
    // 0x150aa4: 0x18f7818  mult        $t7, $t4, $t7
    ctx->pc = 0x150aa4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 12) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
label_150aa8:
    // 0x150aa8: 0x1d36021  addu        $t4, $t6, $s3
    ctx->pc = 0x150aa8u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 19)));
label_150aac:
    // 0x150aac: 0x1f37021  addu        $t6, $t7, $s3
    ctx->pc = 0x150aacu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 19)));
label_150ab0:
    // 0x150ab0: 0x25c8005c  addiu       $t0, $t6, 0x5C
    ctx->pc = 0x150ab0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 14), 92));
label_150ab4:
    // 0x150ab4: 0x8d8f005c  lw          $t7, 0x5C($t4)
    ctx->pc = 0x150ab4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 92)));
label_150ab8:
    // 0x150ab8: 0x11e0008b  beqz        $t7, . + 4 + (0x8B << 2)
label_150abc:
    if (ctx->pc == 0x150ABCu) {
        ctx->pc = 0x150ABCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x150AB8u;
        // 0x150abc: 0x258b005c  addiu       $t3, $t4, 0x5C (Delay Slot)
        SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 12), 92));
        ctx->in_delay_slot = false;
        ctx->pc = 0x150AC0u;
        goto label_150ac0;
    }
    ctx->pc = 0x150AB8u;
    {
        const bool branch_taken_0x150ab8 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x150ABCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x150AB8u;
        // 0x150abc: 0x258b005c  addiu       $t3, $t4, 0x5C (Delay Slot)
        SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 12), 92));
        ctx->in_delay_slot = false;
        if (branch_taken_0x150ab8) {
            ctx->pc = 0x150CE8u;
            goto label_150ce8;
        }
    }
    ctx->pc = 0x150AC0u;
label_150ac0:
    // 0x150ac0: 0xadcf005c  sw          $t7, 0x5C($t6)
    ctx->pc = 0x150ac0u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 92), GPR_U32(ctx, 15));
label_150ac4:
    // 0x150ac4: 0x8d6f0004  lw          $t7, 0x4($t3)
    ctx->pc = 0x150ac4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 4)));
label_150ac8:
    // 0x150ac8: 0xad0f0004  sw          $t7, 0x4($t0)
    ctx->pc = 0x150ac8u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 4), GPR_U32(ctx, 15));
label_150acc:
    // 0x150acc: 0x8d6e0008  lw          $t6, 0x8($t3)
    ctx->pc = 0x150accu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 8)));
label_150ad0:
    // 0x150ad0: 0xad0e0008  sw          $t6, 0x8($t0)
    ctx->pc = 0x150ad0u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 8), GPR_U32(ctx, 14));
label_150ad4:
    // 0x150ad4: 0x8d6f000c  lw          $t7, 0xC($t3)
    ctx->pc = 0x150ad4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 12)));
label_150ad8:
    // 0x150ad8: 0xad0f000c  sw          $t7, 0xC($t0)
    ctx->pc = 0x150ad8u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 12), GPR_U32(ctx, 15));
label_150adc:
    // 0x150adc: 0x8d6e0010  lw          $t6, 0x10($t3)
    ctx->pc = 0x150adcu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 16)));
label_150ae0:
    // 0x150ae0: 0xad0e0010  sw          $t6, 0x10($t0)
    ctx->pc = 0x150ae0u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 16), GPR_U32(ctx, 14));
label_150ae4:
    // 0x150ae4: 0x8d6f0014  lw          $t7, 0x14($t3)
    ctx->pc = 0x150ae4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 20)));
label_150ae8:
    // 0x150ae8: 0xad0f0014  sw          $t7, 0x14($t0)
    ctx->pc = 0x150ae8u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 20), GPR_U32(ctx, 15));
label_150aec:
    // 0x150aec: 0xad80005c  sw          $zero, 0x5C($t4)
    ctx->pc = 0x150aecu;
    WRITE32(ADD32(GPR_U32(ctx, 12), 92), GPR_U32(ctx, 0));
label_150af0:
    // 0x150af0: 0x8e6a0054  lw          $t2, 0x54($s3)
    ctx->pc = 0x150af0u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 84)));
label_150af4:
    // 0x150af4: 0x120602d  daddu       $t4, $t1, $zero
    ctx->pc = 0x150af4u;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
label_150af8:
    // 0x150af8: 0x12a782b  sltu        $t7, $t1, $t2
    ctx->pc = 0x150af8u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 9) < (uint64_t)GPR_U64(ctx, 10)) ? 1 : 0);
label_150afc:
    // 0x150afc: 0x15e0ffdf  bnez        $t7, . + 4 + (-0x21 << 2)
label_150b00:
    if (ctx->pc == 0x150B00u) {
        ctx->pc = 0x150B00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x150AFCu;
        // 0x150b00: 0x140682d  daddu       $t5, $t2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x150B04u;
        goto label_150b04;
    }
    ctx->pc = 0x150AFCu;
    {
        const bool branch_taken_0x150afc = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x150B00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x150AFCu;
        // 0x150b00: 0x140682d  daddu       $t5, $t2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x150afc) {
            ctx->pc = 0x150A7Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_150a7c;
        }
    }
    ctx->pc = 0x150B04u;
label_150b04:
    // 0x150b04: 0xae600054  sw          $zero, 0x54($s3)
    ctx->pc = 0x150b04u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 84), GPR_U32(ctx, 0));
label_150b08:
    // 0x150b08: 0x682d  daddu       $t5, $zero, $zero
    ctx->pc = 0x150b08u;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_150b0c:
    // 0x150b0c: 0x266e005c  addiu       $t6, $s3, 0x5C
    ctx->pc = 0x150b0cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 19), 92));
label_150b10:
    // 0x150b10: 0x8dcf0000  lw          $t7, 0x0($t6)
    ctx->pc = 0x150b10u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
label_150b14:
    // 0x150b14: 0x11e00004  beqz        $t7, . + 4 + (0x4 << 2)
label_150b18:
    if (ctx->pc == 0x150B18u) {
        ctx->pc = 0x150B18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x150B14u;
        // 0x150b18: 0x25ce0018  addiu       $t6, $t6, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 24));
        ctx->in_delay_slot = false;
        ctx->pc = 0x150B1Cu;
        goto label_150b1c;
    }
    ctx->pc = 0x150B14u;
    {
        const bool branch_taken_0x150b14 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x150B18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x150B14u;
        // 0x150b18: 0x25ce0018  addiu       $t6, $t6, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x150b14) {
            ctx->pc = 0x150B28u;
            goto label_150b28;
        }
    }
    ctx->pc = 0x150B1Cu;
label_150b1c:
    // 0x150b1c: 0x8e6f0054  lw          $t7, 0x54($s3)
    ctx->pc = 0x150b1cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 84)));
label_150b20:
    // 0x150b20: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x150b20u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
label_150b24:
    // 0x150b24: 0xae6f0054  sw          $t7, 0x54($s3)
    ctx->pc = 0x150b24u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 84), GPR_U32(ctx, 15));
label_150b28:
    // 0x150b28: 0x25ad0001  addiu       $t5, $t5, 0x1
    ctx->pc = 0x150b28u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 1));
label_150b2c:
    // 0x150b2c: 0x2daf0004  sltiu       $t7, $t5, 0x4
    ctx->pc = 0x150b2cu;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 13) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
label_150b30:
    // 0x150b30: 0x55e0fff8  bnel        $t7, $zero, . + 4 + (-0x8 << 2)
label_150b34:
    if (ctx->pc == 0x150B34u) {
        ctx->pc = 0x150B34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x150B30u;
        // 0x150b34: 0x8dcf0000  lw          $t7, 0x0($t6) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x150B38u;
        goto label_150b38;
    }
    ctx->pc = 0x150B30u;
    {
        const bool branch_taken_0x150b30 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x150b30) {
            ctx->pc = 0x150B34u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x150B30u;
            // 0x150b34: 0x8dcf0000  lw          $t7, 0x0($t6) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x150B14u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_150b14;
        }
    }
    ctx->pc = 0x150B38u;
label_150b38:
    // 0x150b38: 0x3c100038  lui         $s0, 0x38
    ctx->pc = 0x150b38u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)56 << 16));
label_150b3c:
    // 0x150b3c: 0x8e049ef8  lw          $a0, -0x6108($s0)
    ctx->pc = 0x150b3cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4294942456)));
label_150b40:
    // 0x150b40: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x150b40u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_150b44:
    // 0x150b44: 0x8de20010  lw          $v0, 0x10($t7)
    ctx->pc = 0x150b44u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 16)));
label_150b48:
    // 0x150b48: 0x40f809  jalr        $v0
label_150b4c:
    if (ctx->pc == 0x150B4Cu) {
        ctx->pc = 0x150B4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x150B48u;
        // 0x150b4c: 0x8e650048  lw          $a1, 0x48($s3) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 72)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x150B50u;
        goto label_150b50;
    }
    ctx->pc = 0x150B48u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x150B50u);
        ctx->pc = 0x150B4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x150B48u;
        // 0x150b4c: 0x8e650048  lw          $a1, 0x48($s3) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 72)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x150B48u, 0x150B50u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x150B50u;
label_150b50:
    // 0x150b50: 0x8e049ef8  lw          $a0, -0x6108($s0)
    ctx->pc = 0x150b50u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4294942456)));
label_150b54:
    // 0x150b54: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x150b54u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_150b58:
    // 0x150b58: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x150b58u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_150b5c:
    // 0x150b5c: 0x8de2000c  lw          $v0, 0xC($t7)
    ctx->pc = 0x150b5cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 12)));
label_150b60:
    // 0x150b60: 0x40f809  jalr        $v0
label_150b64:
    if (ctx->pc == 0x150B64u) {
        ctx->pc = 0x150B64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x150B60u;
        // 0x150b64: 0x8e650048  lw          $a1, 0x48($s3) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 72)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x150B68u;
        goto label_150b68;
    }
    ctx->pc = 0x150B60u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x150B68u);
        ctx->pc = 0x150B64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x150B60u;
        // 0x150b64: 0x8e650048  lw          $a1, 0x48($s3) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 72)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x150B60u, 0x150B68u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x150B68u;
label_150b68:
    // 0x150b68: 0x10400049  beqz        $v0, . + 4 + (0x49 << 2)
label_150b6c:
    if (ctx->pc == 0x150B6Cu) {
        ctx->pc = 0x150B6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x150B68u;
        // 0x150b6c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x150B70u;
        goto label_150b70;
    }
    ctx->pc = 0x150B68u;
    {
        const bool branch_taken_0x150b68 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x150B6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x150B68u;
        // 0x150b6c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x150b68) {
            ctx->pc = 0x150C90u;
            goto label_150c90;
        }
    }
    ctx->pc = 0x150B70u;
label_150b70:
    // 0x150b70: 0x8e6e00fc  lw          $t6, 0xFC($s3)
    ctx->pc = 0x150b70u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 252)));
label_150b74:
    // 0x150b74: 0x8e6f0100  lw          $t7, 0x100($s3)
    ctx->pc = 0x150b74u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 256)));
label_150b78:
    // 0x150b78: 0x8dd00000  lw          $s0, 0x0($t6)
    ctx->pc = 0x150b78u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
label_150b7c:
    // 0x150b7c: 0x8df20000  lw          $s2, 0x0($t7)
    ctx->pc = 0x150b7cu;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_150b80:
    // 0x150b80: 0xc054128  jal         func_1504A0
label_150b84:
    if (ctx->pc == 0x150B84u) {
        ctx->pc = 0x150B84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x150B80u;
        // 0x150b84: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x150B88u;
        goto label_150b88;
    }
    ctx->pc = 0x150B80u;
    SET_GPR_U32(ctx, 31, 0x150B88u);
    ctx->pc = 0x150B84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x150B80u;
    // 0x150b84: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1504A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1504A0u, 0x150B80u, 0x150B88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x150B88u;
label_150b88:
    // 0x150b88: 0x8e2f0010  lw          $t7, 0x10($s1)
    ctx->pc = 0x150b88u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
label_150b8c:
    // 0x150b8c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x150b8cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_150b90:
    // 0x150b90: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x150b90u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_150b94:
    // 0x150b94: 0x26640108  addiu       $a0, $s3, 0x108
    ctx->pc = 0x150b94u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 264));
label_150b98:
    // 0x150b98: 0x8df10000  lw          $s1, 0x0($t7)
    ctx->pc = 0x150b98u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_150b9c:
    // 0x150b9c: 0xc0568ba  jal         func_15A2E8
label_150ba0:
    if (ctx->pc == 0x150BA0u) {
        ctx->pc = 0x150BA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x150B9Cu;
        // 0x150ba0: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x150BA4u;
        goto label_150ba4;
    }
    ctx->pc = 0x150B9Cu;
    SET_GPR_U32(ctx, 31, 0x150BA4u);
    ctx->pc = 0x150BA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x150B9Cu;
    // 0x150ba0: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15A2E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15A2E8u, 0x150B9Cu, 0x150BA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x150BA4u;
label_150ba4:
    // 0x150ba4: 0xc068490  jal         func_1A1240
label_150ba8:
    if (ctx->pc == 0x150BA8u) {
        ctx->pc = 0x150BACu;
        goto label_150bac;
    }
    ctx->pc = 0x150BA4u;
    SET_GPR_U32(ctx, 31, 0x150BACu);
    ctx->pc = 0x1A1240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A1240u, 0x150BA4u, 0x150BACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x150BACu;
label_150bac:
    // 0x150bac: 0x8e65004c  lw          $a1, 0x4C($s3)
    ctx->pc = 0x150bacu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 76)));
label_150bb0:
    // 0x150bb0: 0x10a00044  beqz        $a1, . + 4 + (0x44 << 2)
label_150bb4:
    if (ctx->pc == 0x150BB4u) {
        ctx->pc = 0x150BB8u;
        goto label_150bb8;
    }
    ctx->pc = 0x150BB0u;
    {
        const bool branch_taken_0x150bb0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x150bb0) {
            ctx->pc = 0x150CC4u;
            goto label_150cc4;
        }
    }
    ctx->pc = 0x150BB8u;
label_150bb8:
    // 0x150bb8: 0x8e660050  lw          $a2, 0x50($s3)
    ctx->pc = 0x150bb8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 80)));
label_150bbc:
    // 0x150bbc: 0x10c0003d  beqz        $a2, . + 4 + (0x3D << 2)
label_150bc0:
    if (ctx->pc == 0x150BC0u) {
        ctx->pc = 0x150BC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x150BBCu;
        // 0x150bc0: 0x8e64003c  lw          $a0, 0x3C($s3) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 60)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x150BC4u;
        goto label_150bc4;
    }
    ctx->pc = 0x150BBCu;
    {
        const bool branch_taken_0x150bbc = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x150BC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x150BBCu;
        // 0x150bc0: 0x8e64003c  lw          $a0, 0x3C($s3) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 60)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x150bbc) {
            ctx->pc = 0x150CB4u;
            goto label_150cb4;
        }
    }
    ctx->pc = 0x150BC4u;
label_150bc4:
    // 0x150bc4: 0xc0532a2  jal         func_14CA88
label_150bc8:
    if (ctx->pc == 0x150BC8u) {
        ctx->pc = 0x150BC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x150BC4u;
        // 0x150bc8: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x150BCCu;
        goto label_150bcc;
    }
    ctx->pc = 0x150BC4u;
    SET_GPR_U32(ctx, 31, 0x150BCCu);
    ctx->pc = 0x150BC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x150BC4u;
    // 0x150bc8: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14CA88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14CA88u, 0x150BC4u, 0x150BCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x150BCCu;
label_150bcc:
    // 0x150bcc: 0xdbbc0000  lqc2        $vf28, 0x0($sp)
    ctx->pc = 0x150bccu;
    ctx->vu0_vf[28] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 0)));
label_150bd0:
    // 0x150bd0: 0xdbbd0010  lqc2        $vf29, 0x10($sp)
    ctx->pc = 0x150bd0u;
    ctx->vu0_vf[29] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_150bd4:
    // 0x150bd4: 0xdbbe0020  lqc2        $vf30, 0x20($sp)
    ctx->pc = 0x150bd4u;
    ctx->vu0_vf[30] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_150bd8:
    // 0x150bd8: 0xdbbf0030  lqc2        $vf31, 0x30($sp)
    ctx->pc = 0x150bd8u;
    ctx->vu0_vf[31] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_150bdc:
    // 0x150bdc: 0x12a0001e  beqz        $s5, . + 4 + (0x1E << 2)
label_150be0:
    if (ctx->pc == 0x150BE0u) {
        ctx->pc = 0x150BE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x150BDCu;
        // 0x150be0: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x150BE4u;
        goto label_150be4;
    }
    ctx->pc = 0x150BDCu;
    {
        const bool branch_taken_0x150bdc = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x150BE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x150BDCu;
        // 0x150be0: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x150bdc) {
            ctx->pc = 0x150C58u;
            goto label_150c58;
        }
    }
    ctx->pc = 0x150BE4u;
label_150be4:
    // 0x150be4: 0xc068490  jal         func_1A1240
label_150be8:
    if (ctx->pc == 0x150BE8u) {
        ctx->pc = 0x150BECu;
        goto label_150bec;
    }
    ctx->pc = 0x150BE4u;
    SET_GPR_U32(ctx, 31, 0x150BECu);
    ctx->pc = 0x1A1240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A1240u, 0x150BE4u, 0x150BECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x150BECu;
label_150bec:
    // 0x150bec: 0xda180000  lqc2        $vf24, 0x0($s0)
    ctx->pc = 0x150becu;
    ctx->vu0_vf[24] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 16), 0)));
label_150bf0:
    // 0x150bf0: 0xda190010  lqc2        $vf25, 0x10($s0)
    ctx->pc = 0x150bf0u;
    ctx->vu0_vf[25] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 16), 16)));
label_150bf4:
    // 0x150bf4: 0xda1a0020  lqc2        $vf26, 0x20($s0)
    ctx->pc = 0x150bf4u;
    ctx->vu0_vf[26] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 16), 32)));
label_150bf8:
    // 0x150bf8: 0xda1b0030  lqc2        $vf27, 0x30($s0)
    ctx->pc = 0x150bf8u;
    ctx->vu0_vf[27] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 16), 48)));
label_150bfc:
    // 0x150bfc: 0x4a006038  vcallms     0xC00
    ctx->pc = 0x150bfcu;
    {     ctx->vu0_tpc = 0xC00;     runtime->executeVU0Microprogram(rdram, ctx, 0xC00); }
label_150c00:
    // 0x150c00: 0x4be0033c  vmove.xyzw  $vf0, $vf0
    ctx->pc = 0x150c00u;
    { __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[0] = _mm_blendv_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _mm_castsi128_ps(mask)); }
label_150c04:
    // 0x150c04: 0xfa5c0000  sqc2        $vf28, 0x0($s2)
    ctx->pc = 0x150c04u;
    WRITE128(ADD32(GPR_U32(ctx, 18), 0), _mm_castps_si128(ctx->vu0_vf[28]));
label_150c08:
    // 0x150c08: 0xfa5d0010  sqc2        $vf29, 0x10($s2)
    ctx->pc = 0x150c08u;
    WRITE128(ADD32(GPR_U32(ctx, 18), 16), _mm_castps_si128(ctx->vu0_vf[29]));
label_150c0c:
    // 0x150c0c: 0xfa5e0020  sqc2        $vf30, 0x20($s2)
    ctx->pc = 0x150c0cu;
    WRITE128(ADD32(GPR_U32(ctx, 18), 32), _mm_castps_si128(ctx->vu0_vf[30]));
label_150c10:
    // 0x150c10: 0xfa5f0030  sqc2        $vf31, 0x30($s2)
    ctx->pc = 0x150c10u;
    WRITE128(ADD32(GPR_U32(ctx, 18), 48), _mm_castps_si128(ctx->vu0_vf[31]));
label_150c14:
    // 0x150c14: 0xda380000  lqc2        $vf24, 0x0($s1)
    ctx->pc = 0x150c14u;
    ctx->vu0_vf[24] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 17), 0)));
label_150c18:
    // 0x150c18: 0xda390010  lqc2        $vf25, 0x10($s1)
    ctx->pc = 0x150c18u;
    ctx->vu0_vf[25] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 17), 16)));
label_150c1c:
    // 0x150c1c: 0xda3a0020  lqc2        $vf26, 0x20($s1)
    ctx->pc = 0x150c1cu;
    ctx->vu0_vf[26] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 17), 32)));
label_150c20:
    // 0x150c20: 0xda3b0030  lqc2        $vf27, 0x30($s1)
    ctx->pc = 0x150c20u;
    ctx->vu0_vf[27] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 17), 48)));
label_150c24:
    // 0x150c24: 0x4a006038  vcallms     0xC00
    ctx->pc = 0x150c24u;
    {     ctx->vu0_tpc = 0xC00;     runtime->executeVU0Microprogram(rdram, ctx, 0xC00); }
label_150c28:
    // 0x150c28: 0x4be0033c  vmove.xyzw  $vf0, $vf0
    ctx->pc = 0x150c28u;
    { __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[0] = _mm_blendv_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _mm_castsi128_ps(mask)); }
label_150c2c:
    // 0x150c2c: 0xfa1c0000  sqc2        $vf28, 0x0($s0)
    ctx->pc = 0x150c2cu;
    WRITE128(ADD32(GPR_U32(ctx, 16), 0), _mm_castps_si128(ctx->vu0_vf[28]));
label_150c30:
    // 0x150c30: 0xfa1d0010  sqc2        $vf29, 0x10($s0)
    ctx->pc = 0x150c30u;
    WRITE128(ADD32(GPR_U32(ctx, 16), 16), _mm_castps_si128(ctx->vu0_vf[29]));
label_150c34:
    // 0x150c34: 0xfa1e0020  sqc2        $vf30, 0x20($s0)
    ctx->pc = 0x150c34u;
    WRITE128(ADD32(GPR_U32(ctx, 16), 32), _mm_castps_si128(ctx->vu0_vf[30]));
label_150c38:
    // 0x150c38: 0xfa1f0030  sqc2        $vf31, 0x30($s0)
    ctx->pc = 0x150c38u;
    WRITE128(ADD32(GPR_U32(ctx, 16), 48), _mm_castps_si128(ctx->vu0_vf[31]));
label_150c3c:
    // 0x150c3c: 0xc0684ae  jal         func_1A12B8
label_150c40:
    if (ctx->pc == 0x150C40u) {
        ctx->pc = 0x150C40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x150C3Cu;
        // 0x150c40: 0x26940001  addiu       $s4, $s4, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x150C44u;
        goto label_150c44;
    }
    ctx->pc = 0x150C3Cu;
    SET_GPR_U32(ctx, 31, 0x150C44u);
    ctx->pc = 0x150C40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x150C3Cu;
    // 0x150c40: 0x26940001  addiu       $s4, $s4, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A12B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A12B8u, 0x150C3Cu, 0x150C44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x150C44u;
label_150c44:
    // 0x150c44: 0x26100040  addiu       $s0, $s0, 0x40
    ctx->pc = 0x150c44u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 64));
label_150c48:
    // 0x150c48: 0x26310040  addiu       $s1, $s1, 0x40
    ctx->pc = 0x150c48u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 64));
label_150c4c:
    // 0x150c4c: 0x295782b  sltu        $t7, $s4, $s5
    ctx->pc = 0x150c4cu;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 20) < (uint64_t)GPR_U64(ctx, 21)) ? 1 : 0);
label_150c50:
    // 0x150c50: 0x15e0ffe4  bnez        $t7, . + 4 + (-0x1C << 2)
label_150c54:
    if (ctx->pc == 0x150C54u) {
        ctx->pc = 0x150C54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x150C50u;
        // 0x150c54: 0x26520040  addiu       $s2, $s2, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x150C58u;
        goto label_150c58;
    }
    ctx->pc = 0x150C50u;
    {
        const bool branch_taken_0x150c50 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x150C54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x150C50u;
        // 0x150c54: 0x26520040  addiu       $s2, $s2, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 64));
        ctx->in_delay_slot = false;
        if (branch_taken_0x150c50) {
            ctx->pc = 0x150BE4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_150be4;
        }
    }
    ctx->pc = 0x150C58u;
label_150c58:
    // 0x150c58: 0x8e6e0040  lw          $t6, 0x40($s3)
    ctx->pc = 0x150c58u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 64)));
label_150c5c:
    // 0x150c5c: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x150c5cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_150c60:
    // 0x150c60: 0x15cf0009  bne         $t6, $t7, . + 4 + (0x9 << 2)
label_150c64:
    if (ctx->pc == 0x150C64u) {
        ctx->pc = 0x150C68u;
        goto label_150c68;
    }
    ctx->pc = 0x150C60u;
    {
        const bool branch_taken_0x150c60 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        if (branch_taken_0x150c60) {
            ctx->pc = 0x150C88u;
            goto label_150c88;
        }
    }
    ctx->pc = 0x150C68u;
label_150c68:
    // 0x150c68: 0x8e6f0100  lw          $t7, 0x100($s3)
    ctx->pc = 0x150c68u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 256)));
label_150c6c:
    // 0x150c6c: 0x8e650048  lw          $a1, 0x48($s3)
    ctx->pc = 0x150c6cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 72)));
label_150c70:
    // 0x150c70: 0xc054ef8  jal         func_153BE0
label_150c74:
    if (ctx->pc == 0x150C74u) {
        ctx->pc = 0x150C74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x150C70u;
        // 0x150c74: 0x8de40000  lw          $a0, 0x0($t7) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x150C78u;
        goto label_150c78;
    }
    ctx->pc = 0x150C70u;
    SET_GPR_U32(ctx, 31, 0x150C78u);
    ctx->pc = 0x150C74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x150C70u;
    // 0x150c74: 0x8de40000  lw          $a0, 0x0($t7) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x153BE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x153BE0u, 0x150C70u, 0x150C78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x150C78u;
label_150c78:
    // 0x150c78: 0x8e6f0100  lw          $t7, 0x100($s3)
    ctx->pc = 0x150c78u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 256)));
label_150c7c:
    // 0x150c7c: 0x8e650048  lw          $a1, 0x48($s3)
    ctx->pc = 0x150c7cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 72)));
label_150c80:
    // 0x150c80: 0xc051410  jal         func_145040
label_150c84:
    if (ctx->pc == 0x150C84u) {
        ctx->pc = 0x150C84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x150C80u;
        // 0x150c84: 0x8de40000  lw          $a0, 0x0($t7) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x150C88u;
        goto label_150c88;
    }
    ctx->pc = 0x150C80u;
    SET_GPR_U32(ctx, 31, 0x150C88u);
    ctx->pc = 0x150C84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x150C80u;
    // 0x150c84: 0x8de40000  lw          $a0, 0x0($t7) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x145040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x145040u, 0x150C80u, 0x150C88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x150C88u;
label_150c88:
    // 0x150c88: 0xc0684ae  jal         func_1A12B8
label_150c8c:
    if (ctx->pc == 0x150C8Cu) {
        ctx->pc = 0x150C90u;
        goto label_150c90;
    }
    ctx->pc = 0x150C88u;
    SET_GPR_U32(ctx, 31, 0x150C90u);
    ctx->pc = 0x1A12B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A12B8u, 0x150C88u, 0x150C90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x150C90u;
label_150c90:
    // 0x150c90: 0xdfb00040  ld          $s0, 0x40($sp)
    ctx->pc = 0x150c90u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 64)));
label_150c94:
    // 0x150c94: 0xdfb10048  ld          $s1, 0x48($sp)
    ctx->pc = 0x150c94u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 72)));
label_150c98:
    // 0x150c98: 0xdfb20050  ld          $s2, 0x50($sp)
    ctx->pc = 0x150c98u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 80)));
label_150c9c:
    // 0x150c9c: 0xdfb30058  ld          $s3, 0x58($sp)
    ctx->pc = 0x150c9cu;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 88)));
label_150ca0:
    // 0x150ca0: 0xdfb40060  ld          $s4, 0x60($sp)
    ctx->pc = 0x150ca0u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 96)));
label_150ca4:
    // 0x150ca4: 0xdfb50068  ld          $s5, 0x68($sp)
    ctx->pc = 0x150ca4u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 104)));
label_150ca8:
    // 0x150ca8: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x150ca8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
label_150cac:
    // 0x150cac: 0x3e00008  jr          $ra
label_150cb0:
    if (ctx->pc == 0x150CB0u) {
        ctx->pc = 0x150CB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x150CACu;
        // 0x150cb0: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = 0x150CB4u;
        goto label_150cb4;
    }
    ctx->pc = 0x150CACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x150CB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x150CACu;
        // 0x150cb0: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x150CACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x150CB4u;
label_150cb4:
    // 0x150cb4: 0xc053278  jal         func_14C9E0
label_150cb8:
    if (ctx->pc == 0x150CB8u) {
        ctx->pc = 0x150CB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x150CB4u;
        // 0x150cb8: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x150CBCu;
        goto label_150cbc;
    }
    ctx->pc = 0x150CB4u;
    SET_GPR_U32(ctx, 31, 0x150CBCu);
    ctx->pc = 0x150CB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x150CB4u;
    // 0x150cb8: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14C9E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14C9E0u, 0x150CB4u, 0x150CBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x150CBCu;
label_150cbc:
    // 0x150cbc: 0x1000ffc3  b           . + 4 + (-0x3D << 2)
label_150cc0:
    if (ctx->pc == 0x150CC0u) {
        ctx->pc = 0x150CC4u;
        goto label_150cc4;
    }
    ctx->pc = 0x150CBCu;
    {
        const bool branch_taken_0x150cbc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x150cbc) {
            ctx->pc = 0x150BCCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_150bcc;
        }
    }
    ctx->pc = 0x150CC4u;
label_150cc4:
    // 0x150cc4: 0x4ae00714  vminix.yzw  $vf28, $vf0, $vf0x
    ctx->pc = 0x150cc4u;
    { __m128 res = _mm_min_ps(ctx->vu0_vf[0], _mm_shuffle_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, 0); ctx->vu0_vf[28] = _mm_blendv_ps(ctx->vu0_vf[28], res, _mm_castsi128_ps(mask)); }
label_150cc8:
    // 0x150cc8: 0x4b000713  vmaxw.x     $vf28, $vf0, $vf0w
    ctx->pc = 0x150cc8u;
    { __m128 res = _mm_max_ps(ctx->vu0_vf[0], _mm_shuffle_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _MM_SHUFFLE(3,3,3,3))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[28] = _mm_blendv_ps(ctx->vu0_vf[28], res, _mm_castsi128_ps(mask)); }
label_150ccc:
    // 0x150ccc: 0x4b600754  vminix.xzw  $vf29, $vf0, $vf0x
    ctx->pc = 0x150cccu;
    { __m128 res = _mm_min_ps(ctx->vu0_vf[0], _mm_shuffle_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, 0, -1); ctx->vu0_vf[29] = _mm_blendv_ps(ctx->vu0_vf[29], res, _mm_castsi128_ps(mask)); }
label_150cd0:
    // 0x150cd0: 0x4a800753  vmaxw.y     $vf29, $vf0, $vf0w
    ctx->pc = 0x150cd0u;
    { __m128 res = _mm_max_ps(ctx->vu0_vf[0], _mm_shuffle_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _MM_SHUFFLE(3,3,3,3))); __m128i mask = _mm_set_epi32(0, 0, -1, 0); ctx->vu0_vf[29] = _mm_blendv_ps(ctx->vu0_vf[29], res, _mm_castsi128_ps(mask)); }
label_150cd4:
    // 0x150cd4: 0x4ba00794  vminix.xyw  $vf30, $vf0, $vf0x
    ctx->pc = 0x150cd4u;
    { __m128 res = _mm_min_ps(ctx->vu0_vf[0], _mm_shuffle_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, 0, -1, -1); ctx->vu0_vf[30] = _mm_blendv_ps(ctx->vu0_vf[30], res, _mm_castsi128_ps(mask)); }
label_150cd8:
    // 0x150cd8: 0x4a400793  vmaxw.z     $vf30, $vf0, $vf0w
    ctx->pc = 0x150cd8u;
    { __m128 res = _mm_max_ps(ctx->vu0_vf[0], _mm_shuffle_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _MM_SHUFFLE(3,3,3,3))); __m128i mask = _mm_set_epi32(0, -1, 0, 0); ctx->vu0_vf[30] = _mm_blendv_ps(ctx->vu0_vf[30], res, _mm_castsi128_ps(mask)); }
label_150cdc:
    // 0x150cdc: 0x4bff033c  vmove.xyzw  $vf31, $vf0
    ctx->pc = 0x150cdcu;
    { __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[31] = _mm_blendv_ps(ctx->vu0_vf[31], ctx->vu0_vf[0], _mm_castsi128_ps(mask)); }
label_150ce0:
    // 0x150ce0: 0x1000ffbe  b           . + 4 + (-0x42 << 2)
label_150ce4:
    if (ctx->pc == 0x150CE4u) {
        ctx->pc = 0x150CE8u;
        goto label_150ce8;
    }
    ctx->pc = 0x150CE0u;
    {
        const bool branch_taken_0x150ce0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x150ce0) {
            ctx->pc = 0x150BDCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_150bdc;
        }
    }
    ctx->pc = 0x150CE8u;
label_150ce8:
    // 0x150ce8: 0x25ad0001  addiu       $t5, $t5, 0x1
    ctx->pc = 0x150ce8u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 1));
label_150cec:
    // 0x150cec: 0x1aa782b  sltu        $t7, $t5, $t2
    ctx->pc = 0x150cecu;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 13) < (uint64_t)GPR_U64(ctx, 10)) ? 1 : 0);
label_150cf0:
    // 0x150cf0: 0x15e0ff70  bnez        $t7, . + 4 + (-0x90 << 2)
label_150cf4:
    if (ctx->pc == 0x150CF4u) {
        ctx->pc = 0x150CF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x150CF0u;
        // 0x150cf4: 0x258c0018  addiu       $t4, $t4, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 24));
        ctx->in_delay_slot = false;
        ctx->pc = 0x150CF8u;
        goto label_150cf8;
    }
    ctx->pc = 0x150CF0u;
    {
        const bool branch_taken_0x150cf0 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x150CF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x150CF0u;
        // 0x150cf4: 0x258c0018  addiu       $t4, $t4, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x150cf0) {
            ctx->pc = 0x150AB4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_150ab4;
        }
    }
    ctx->pc = 0x150CF8u;
label_150cf8:
    // 0x150cf8: 0x1000ff7f  b           . + 4 + (-0x81 << 2)
label_150cfc:
    if (ctx->pc == 0x150CFCu) {
        ctx->pc = 0x150CFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x150CF8u;
        // 0x150cfc: 0x120602d  daddu       $t4, $t1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x150D00u;
        goto label_150d00;
    }
    ctx->pc = 0x150CF8u;
    {
        const bool branch_taken_0x150cf8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x150CFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x150CF8u;
        // 0x150cfc: 0x120602d  daddu       $t4, $t1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x150cf8) {
            ctx->pc = 0x150AF8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_150af8;
        }
    }
    ctx->pc = 0x150D00u;
label_150d00:
    // 0x150d00: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x150d00u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_150d04:
    // 0x150d04: 0x2308018  mult        $s0, $s1, $s0
    ctx->pc = 0x150d04u;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 16); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 16, (int32_t)result); }
label_150d08:
    // 0x150d08: 0x2708021  addu        $s0, $s3, $s0
    ctx->pc = 0x150d08u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 16)));
label_150d0c:
    // 0x150d0c: 0xc0540b0  jal         func_1502C0
label_150d10:
    if (ctx->pc == 0x150D10u) {
        ctx->pc = 0x150D10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x150D0Cu;
        // 0x150d10: 0x2605005c  addiu       $a1, $s0, 0x5C (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 92));
        ctx->in_delay_slot = false;
        ctx->pc = 0x150D14u;
        goto label_150d14;
    }
    ctx->pc = 0x150D0Cu;
    SET_GPR_U32(ctx, 31, 0x150D14u);
    ctx->pc = 0x150D10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x150D0Cu;
    // 0x150d10: 0x2605005c  addiu       $a1, $s0, 0x5C (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 92));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1502C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1502C0u, 0x150D0Cu, 0x150D14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x150D14u;
label_150d14:
    // 0x150d14: 0xc0532e8  jal         func_14CBA0
label_150d18:
    if (ctx->pc == 0x150D18u) {
        ctx->pc = 0x150D18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x150D14u;
        // 0x150d18: 0x8e64003c  lw          $a0, 0x3C($s3) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 60)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x150D1Cu;
        goto label_150d1c;
    }
    ctx->pc = 0x150D14u;
    SET_GPR_U32(ctx, 31, 0x150D1Cu);
    ctx->pc = 0x150D18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x150D14u;
    // 0x150d18: 0x8e64003c  lw          $a0, 0x3C($s3) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 60)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14CBA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14CBA0u, 0x150D14u, 0x150D1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x150D1Cu;
label_150d1c:
    // 0x150d1c: 0xc6010060  lwc1        $f1, 0x60($s0)
    ctx->pc = 0x150d1cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 96)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_150d20:
    // 0x150d20: 0x46000840  add.s       $f1, $f1, $f0
    ctx->pc = 0x150d20u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
label_150d24:
    // 0x150d24: 0x1000ff4b  b           . + 4 + (-0xB5 << 2)
label_150d28:
    if (ctx->pc == 0x150D28u) {
        ctx->pc = 0x150D28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x150D24u;
        // 0x150d28: 0xe6010060  swc1        $f1, 0x60($s0) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 96), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x150D2Cu;
        goto label_150d2c;
    }
    ctx->pc = 0x150D24u;
    {
        const bool branch_taken_0x150d24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x150D28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x150D24u;
        // 0x150d28: 0xe6010060  swc1        $f1, 0x60($s0) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 96), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x150d24) {
            ctx->pc = 0x150A54u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_150a54;
        }
    }
    ctx->pc = 0x150D2Cu;
label_150d2c:
    // 0x150d2c: 0x0  nop
    ctx->pc = 0x150d2cu;
    // NOP
    ctx->pc = 0x150d30u;
}
