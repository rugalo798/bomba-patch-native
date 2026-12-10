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

// Function: sub_00220160
// Address: 0x220160 - 0x2202f0
void sub_00220160_0x220160(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00220160_0x220160");
#endif

    switch (ctx->pc) {
        case 0x22018cu: goto label_22018c;
        case 0x22019cu: goto label_22019c;
        case 0x2201acu: goto label_2201ac;
        case 0x2201bcu: goto label_2201bc;
        case 0x2201ccu: goto label_2201cc;
        case 0x2201dcu: goto label_2201dc;
        case 0x2201ecu: goto label_2201ec;
        case 0x2201fcu: goto label_2201fc;
        case 0x22020cu: goto label_22020c;
        case 0x22021cu: goto label_22021c;
        case 0x22022cu: goto label_22022c;
        case 0x22023cu: goto label_22023c;
        case 0x22024cu: goto label_22024c;
        case 0x220258u: goto label_220258;
        case 0x220268u: goto label_220268;
        case 0x220278u: goto label_220278;
        case 0x220288u: goto label_220288;
        case 0x220298u: goto label_220298;
        case 0x2202a8u: goto label_2202a8;
        case 0x2202b8u: goto label_2202b8;
        case 0x2202c8u: goto label_2202c8;
        case 0x2202d8u: goto label_2202d8;
        default: break;
    }

    ctx->pc = 0x220160u;

    // 0x220160: 0x30a200ff  andi        $v0, $a1, 0xFF
    ctx->pc = 0x220160u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x220164: 0x2c410017  sltiu       $at, $v0, 0x17
    ctx->pc = 0x220164u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)23) ? 1 : 0);
    // 0x220168: 0x1020005e  beqz        $at, . + 4 + (0x5E << 2)
    ctx->pc = 0x220168u;
    {
        const bool branch_taken_0x220168 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x22016Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x220168u;
        // 0x22016c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x220168) {
            ctx->pc = 0x2202E4u;
            goto label_2202e4;
        }
    }
    ctx->pc = 0x220170u;
    // 0x220170: 0x3c03003c  lui         $v1, 0x3C
    ctx->pc = 0x220170u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)60 << 16));
    // 0x220174: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x220174u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x220178: 0x24638d90  addiu       $v1, $v1, -0x7270
    ctx->pc = 0x220178u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294938000));
    // 0x22017c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x22017cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x220180: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x220180u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x220184: 0x400008  jr          $v0
    ctx->pc = 0x220184u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x22018Cu: goto label_22018c;
            case 0x22019Cu: goto label_22019c;
            case 0x2201ACu: goto label_2201ac;
            case 0x2201BCu: goto label_2201bc;
            case 0x2201CCu: goto label_2201cc;
            case 0x2201DCu: goto label_2201dc;
            case 0x2201ECu: goto label_2201ec;
            case 0x2201FCu: goto label_2201fc;
            case 0x22020Cu: goto label_22020c;
            case 0x22021Cu: goto label_22021c;
            case 0x22022Cu: goto label_22022c;
            case 0x22023Cu: goto label_22023c;
            case 0x22024Cu: goto label_22024c;
            case 0x220258u: goto label_220258;
            case 0x220268u: goto label_220268;
            case 0x220278u: goto label_220278;
            case 0x220288u: goto label_220288;
            case 0x220298u: goto label_220298;
            case 0x2202A8u: goto label_2202a8;
            case 0x2202B8u: goto label_2202b8;
            case 0x2202C8u: goto label_2202c8;
            case 0x2202D8u: goto label_2202d8;
            case 0x2202E4u: goto label_2202e4;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x220184u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x22018Cu;
label_22018c:
    // 0x22018c: 0x90820010  lbu         $v0, 0x10($a0)
    ctx->pc = 0x22018cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x220190: 0x2163c  dsll32      $v0, $v0, 24
    ctx->pc = 0x220190u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 24));
    // 0x220194: 0x10000053  b           . + 4 + (0x53 << 2)
    ctx->pc = 0x220194u;
    {
        const bool branch_taken_0x220194 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x220198u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x220194u;
        // 0x220198: 0x22ffe  dsrl32      $a1, $v0, 31 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) >> (32 + 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x220194) {
            ctx->pc = 0x2202E4u;
            goto label_2202e4;
        }
    }
    ctx->pc = 0x22019Cu;
label_22019c:
    // 0x22019c: 0x90820011  lbu         $v0, 0x11($a0)
    ctx->pc = 0x22019cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 17)));
    // 0x2201a0: 0x2163c  dsll32      $v0, $v0, 24
    ctx->pc = 0x2201a0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 24));
    // 0x2201a4: 0x1000004f  b           . + 4 + (0x4F << 2)
    ctx->pc = 0x2201A4u;
    {
        const bool branch_taken_0x2201a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2201A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2201A4u;
        // 0x2201a8: 0x22ffe  dsrl32      $a1, $v0, 31 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) >> (32 + 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2201a4) {
            ctx->pc = 0x2202E4u;
            goto label_2202e4;
        }
    }
    ctx->pc = 0x2201ACu;
label_2201ac:
    // 0x2201ac: 0x90820018  lbu         $v0, 0x18($a0)
    ctx->pc = 0x2201acu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x2201b0: 0x2163c  dsll32      $v0, $v0, 24
    ctx->pc = 0x2201b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 24));
    // 0x2201b4: 0x1000004b  b           . + 4 + (0x4B << 2)
    ctx->pc = 0x2201B4u;
    {
        const bool branch_taken_0x2201b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2201B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2201B4u;
        // 0x2201b8: 0x22ffe  dsrl32      $a1, $v0, 31 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) >> (32 + 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2201b4) {
            ctx->pc = 0x2202E4u;
            goto label_2202e4;
        }
    }
    ctx->pc = 0x2201BCu;
label_2201bc:
    // 0x2201bc: 0x90820012  lbu         $v0, 0x12($a0)
    ctx->pc = 0x2201bcu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 18)));
    // 0x2201c0: 0x2163c  dsll32      $v0, $v0, 24
    ctx->pc = 0x2201c0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 24));
    // 0x2201c4: 0x10000047  b           . + 4 + (0x47 << 2)
    ctx->pc = 0x2201C4u;
    {
        const bool branch_taken_0x2201c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2201C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2201C4u;
        // 0x2201c8: 0x22ffe  dsrl32      $a1, $v0, 31 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) >> (32 + 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2201c4) {
            ctx->pc = 0x2202E4u;
            goto label_2202e4;
        }
    }
    ctx->pc = 0x2201CCu;
label_2201cc:
    // 0x2201cc: 0x90820013  lbu         $v0, 0x13($a0)
    ctx->pc = 0x2201ccu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 19)));
    // 0x2201d0: 0x2163c  dsll32      $v0, $v0, 24
    ctx->pc = 0x2201d0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 24));
    // 0x2201d4: 0x10000043  b           . + 4 + (0x43 << 2)
    ctx->pc = 0x2201D4u;
    {
        const bool branch_taken_0x2201d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2201D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2201D4u;
        // 0x2201d8: 0x22ffe  dsrl32      $a1, $v0, 31 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) >> (32 + 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2201d4) {
            ctx->pc = 0x2202E4u;
            goto label_2202e4;
        }
    }
    ctx->pc = 0x2201DCu;
label_2201dc:
    // 0x2201dc: 0x90820019  lbu         $v0, 0x19($a0)
    ctx->pc = 0x2201dcu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 25)));
    // 0x2201e0: 0x2163c  dsll32      $v0, $v0, 24
    ctx->pc = 0x2201e0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 24));
    // 0x2201e4: 0x1000003f  b           . + 4 + (0x3F << 2)
    ctx->pc = 0x2201E4u;
    {
        const bool branch_taken_0x2201e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2201E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2201E4u;
        // 0x2201e8: 0x22ffe  dsrl32      $a1, $v0, 31 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) >> (32 + 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2201e4) {
            ctx->pc = 0x2202E4u;
            goto label_2202e4;
        }
    }
    ctx->pc = 0x2201ECu;
label_2201ec:
    // 0x2201ec: 0x90820016  lbu         $v0, 0x16($a0)
    ctx->pc = 0x2201ecu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 22)));
    // 0x2201f0: 0x2163c  dsll32      $v0, $v0, 24
    ctx->pc = 0x2201f0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 24));
    // 0x2201f4: 0x1000003b  b           . + 4 + (0x3B << 2)
    ctx->pc = 0x2201F4u;
    {
        const bool branch_taken_0x2201f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2201F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2201F4u;
        // 0x2201f8: 0x22ffe  dsrl32      $a1, $v0, 31 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) >> (32 + 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2201f4) {
            ctx->pc = 0x2202E4u;
            goto label_2202e4;
        }
    }
    ctx->pc = 0x2201FCu;
label_2201fc:
    // 0x2201fc: 0x90820014  lbu         $v0, 0x14($a0)
    ctx->pc = 0x2201fcu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 20)));
    // 0x220200: 0x2163c  dsll32      $v0, $v0, 24
    ctx->pc = 0x220200u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 24));
    // 0x220204: 0x10000037  b           . + 4 + (0x37 << 2)
    ctx->pc = 0x220204u;
    {
        const bool branch_taken_0x220204 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x220208u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x220204u;
        // 0x220208: 0x22ffe  dsrl32      $a1, $v0, 31 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) >> (32 + 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x220204) {
            ctx->pc = 0x2202E4u;
            goto label_2202e4;
        }
    }
    ctx->pc = 0x22020Cu;
label_22020c:
    // 0x22020c: 0x90820015  lbu         $v0, 0x15($a0)
    ctx->pc = 0x22020cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 21)));
    // 0x220210: 0x2163c  dsll32      $v0, $v0, 24
    ctx->pc = 0x220210u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 24));
    // 0x220214: 0x10000033  b           . + 4 + (0x33 << 2)
    ctx->pc = 0x220214u;
    {
        const bool branch_taken_0x220214 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x220218u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x220214u;
        // 0x220218: 0x22ffe  dsrl32      $a1, $v0, 31 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) >> (32 + 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x220214) {
            ctx->pc = 0x2202E4u;
            goto label_2202e4;
        }
    }
    ctx->pc = 0x22021Cu;
label_22021c:
    // 0x22021c: 0x9082000e  lbu         $v0, 0xE($a0)
    ctx->pc = 0x22021cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 14)));
    // 0x220220: 0x2163c  dsll32      $v0, $v0, 24
    ctx->pc = 0x220220u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 24));
    // 0x220224: 0x1000002f  b           . + 4 + (0x2F << 2)
    ctx->pc = 0x220224u;
    {
        const bool branch_taken_0x220224 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x220228u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x220224u;
        // 0x220228: 0x22ffe  dsrl32      $a1, $v0, 31 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) >> (32 + 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x220224) {
            ctx->pc = 0x2202E4u;
            goto label_2202e4;
        }
    }
    ctx->pc = 0x22022Cu;
label_22022c:
    // 0x22022c: 0x90820017  lbu         $v0, 0x17($a0)
    ctx->pc = 0x22022cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 23)));
    // 0x220230: 0x2163c  dsll32      $v0, $v0, 24
    ctx->pc = 0x220230u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 24));
    // 0x220234: 0x1000002b  b           . + 4 + (0x2B << 2)
    ctx->pc = 0x220234u;
    {
        const bool branch_taken_0x220234 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x220238u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x220234u;
        // 0x220238: 0x22ffe  dsrl32      $a1, $v0, 31 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) >> (32 + 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x220234) {
            ctx->pc = 0x2202E4u;
            goto label_2202e4;
        }
    }
    ctx->pc = 0x22023Cu;
label_22023c:
    // 0x22023c: 0x90820020  lbu         $v0, 0x20($a0)
    ctx->pc = 0x22023cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 32)));
    // 0x220240: 0x2163c  dsll32      $v0, $v0, 24
    ctx->pc = 0x220240u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 24));
    // 0x220244: 0x10000027  b           . + 4 + (0x27 << 2)
    ctx->pc = 0x220244u;
    {
        const bool branch_taken_0x220244 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x220248u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x220244u;
        // 0x220248: 0x22ffe  dsrl32      $a1, $v0, 31 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) >> (32 + 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x220244) {
            ctx->pc = 0x2202E4u;
            goto label_2202e4;
        }
    }
    ctx->pc = 0x22024Cu;
label_22024c:
    // 0x22024c: 0x9082001e  lbu         $v0, 0x1E($a0)
    ctx->pc = 0x22024cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 30)));
    // 0x220250: 0x10000024  b           . + 4 + (0x24 << 2)
    ctx->pc = 0x220250u;
    {
        const bool branch_taken_0x220250 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x220254u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x220250u;
        // 0x220254: 0x30450001  andi        $a1, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x220250) {
            ctx->pc = 0x2202E4u;
            goto label_2202e4;
        }
    }
    ctx->pc = 0x220258u;
label_220258:
    // 0x220258: 0x9082001b  lbu         $v0, 0x1B($a0)
    ctx->pc = 0x220258u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 27)));
    // 0x22025c: 0x2163c  dsll32      $v0, $v0, 24
    ctx->pc = 0x22025cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 24));
    // 0x220260: 0x10000020  b           . + 4 + (0x20 << 2)
    ctx->pc = 0x220260u;
    {
        const bool branch_taken_0x220260 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x220264u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x220260u;
        // 0x220264: 0x22ffe  dsrl32      $a1, $v0, 31 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) >> (32 + 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x220260) {
            ctx->pc = 0x2202E4u;
            goto label_2202e4;
        }
    }
    ctx->pc = 0x220268u;
label_220268:
    // 0x220268: 0x9082000f  lbu         $v0, 0xF($a0)
    ctx->pc = 0x220268u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 15)));
    // 0x22026c: 0x2163c  dsll32      $v0, $v0, 24
    ctx->pc = 0x22026cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 24));
    // 0x220270: 0x1000001c  b           . + 4 + (0x1C << 2)
    ctx->pc = 0x220270u;
    {
        const bool branch_taken_0x220270 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x220274u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x220270u;
        // 0x220274: 0x22ffe  dsrl32      $a1, $v0, 31 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) >> (32 + 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x220270) {
            ctx->pc = 0x2202E4u;
            goto label_2202e4;
        }
    }
    ctx->pc = 0x220278u;
label_220278:
    // 0x220278: 0x9082001e  lbu         $v0, 0x1E($a0)
    ctx->pc = 0x220278u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 30)));
    // 0x22027c: 0x217bc  dsll32      $v0, $v0, 30
    ctx->pc = 0x22027cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 30));
    // 0x220280: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x220280u;
    {
        const bool branch_taken_0x220280 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x220284u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x220280u;
        // 0x220284: 0x22ffe  dsrl32      $a1, $v0, 31 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) >> (32 + 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x220280) {
            ctx->pc = 0x2202E4u;
            goto label_2202e4;
        }
    }
    ctx->pc = 0x220288u;
label_220288:
    // 0x220288: 0x9082001e  lbu         $v0, 0x1E($a0)
    ctx->pc = 0x220288u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 30)));
    // 0x22028c: 0x2177c  dsll32      $v0, $v0, 29
    ctx->pc = 0x22028cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 29));
    // 0x220290: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x220290u;
    {
        const bool branch_taken_0x220290 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x220294u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x220290u;
        // 0x220294: 0x22ffe  dsrl32      $a1, $v0, 31 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) >> (32 + 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x220290) {
            ctx->pc = 0x2202E4u;
            goto label_2202e4;
        }
    }
    ctx->pc = 0x220298u;
label_220298:
    // 0x220298: 0x9082001e  lbu         $v0, 0x1E($a0)
    ctx->pc = 0x220298u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 30)));
    // 0x22029c: 0x216bc  dsll32      $v0, $v0, 26
    ctx->pc = 0x22029cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 26));
    // 0x2202a0: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x2202A0u;
    {
        const bool branch_taken_0x2202a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2202A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2202A0u;
        // 0x2202a4: 0x22ffe  dsrl32      $a1, $v0, 31 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) >> (32 + 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2202a0) {
            ctx->pc = 0x2202E4u;
            goto label_2202e4;
        }
    }
    ctx->pc = 0x2202A8u;
label_2202a8:
    // 0x2202a8: 0x9082001e  lbu         $v0, 0x1E($a0)
    ctx->pc = 0x2202a8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 30)));
    // 0x2202ac: 0x2173c  dsll32      $v0, $v0, 28
    ctx->pc = 0x2202acu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 28));
    // 0x2202b0: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x2202B0u;
    {
        const bool branch_taken_0x2202b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2202B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2202B0u;
        // 0x2202b4: 0x22ffe  dsrl32      $a1, $v0, 31 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) >> (32 + 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2202b0) {
            ctx->pc = 0x2202E4u;
            goto label_2202e4;
        }
    }
    ctx->pc = 0x2202B8u;
label_2202b8:
    // 0x2202b8: 0x9082001e  lbu         $v0, 0x1E($a0)
    ctx->pc = 0x2202b8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 30)));
    // 0x2202bc: 0x216fc  dsll32      $v0, $v0, 27
    ctx->pc = 0x2202bcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 27));
    // 0x2202c0: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x2202C0u;
    {
        const bool branch_taken_0x2202c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2202C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2202C0u;
        // 0x2202c4: 0x22ffe  dsrl32      $a1, $v0, 31 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) >> (32 + 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2202c0) {
            ctx->pc = 0x2202E4u;
            goto label_2202e4;
        }
    }
    ctx->pc = 0x2202C8u;
label_2202c8:
    // 0x2202c8: 0x9082001e  lbu         $v0, 0x1E($a0)
    ctx->pc = 0x2202c8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 30)));
    // 0x2202cc: 0x2167c  dsll32      $v0, $v0, 25
    ctx->pc = 0x2202ccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 25));
    // 0x2202d0: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x2202D0u;
    {
        const bool branch_taken_0x2202d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2202D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2202D0u;
        // 0x2202d4: 0x22ffe  dsrl32      $a1, $v0, 31 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) >> (32 + 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2202d0) {
            ctx->pc = 0x2202E4u;
            goto label_2202e4;
        }
    }
    ctx->pc = 0x2202D8u;
label_2202d8:
    // 0x2202d8: 0x9082001e  lbu         $v0, 0x1E($a0)
    ctx->pc = 0x2202d8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 30)));
    // 0x2202dc: 0x2163c  dsll32      $v0, $v0, 24
    ctx->pc = 0x2202dcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 24));
    // 0x2202e0: 0x22ffe  dsrl32      $a1, $v0, 31
    ctx->pc = 0x2202e0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) >> (32 + 31));
label_2202e4:
    // 0x2202e4: 0x3e00008  jr          $ra
    ctx->pc = 0x2202E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2202E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2202E4u;
        // 0x2202e8: 0x30a200ff  andi        $v0, $a1, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2202E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2202ECu;
    // 0x2202ec: 0x0  nop
    ctx->pc = 0x2202ecu;
    // NOP
    ctx->pc = 0x2202f0u;
}
