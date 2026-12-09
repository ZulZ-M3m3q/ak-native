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

// Function: sub_00172230
// Address: 0x172230 - 0x1723b0
void sub_00172230_0x172230(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00172230_0x172230");
#endif

    switch (ctx->pc) {
        case 0x172230u: goto label_172230;
        case 0x172234u: goto label_172234;
        case 0x172238u: goto label_172238;
        case 0x17223cu: goto label_17223c;
        case 0x172240u: goto label_172240;
        case 0x172244u: goto label_172244;
        case 0x172248u: goto label_172248;
        case 0x17224cu: goto label_17224c;
        case 0x172250u: goto label_172250;
        case 0x172254u: goto label_172254;
        case 0x172258u: goto label_172258;
        case 0x17225cu: goto label_17225c;
        case 0x172260u: goto label_172260;
        case 0x172264u: goto label_172264;
        case 0x172268u: goto label_172268;
        case 0x17226cu: goto label_17226c;
        case 0x172270u: goto label_172270;
        case 0x172274u: goto label_172274;
        case 0x172278u: goto label_172278;
        case 0x17227cu: goto label_17227c;
        case 0x172280u: goto label_172280;
        case 0x172284u: goto label_172284;
        case 0x172288u: goto label_172288;
        case 0x17228cu: goto label_17228c;
        case 0x172290u: goto label_172290;
        case 0x172294u: goto label_172294;
        case 0x172298u: goto label_172298;
        case 0x17229cu: goto label_17229c;
        case 0x1722a0u: goto label_1722a0;
        case 0x1722a4u: goto label_1722a4;
        case 0x1722a8u: goto label_1722a8;
        case 0x1722acu: goto label_1722ac;
        case 0x1722b0u: goto label_1722b0;
        case 0x1722b4u: goto label_1722b4;
        case 0x1722b8u: goto label_1722b8;
        case 0x1722bcu: goto label_1722bc;
        case 0x1722c0u: goto label_1722c0;
        case 0x1722c4u: goto label_1722c4;
        case 0x1722c8u: goto label_1722c8;
        case 0x1722ccu: goto label_1722cc;
        case 0x1722d0u: goto label_1722d0;
        case 0x1722d4u: goto label_1722d4;
        case 0x1722d8u: goto label_1722d8;
        case 0x1722dcu: goto label_1722dc;
        case 0x1722e0u: goto label_1722e0;
        case 0x1722e4u: goto label_1722e4;
        case 0x1722e8u: goto label_1722e8;
        case 0x1722ecu: goto label_1722ec;
        case 0x1722f0u: goto label_1722f0;
        case 0x1722f4u: goto label_1722f4;
        case 0x1722f8u: goto label_1722f8;
        case 0x1722fcu: goto label_1722fc;
        case 0x172300u: goto label_172300;
        case 0x172304u: goto label_172304;
        case 0x172308u: goto label_172308;
        case 0x17230cu: goto label_17230c;
        case 0x172310u: goto label_172310;
        case 0x172314u: goto label_172314;
        case 0x172318u: goto label_172318;
        case 0x17231cu: goto label_17231c;
        case 0x172320u: goto label_172320;
        case 0x172324u: goto label_172324;
        case 0x172328u: goto label_172328;
        case 0x17232cu: goto label_17232c;
        case 0x172330u: goto label_172330;
        case 0x172334u: goto label_172334;
        case 0x172338u: goto label_172338;
        case 0x17233cu: goto label_17233c;
        case 0x172340u: goto label_172340;
        case 0x172344u: goto label_172344;
        case 0x172348u: goto label_172348;
        case 0x17234cu: goto label_17234c;
        case 0x172350u: goto label_172350;
        case 0x172354u: goto label_172354;
        case 0x172358u: goto label_172358;
        case 0x17235cu: goto label_17235c;
        case 0x172360u: goto label_172360;
        case 0x172364u: goto label_172364;
        case 0x172368u: goto label_172368;
        case 0x17236cu: goto label_17236c;
        case 0x172370u: goto label_172370;
        case 0x172374u: goto label_172374;
        case 0x172378u: goto label_172378;
        case 0x17237cu: goto label_17237c;
        case 0x172380u: goto label_172380;
        case 0x172384u: goto label_172384;
        case 0x172388u: goto label_172388;
        case 0x17238cu: goto label_17238c;
        case 0x172390u: goto label_172390;
        case 0x172394u: goto label_172394;
        case 0x172398u: goto label_172398;
        case 0x17239cu: goto label_17239c;
        case 0x1723a0u: goto label_1723a0;
        case 0x1723a4u: goto label_1723a4;
        case 0x1723a8u: goto label_1723a8;
        case 0x1723acu: goto label_1723ac;
        default: break;
    }

    ctx->pc = 0x172230u;

label_172230:
    // 0x172230: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x172230u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_172234:
    // 0x172234: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x172234u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_172238:
    // 0x172238: 0xffb50028  sd          $s5, 0x28($sp)
    ctx->pc = 0x172238u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 21));
label_17223c:
    // 0x17223c: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x17223cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
label_172240:
    // 0x172240: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x172240u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_172244:
    // 0x172244: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x172244u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
label_172248:
    // 0x172248: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x172248u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
label_17224c:
    // 0x17224c: 0xffb40020  sd          $s4, 0x20($sp)
    ctx->pc = 0x17224cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 20));
label_172250:
    // 0x172250: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x172250u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
label_172254:
    // 0x172254: 0x8c9400dc  lw          $s4, 0xDC($a0)
    ctx->pc = 0x172254u;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 220)));
label_172258:
    // 0x172258: 0x8c8400e8  lw          $a0, 0xE8($a0)
    ctx->pc = 0x172258u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 232)));
label_17225c:
    // 0x17225c: 0x10800008  beqz        $a0, . + 4 + (0x8 << 2)
label_172260:
    if (ctx->pc == 0x172260u) {
        ctx->pc = 0x172260u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17225Cu;
        // 0x172260: 0xa82d  daddu       $s5, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x172264u;
        goto label_172264;
    }
    ctx->pc = 0x17225Cu;
    {
        const bool branch_taken_0x17225c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x172260u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17225Cu;
        // 0x172260: 0xa82d  daddu       $s5, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17225c) {
            ctx->pc = 0x172280u;
            goto label_172280;
        }
    }
    ctx->pc = 0x172264u;
label_172264:
    // 0x172264: 0x3c050038  lui         $a1, 0x38
    ctx->pc = 0x172264u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)56 << 16));
label_172268:
    // 0x172268: 0x3c060034  lui         $a2, 0x34
    ctx->pc = 0x172268u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)52 << 16));
label_17226c:
    // 0x17226c: 0x24a5bd80  addiu       $a1, $a1, -0x4280
    ctx->pc = 0x17226cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294950272));
label_172270:
    // 0x172270: 0x24c66bc0  addiu       $a2, $a2, 0x6BC0
    ctx->pc = 0x172270u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 27584));
label_172274:
    // 0x172274: 0xc07b2c6  jal         func_1ECB18
label_172278:
    if (ctx->pc == 0x172278u) {
        ctx->pc = 0x172278u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x172274u;
        // 0x172278: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x17227Cu;
        goto label_17227c;
    }
    ctx->pc = 0x172274u;
    SET_GPR_U32(ctx, 31, 0x17227Cu);
    ctx->pc = 0x172278u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x172274u;
    // 0x172278: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1ECB18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1ECB18u, 0x172274u, 0x17227Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17227Cu;
label_17227c:
    // 0x17227c: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x17227cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_172280:
    // 0x172280: 0x8e0400e0  lw          $a0, 0xE0($s0)
    ctx->pc = 0x172280u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 224)));
label_172284:
    // 0x172284: 0x10800008  beqz        $a0, . + 4 + (0x8 << 2)
label_172288:
    if (ctx->pc == 0x172288u) {
        ctx->pc = 0x172288u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x172284u;
        // 0x172288: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x17228Cu;
        goto label_17228c;
    }
    ctx->pc = 0x172284u;
    {
        const bool branch_taken_0x172284 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x172288u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x172284u;
        // 0x172288: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x172284) {
            ctx->pc = 0x1722A8u;
            goto label_1722a8;
        }
    }
    ctx->pc = 0x17228Cu;
label_17228c:
    // 0x17228c: 0x3c050038  lui         $a1, 0x38
    ctx->pc = 0x17228cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)56 << 16));
label_172290:
    // 0x172290: 0x3c060034  lui         $a2, 0x34
    ctx->pc = 0x172290u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)52 << 16));
label_172294:
    // 0x172294: 0x24a5bd90  addiu       $a1, $a1, -0x4270
    ctx->pc = 0x172294u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294950288));
label_172298:
    // 0x172298: 0x24c66c00  addiu       $a2, $a2, 0x6C00
    ctx->pc = 0x172298u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 27648));
label_17229c:
    // 0x17229c: 0xc07b2c6  jal         func_1ECB18
label_1722a0:
    if (ctx->pc == 0x1722A0u) {
        ctx->pc = 0x1722A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17229Cu;
        // 0x1722a0: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1722A4u;
        goto label_1722a4;
    }
    ctx->pc = 0x17229Cu;
    SET_GPR_U32(ctx, 31, 0x1722A4u);
    ctx->pc = 0x1722A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17229Cu;
    // 0x1722a0: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1ECB18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1ECB18u, 0x17229Cu, 0x1722A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1722A4u;
label_1722a4:
    // 0x1722a4: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x1722a4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1722a8:
    // 0x1722a8: 0x8e0400e4  lw          $a0, 0xE4($s0)
    ctx->pc = 0x1722a8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 228)));
label_1722ac:
    // 0x1722ac: 0x10800008  beqz        $a0, . + 4 + (0x8 << 2)
label_1722b0:
    if (ctx->pc == 0x1722B0u) {
        ctx->pc = 0x1722B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1722ACu;
        // 0x1722b0: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1722B4u;
        goto label_1722b4;
    }
    ctx->pc = 0x1722ACu;
    {
        const bool branch_taken_0x1722ac = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x1722B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1722ACu;
        // 0x1722b0: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1722ac) {
            ctx->pc = 0x1722D0u;
            goto label_1722d0;
        }
    }
    ctx->pc = 0x1722B4u;
label_1722b4:
    // 0x1722b4: 0x3c050038  lui         $a1, 0x38
    ctx->pc = 0x1722b4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)56 << 16));
label_1722b8:
    // 0x1722b8: 0x3c060034  lui         $a2, 0x34
    ctx->pc = 0x1722b8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)52 << 16));
label_1722bc:
    // 0x1722bc: 0x24a5bd88  addiu       $a1, $a1, -0x4278
    ctx->pc = 0x1722bcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294950280));
label_1722c0:
    // 0x1722c0: 0x24c66bf0  addiu       $a2, $a2, 0x6BF0
    ctx->pc = 0x1722c0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 27632));
label_1722c4:
    // 0x1722c4: 0xc07b2c6  jal         func_1ECB18
label_1722c8:
    if (ctx->pc == 0x1722C8u) {
        ctx->pc = 0x1722C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1722C4u;
        // 0x1722c8: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1722CCu;
        goto label_1722cc;
    }
    ctx->pc = 0x1722C4u;
    SET_GPR_U32(ctx, 31, 0x1722CCu);
    ctx->pc = 0x1722C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1722C4u;
    // 0x1722c8: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1ECB18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1ECB18u, 0x1722C4u, 0x1722CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1722CCu;
label_1722cc:
    // 0x1722cc: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x1722ccu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1722d0:
    // 0x1722d0: 0x8e0400ec  lw          $a0, 0xEC($s0)
    ctx->pc = 0x1722d0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 236)));
label_1722d4:
    // 0x1722d4: 0x10800008  beqz        $a0, . + 4 + (0x8 << 2)
label_1722d8:
    if (ctx->pc == 0x1722D8u) {
        ctx->pc = 0x1722D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1722D4u;
        // 0x1722d8: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1722DCu;
        goto label_1722dc;
    }
    ctx->pc = 0x1722D4u;
    {
        const bool branch_taken_0x1722d4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x1722D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1722D4u;
        // 0x1722d8: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1722d4) {
            ctx->pc = 0x1722F8u;
            goto label_1722f8;
        }
    }
    ctx->pc = 0x1722DCu;
label_1722dc:
    // 0x1722dc: 0x3c050038  lui         $a1, 0x38
    ctx->pc = 0x1722dcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)56 << 16));
label_1722e0:
    // 0x1722e0: 0x3c060034  lui         $a2, 0x34
    ctx->pc = 0x1722e0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)52 << 16));
label_1722e4:
    // 0x1722e4: 0x24a5bd98  addiu       $a1, $a1, -0x4268
    ctx->pc = 0x1722e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294950296));
label_1722e8:
    // 0x1722e8: 0x24c66be0  addiu       $a2, $a2, 0x6BE0
    ctx->pc = 0x1722e8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 27616));
label_1722ec:
    // 0x1722ec: 0xc07b2c6  jal         func_1ECB18
label_1722f0:
    if (ctx->pc == 0x1722F0u) {
        ctx->pc = 0x1722F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1722ECu;
        // 0x1722f0: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1722F4u;
        goto label_1722f4;
    }
    ctx->pc = 0x1722ECu;
    SET_GPR_U32(ctx, 31, 0x1722F4u);
    ctx->pc = 0x1722F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1722ECu;
    // 0x1722f0: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1ECB18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1ECB18u, 0x1722ECu, 0x1722F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1722F4u;
label_1722f4:
    // 0x1722f4: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1722f4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1722f8:
    // 0x1722f8: 0xc05ad22  jal         func_16B488
label_1722fc:
    if (ctx->pc == 0x1722FCu) {
        ctx->pc = 0x1722FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1722F8u;
        // 0x1722fc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x172300u;
        goto label_172300;
    }
    ctx->pc = 0x1722F8u;
    SET_GPR_U32(ctx, 31, 0x172300u);
    ctx->pc = 0x1722FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1722F8u;
    // 0x1722fc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16B488u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16B488u, 0x1722F8u, 0x172300u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x172300u;
label_172300:
    // 0x172300: 0xc089c6e  jal         func_2271B8
label_172304:
    if (ctx->pc == 0x172304u) {
        ctx->pc = 0x172304u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x172300u;
        // 0x172304: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x172308u;
        goto label_172308;
    }
    ctx->pc = 0x172300u;
    SET_GPR_U32(ctx, 31, 0x172308u);
    ctx->pc = 0x172304u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x172300u;
    // 0x172304: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2271B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2271B8u, 0x172300u, 0x172308u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x172308u;
label_172308:
    // 0x172308: 0x52a00006  beql        $s5, $zero, . + 4 + (0x6 << 2)
label_17230c:
    if (ctx->pc == 0x17230Cu) {
        ctx->pc = 0x17230Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x172308u;
        // 0x17230c: 0x8e6e0000  lw          $t6, 0x0($s3) (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x172310u;
        goto label_172310;
    }
    ctx->pc = 0x172308u;
    {
        const bool branch_taken_0x172308 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        if (branch_taken_0x172308) {
            ctx->pc = 0x17230Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x172308u;
            // 0x17230c: 0x8e6e0000  lw          $t6, 0x0($s3) (Delay Slot)
            SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x172324u;
            goto label_172324;
        }
    }
    ctx->pc = 0x172310u;
label_172310:
    // 0x172310: 0x8eae0000  lw          $t6, 0x0($s5)
    ctx->pc = 0x172310u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
label_172314:
    // 0x172314: 0x8dcf0004  lw          $t7, 0x4($t6)
    ctx->pc = 0x172314u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
label_172318:
    // 0x172318: 0x1e0f809  jalr        $t7
label_17231c:
    if (ctx->pc == 0x17231Cu) {
        ctx->pc = 0x17231Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x172318u;
        // 0x17231c: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x172320u;
        goto label_172320;
    }
    ctx->pc = 0x172318u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x172320u);
        ctx->pc = 0x17231Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x172318u;
        // 0x17231c: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x172318u, 0x172320u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x172320u;
label_172320:
    // 0x172320: 0x8e6e0000  lw          $t6, 0x0($s3)
    ctx->pc = 0x172320u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
label_172324:
    // 0x172324: 0x8dcf0000  lw          $t7, 0x0($t6)
    ctx->pc = 0x172324u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
label_172328:
    // 0x172328: 0x1e0f809  jalr        $t7
label_17232c:
    if (ctx->pc == 0x17232Cu) {
        ctx->pc = 0x17232Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x172328u;
        // 0x17232c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x172330u;
        goto label_172330;
    }
    ctx->pc = 0x172328u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x172330u);
        ctx->pc = 0x17232Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x172328u;
        // 0x17232c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x172328u, 0x172330u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x172330u;
label_172330:
    // 0x172330: 0xc089c6e  jal         func_2271B8
label_172334:
    if (ctx->pc == 0x172334u) {
        ctx->pc = 0x172334u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x172330u;
        // 0x172334: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x172338u;
        goto label_172338;
    }
    ctx->pc = 0x172330u;
    SET_GPR_U32(ctx, 31, 0x172338u);
    ctx->pc = 0x172334u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x172330u;
    // 0x172334: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2271B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2271B8u, 0x172330u, 0x172338u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x172338u;
label_172338:
    // 0x172338: 0x8e4e0000  lw          $t6, 0x0($s2)
    ctx->pc = 0x172338u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_17233c:
    // 0x17233c: 0x8dcf0000  lw          $t7, 0x0($t6)
    ctx->pc = 0x17233cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
label_172340:
    // 0x172340: 0x1e0f809  jalr        $t7
label_172344:
    if (ctx->pc == 0x172344u) {
        ctx->pc = 0x172344u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x172340u;
        // 0x172344: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x172348u;
        goto label_172348;
    }
    ctx->pc = 0x172340u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x172348u);
        ctx->pc = 0x172344u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x172340u;
        // 0x172344: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x172340u, 0x172348u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x172348u;
label_172348:
    // 0x172348: 0xc089c6e  jal         func_2271B8
label_17234c:
    if (ctx->pc == 0x17234Cu) {
        ctx->pc = 0x17234Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x172348u;
        // 0x17234c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x172350u;
        goto label_172350;
    }
    ctx->pc = 0x172348u;
    SET_GPR_U32(ctx, 31, 0x172350u);
    ctx->pc = 0x17234Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x172348u;
    // 0x17234c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2271B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2271B8u, 0x172348u, 0x172350u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x172350u;
label_172350:
    // 0x172350: 0x8e2e0000  lw          $t6, 0x0($s1)
    ctx->pc = 0x172350u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_172354:
    // 0x172354: 0x8dcf0000  lw          $t7, 0x0($t6)
    ctx->pc = 0x172354u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
label_172358:
    // 0x172358: 0x1e0f809  jalr        $t7
label_17235c:
    if (ctx->pc == 0x17235Cu) {
        ctx->pc = 0x17235Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x172358u;
        // 0x17235c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x172360u;
        goto label_172360;
    }
    ctx->pc = 0x172358u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x172360u);
        ctx->pc = 0x17235Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x172358u;
        // 0x17235c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x172358u, 0x172360u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x172360u;
label_172360:
    // 0x172360: 0xc089c6e  jal         func_2271B8
label_172364:
    if (ctx->pc == 0x172364u) {
        ctx->pc = 0x172364u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x172360u;
        // 0x172364: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x172368u;
        goto label_172368;
    }
    ctx->pc = 0x172360u;
    SET_GPR_U32(ctx, 31, 0x172368u);
    ctx->pc = 0x172364u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x172360u;
    // 0x172364: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2271B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2271B8u, 0x172360u, 0x172368u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x172368u;
label_172368:
    // 0x172368: 0x12800006  beqz        $s4, . + 4 + (0x6 << 2)
label_17236c:
    if (ctx->pc == 0x17236Cu) {
        ctx->pc = 0x17236Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x172368u;
        // 0x17236c: 0x8f8fa2dc  lw          $t7, -0x5D24($gp) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943452)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x172370u;
        goto label_172370;
    }
    ctx->pc = 0x172368u;
    {
        const bool branch_taken_0x172368 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x17236Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x172368u;
        // 0x17236c: 0x8f8fa2dc  lw          $t7, -0x5D24($gp) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943452)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x172368) {
            ctx->pc = 0x172384u;
            goto label_172384;
        }
    }
    ctx->pc = 0x172370u;
label_172370:
    // 0x172370: 0x8e8e0000  lw          $t6, 0x0($s4)
    ctx->pc = 0x172370u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
label_172374:
    // 0x172374: 0x8dcf0004  lw          $t7, 0x4($t6)
    ctx->pc = 0x172374u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
label_172378:
    // 0x172378: 0x1e0f809  jalr        $t7
label_17237c:
    if (ctx->pc == 0x17237Cu) {
        ctx->pc = 0x17237Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x172378u;
        // 0x17237c: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x172380u;
        goto label_172380;
    }
    ctx->pc = 0x172378u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x172380u);
        ctx->pc = 0x17237Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x172378u;
        // 0x17237c: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x172378u, 0x172380u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x172380u;
label_172380:
    // 0x172380: 0x8f8fa2dc  lw          $t7, -0x5D24($gp)
    ctx->pc = 0x172380u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943452)));
label_172384:
    // 0x172384: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x172384u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_172388:
    // 0x172388: 0x25efffff  addiu       $t7, $t7, -0x1
    ctx->pc = 0x172388u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967295));
label_17238c:
    // 0x17238c: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x17238cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_172390:
    // 0x172390: 0xaf8fa2dc  sw          $t7, -0x5D24($gp)
    ctx->pc = 0x172390u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294943452), GPR_U32(ctx, 15));
label_172394:
    // 0x172394: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x172394u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_172398:
    // 0x172398: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x172398u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
label_17239c:
    // 0x17239c: 0xdfb40020  ld          $s4, 0x20($sp)
    ctx->pc = 0x17239cu;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_1723a0:
    // 0x1723a0: 0xdfb50028  ld          $s5, 0x28($sp)
    ctx->pc = 0x1723a0u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 40)));
label_1723a4:
    // 0x1723a4: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x1723a4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_1723a8:
    // 0x1723a8: 0x3e00008  jr          $ra
label_1723ac:
    if (ctx->pc == 0x1723ACu) {
        ctx->pc = 0x1723ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1723A8u;
        // 0x1723ac: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1723B0u;
        goto label_fallthrough_0x1723a8;
    }
    ctx->pc = 0x1723A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1723ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1723A8u;
        // 0x1723ac: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1723A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x1723a8:
    ctx->pc = 0x1723B0u;
}
