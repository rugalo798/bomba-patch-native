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

// Function: sub_00218260
// Address: 0x218260 - 0x218400
void sub_00218260_0x218260(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00218260_0x218260");
#endif

    switch (ctx->pc) {
        case 0x218288u: goto label_218288;
        case 0x218294u: goto label_218294;
        case 0x2182a0u: goto label_2182a0;
        case 0x2182acu: goto label_2182ac;
        case 0x2182b8u: goto label_2182b8;
        case 0x2182c4u: goto label_2182c4;
        case 0x2182d0u: goto label_2182d0;
        case 0x2182dcu: goto label_2182dc;
        case 0x2182e8u: goto label_2182e8;
        case 0x2182f4u: goto label_2182f4;
        case 0x218300u: goto label_218300;
        case 0x21830cu: goto label_21830c;
        case 0x218318u: goto label_218318;
        case 0x218324u: goto label_218324;
        case 0x218330u: goto label_218330;
        case 0x21833cu: goto label_21833c;
        case 0x218348u: goto label_218348;
        case 0x218354u: goto label_218354;
        case 0x218360u: goto label_218360;
        case 0x21836cu: goto label_21836c;
        case 0x218378u: goto label_218378;
        case 0x218384u: goto label_218384;
        case 0x218390u: goto label_218390;
        case 0x21839cu: goto label_21839c;
        case 0x2183d8u: goto label_2183d8;
        case 0x2183e0u: goto label_2183e0;
        case 0x2183e8u: goto label_2183e8;
        case 0x2183f8u: goto label_2183f8;
        default: break;
    }

    ctx->pc = 0x218260u;

    // 0x218260: 0x2ca10018  sltiu       $at, $a1, 0x18
    ctx->pc = 0x218260u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)24) ? 1 : 0);
    // 0x218264: 0x1020005c  beqz        $at, . + 4 + (0x5C << 2)
    ctx->pc = 0x218264u;
    {
        const bool branch_taken_0x218264 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x218264) {
            ctx->pc = 0x2183D8u;
            goto label_2183d8;
        }
    }
    ctx->pc = 0x21826Cu;
    // 0x21826c: 0x3c03003c  lui         $v1, 0x3C
    ctx->pc = 0x21826cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)60 << 16));
    // 0x218270: 0x51080  sll         $v0, $a1, 2
    ctx->pc = 0x218270u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x218274: 0x246388a0  addiu       $v1, $v1, -0x7760
    ctx->pc = 0x218274u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294936736));
    // 0x218278: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x218278u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x21827c: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x21827cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x218280: 0x400008  jr          $v0
    ctx->pc = 0x218280u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x218288u: goto label_218288;
            case 0x218294u: goto label_218294;
            case 0x2182A0u: goto label_2182a0;
            case 0x2182ACu: goto label_2182ac;
            case 0x2182B8u: goto label_2182b8;
            case 0x2182C4u: goto label_2182c4;
            case 0x2182D0u: goto label_2182d0;
            case 0x2182DCu: goto label_2182dc;
            case 0x2182E8u: goto label_2182e8;
            case 0x2182F4u: goto label_2182f4;
            case 0x218300u: goto label_218300;
            case 0x21830Cu: goto label_21830c;
            case 0x218318u: goto label_218318;
            case 0x218324u: goto label_218324;
            case 0x218330u: goto label_218330;
            case 0x21833Cu: goto label_21833c;
            case 0x218348u: goto label_218348;
            case 0x218354u: goto label_218354;
            case 0x218360u: goto label_218360;
            case 0x21836Cu: goto label_21836c;
            case 0x218378u: goto label_218378;
            case 0x218384u: goto label_218384;
            case 0x218390u: goto label_218390;
            case 0x21839Cu: goto label_21839c;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x218280u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x218288u;
label_218288:
    // 0x218288: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x218288u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x21828c: 0x10000045  b           . + 4 + (0x45 << 2)
    ctx->pc = 0x21828Cu;
    {
        const bool branch_taken_0x21828c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x218290u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21828Cu;
        // 0x218290: 0x24420610  addiu       $v0, $v0, 0x610 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1552));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21828c) {
            ctx->pc = 0x2183A4u;
            goto label_2183a4;
        }
    }
    ctx->pc = 0x218294u;
label_218294:
    // 0x218294: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x218294u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x218298: 0x10000042  b           . + 4 + (0x42 << 2)
    ctx->pc = 0x218298u;
    {
        const bool branch_taken_0x218298 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21829Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x218298u;
        // 0x21829c: 0x24420614  addiu       $v0, $v0, 0x614 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1556));
        ctx->in_delay_slot = false;
        if (branch_taken_0x218298) {
            ctx->pc = 0x2183A4u;
            goto label_2183a4;
        }
    }
    ctx->pc = 0x2182A0u;
label_2182a0:
    // 0x2182a0: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x2182a0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x2182a4: 0x1000003f  b           . + 4 + (0x3F << 2)
    ctx->pc = 0x2182A4u;
    {
        const bool branch_taken_0x2182a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2182A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2182A4u;
        // 0x2182a8: 0x24420618  addiu       $v0, $v0, 0x618 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1560));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2182a4) {
            ctx->pc = 0x2183A4u;
            goto label_2183a4;
        }
    }
    ctx->pc = 0x2182ACu;
label_2182ac:
    // 0x2182ac: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x2182acu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x2182b0: 0x1000003c  b           . + 4 + (0x3C << 2)
    ctx->pc = 0x2182B0u;
    {
        const bool branch_taken_0x2182b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2182B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2182B0u;
        // 0x2182b4: 0x2442061c  addiu       $v0, $v0, 0x61C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1564));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2182b0) {
            ctx->pc = 0x2183A4u;
            goto label_2183a4;
        }
    }
    ctx->pc = 0x2182B8u;
label_2182b8:
    // 0x2182b8: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x2182b8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x2182bc: 0x10000039  b           . + 4 + (0x39 << 2)
    ctx->pc = 0x2182BCu;
    {
        const bool branch_taken_0x2182bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2182C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2182BCu;
        // 0x2182c0: 0x24420620  addiu       $v0, $v0, 0x620 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1568));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2182bc) {
            ctx->pc = 0x2183A4u;
            goto label_2183a4;
        }
    }
    ctx->pc = 0x2182C4u;
label_2182c4:
    // 0x2182c4: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x2182c4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x2182c8: 0x10000036  b           . + 4 + (0x36 << 2)
    ctx->pc = 0x2182C8u;
    {
        const bool branch_taken_0x2182c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2182CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2182C8u;
        // 0x2182cc: 0x24420624  addiu       $v0, $v0, 0x624 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1572));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2182c8) {
            ctx->pc = 0x2183A4u;
            goto label_2183a4;
        }
    }
    ctx->pc = 0x2182D0u;
label_2182d0:
    // 0x2182d0: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x2182d0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x2182d4: 0x10000033  b           . + 4 + (0x33 << 2)
    ctx->pc = 0x2182D4u;
    {
        const bool branch_taken_0x2182d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2182D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2182D4u;
        // 0x2182d8: 0x24420628  addiu       $v0, $v0, 0x628 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1576));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2182d4) {
            ctx->pc = 0x2183A4u;
            goto label_2183a4;
        }
    }
    ctx->pc = 0x2182DCu;
label_2182dc:
    // 0x2182dc: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x2182dcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x2182e0: 0x10000030  b           . + 4 + (0x30 << 2)
    ctx->pc = 0x2182E0u;
    {
        const bool branch_taken_0x2182e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2182E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2182E0u;
        // 0x2182e4: 0x2442062c  addiu       $v0, $v0, 0x62C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1580));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2182e0) {
            ctx->pc = 0x2183A4u;
            goto label_2183a4;
        }
    }
    ctx->pc = 0x2182E8u;
label_2182e8:
    // 0x2182e8: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x2182e8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x2182ec: 0x1000002d  b           . + 4 + (0x2D << 2)
    ctx->pc = 0x2182ECu;
    {
        const bool branch_taken_0x2182ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2182F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2182ECu;
        // 0x2182f0: 0x24420630  addiu       $v0, $v0, 0x630 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1584));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2182ec) {
            ctx->pc = 0x2183A4u;
            goto label_2183a4;
        }
    }
    ctx->pc = 0x2182F4u;
label_2182f4:
    // 0x2182f4: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x2182f4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x2182f8: 0x1000002a  b           . + 4 + (0x2A << 2)
    ctx->pc = 0x2182F8u;
    {
        const bool branch_taken_0x2182f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2182FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2182F8u;
        // 0x2182fc: 0x24420634  addiu       $v0, $v0, 0x634 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1588));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2182f8) {
            ctx->pc = 0x2183A4u;
            goto label_2183a4;
        }
    }
    ctx->pc = 0x218300u;
label_218300:
    // 0x218300: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x218300u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x218304: 0x10000027  b           . + 4 + (0x27 << 2)
    ctx->pc = 0x218304u;
    {
        const bool branch_taken_0x218304 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x218308u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x218304u;
        // 0x218308: 0x24420638  addiu       $v0, $v0, 0x638 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1592));
        ctx->in_delay_slot = false;
        if (branch_taken_0x218304) {
            ctx->pc = 0x2183A4u;
            goto label_2183a4;
        }
    }
    ctx->pc = 0x21830Cu;
label_21830c:
    // 0x21830c: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x21830cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x218310: 0x10000024  b           . + 4 + (0x24 << 2)
    ctx->pc = 0x218310u;
    {
        const bool branch_taken_0x218310 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x218314u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x218310u;
        // 0x218314: 0x2442063c  addiu       $v0, $v0, 0x63C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1596));
        ctx->in_delay_slot = false;
        if (branch_taken_0x218310) {
            ctx->pc = 0x2183A4u;
            goto label_2183a4;
        }
    }
    ctx->pc = 0x218318u;
label_218318:
    // 0x218318: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x218318u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x21831c: 0x10000021  b           . + 4 + (0x21 << 2)
    ctx->pc = 0x21831Cu;
    {
        const bool branch_taken_0x21831c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x218320u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21831Cu;
        // 0x218320: 0x24420640  addiu       $v0, $v0, 0x640 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1600));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21831c) {
            ctx->pc = 0x2183A4u;
            goto label_2183a4;
        }
    }
    ctx->pc = 0x218324u;
label_218324:
    // 0x218324: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x218324u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x218328: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x218328u;
    {
        const bool branch_taken_0x218328 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21832Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x218328u;
        // 0x21832c: 0x24420644  addiu       $v0, $v0, 0x644 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1604));
        ctx->in_delay_slot = false;
        if (branch_taken_0x218328) {
            ctx->pc = 0x2183A4u;
            goto label_2183a4;
        }
    }
    ctx->pc = 0x218330u;
label_218330:
    // 0x218330: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x218330u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x218334: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x218334u;
    {
        const bool branch_taken_0x218334 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x218338u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x218334u;
        // 0x218338: 0x24420648  addiu       $v0, $v0, 0x648 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1608));
        ctx->in_delay_slot = false;
        if (branch_taken_0x218334) {
            ctx->pc = 0x2183A4u;
            goto label_2183a4;
        }
    }
    ctx->pc = 0x21833Cu;
label_21833c:
    // 0x21833c: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x21833cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x218340: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x218340u;
    {
        const bool branch_taken_0x218340 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x218344u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x218340u;
        // 0x218344: 0x2442064c  addiu       $v0, $v0, 0x64C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1612));
        ctx->in_delay_slot = false;
        if (branch_taken_0x218340) {
            ctx->pc = 0x2183A4u;
            goto label_2183a4;
        }
    }
    ctx->pc = 0x218348u;
label_218348:
    // 0x218348: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x218348u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x21834c: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x21834Cu;
    {
        const bool branch_taken_0x21834c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x218350u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21834Cu;
        // 0x218350: 0x24420650  addiu       $v0, $v0, 0x650 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1616));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21834c) {
            ctx->pc = 0x2183A4u;
            goto label_2183a4;
        }
    }
    ctx->pc = 0x218354u;
label_218354:
    // 0x218354: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x218354u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x218358: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x218358u;
    {
        const bool branch_taken_0x218358 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21835Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x218358u;
        // 0x21835c: 0x24420668  addiu       $v0, $v0, 0x668 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1640));
        ctx->in_delay_slot = false;
        if (branch_taken_0x218358) {
            ctx->pc = 0x2183A4u;
            goto label_2183a4;
        }
    }
    ctx->pc = 0x218360u;
label_218360:
    // 0x218360: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x218360u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x218364: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x218364u;
    {
        const bool branch_taken_0x218364 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x218368u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x218364u;
        // 0x218368: 0x24420654  addiu       $v0, $v0, 0x654 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1620));
        ctx->in_delay_slot = false;
        if (branch_taken_0x218364) {
            ctx->pc = 0x2183A4u;
            goto label_2183a4;
        }
    }
    ctx->pc = 0x21836Cu;
label_21836c:
    // 0x21836c: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x21836cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x218370: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x218370u;
    {
        const bool branch_taken_0x218370 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x218374u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x218370u;
        // 0x218374: 0x24420658  addiu       $v0, $v0, 0x658 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1624));
        ctx->in_delay_slot = false;
        if (branch_taken_0x218370) {
            ctx->pc = 0x2183A4u;
            goto label_2183a4;
        }
    }
    ctx->pc = 0x218378u;
label_218378:
    // 0x218378: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x218378u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x21837c: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x21837Cu;
    {
        const bool branch_taken_0x21837c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x218380u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21837Cu;
        // 0x218380: 0x2442065c  addiu       $v0, $v0, 0x65C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1628));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21837c) {
            ctx->pc = 0x2183A4u;
            goto label_2183a4;
        }
    }
    ctx->pc = 0x218384u;
label_218384:
    // 0x218384: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x218384u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x218388: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x218388u;
    {
        const bool branch_taken_0x218388 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21838Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x218388u;
        // 0x21838c: 0x24420660  addiu       $v0, $v0, 0x660 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1632));
        ctx->in_delay_slot = false;
        if (branch_taken_0x218388) {
            ctx->pc = 0x2183A4u;
            goto label_2183a4;
        }
    }
    ctx->pc = 0x218390u;
label_218390:
    // 0x218390: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x218390u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x218394: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x218394u;
    {
        const bool branch_taken_0x218394 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x218398u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x218394u;
        // 0x218398: 0x2442066c  addiu       $v0, $v0, 0x66C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1644));
        ctx->in_delay_slot = false;
        if (branch_taken_0x218394) {
            ctx->pc = 0x2183A4u;
            goto label_2183a4;
        }
    }
    ctx->pc = 0x21839Cu;
label_21839c:
    // 0x21839c: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x21839cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x2183a0: 0x24420664  addiu       $v0, $v0, 0x664
    ctx->pc = 0x2183a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1636));
label_2183a4:
    // 0x2183a4: 0x5080000e  beql        $a0, $zero, . + 4 + (0xE << 2)
    ctx->pc = 0x2183A4u;
    {
        const bool branch_taken_0x2183a4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x2183a4) {
            ctx->pc = 0x2183A8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2183A4u;
            // 0x2183a8: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2183E0u;
            goto label_2183e0;
        }
    }
    ctx->pc = 0x2183ACu;
    // 0x2183ac: 0xac440000  sw          $a0, 0x0($v0)
    ctx->pc = 0x2183acu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 4));
    // 0x2183b0: 0x2402000f  addiu       $v0, $zero, 0xF
    ctx->pc = 0x2183b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x2183b4: 0x10a2000c  beq         $a1, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x2183B4u;
    {
        const bool branch_taken_0x2183b4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        if (branch_taken_0x2183b4) {
            ctx->pc = 0x2183E8u;
            goto label_2183e8;
        }
    }
    ctx->pc = 0x2183BCu;
    // 0x2183bc: 0x24020010  addiu       $v0, $zero, 0x10
    ctx->pc = 0x2183bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x2183c0: 0x14a20007  bne         $a1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x2183C0u;
    {
        const bool branch_taken_0x2183c0 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        if (branch_taken_0x2183c0) {
            ctx->pc = 0x2183E0u;
            goto label_2183e0;
        }
    }
    ctx->pc = 0x2183C8u;
    // 0x2183c8: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x2183c8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x2183cc: 0x8c42afcc  lw          $v0, -0x5034($v0)
    ctx->pc = 0x2183ccu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x38AFCCu));
    // 0x2183d0: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x2183D0u;
    {
        const bool branch_taken_0x2183d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2183D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2183D0u;
        // 0x2183d4: 0xac440000  sw          $a0, 0x0($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2183d0) {
            ctx->pc = 0x2183E0u;
            goto label_2183e0;
        }
    }
    ctx->pc = 0x2183D8u;
label_2183d8:
    // 0x2183d8: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x2183D8u;
    {
        const bool branch_taken_0x2183d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2183DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2183D8u;
        // 0x2183dc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2183d8) {
            ctx->pc = 0x2183F8u;
            goto label_2183f8;
        }
    }
    ctx->pc = 0x2183E0u;
label_2183e0:
    // 0x2183e0: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x2183E0u;
    {
        const bool branch_taken_0x2183e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2183E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2183E0u;
        // 0x2183e4: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2183e0) {
            ctx->pc = 0x2183F8u;
            goto label_2183f8;
        }
    }
    ctx->pc = 0x2183E8u;
label_2183e8:
    // 0x2183e8: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x2183e8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x2183ec: 0x8c42afc8  lw          $v0, -0x5038($v0)
    ctx->pc = 0x2183ecu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x38AFC8u));
    // 0x2183f0: 0x1000fffb  b           . + 4 + (-0x5 << 2)
    ctx->pc = 0x2183F0u;
    {
        const bool branch_taken_0x2183f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2183F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2183F0u;
        // 0x2183f4: 0xac440000  sw          $a0, 0x0($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2183f0) {
            ctx->pc = 0x2183E0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2183e0;
        }
    }
    ctx->pc = 0x2183F8u;
label_2183f8:
    // 0x2183f8: 0x3e00008  jr          $ra
    ctx->pc = 0x2183F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2183F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x218400u;
}
