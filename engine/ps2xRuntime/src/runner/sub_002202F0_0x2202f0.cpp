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

// Function: sub_002202F0
// Address: 0x2202f0 - 0x220800
void sub_002202F0_0x2202f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002202F0_0x2202f0");
#endif

    switch (ctx->pc) {
        case 0x22031cu: goto label_22031c;
        case 0x220328u: goto label_220328;
        case 0x220334u: goto label_220334;
        case 0x220340u: goto label_220340;
        case 0x22034cu: goto label_22034c;
        case 0x220358u: goto label_220358;
        case 0x220364u: goto label_220364;
        case 0x220370u: goto label_220370;
        case 0x22037cu: goto label_22037c;
        case 0x220388u: goto label_220388;
        case 0x220394u: goto label_220394;
        case 0x2203a0u: goto label_2203a0;
        case 0x2203acu: goto label_2203ac;
        case 0x2203b8u: goto label_2203b8;
        case 0x2203c4u: goto label_2203c4;
        case 0x2203d0u: goto label_2203d0;
        case 0x2203dcu: goto label_2203dc;
        case 0x2203e8u: goto label_2203e8;
        case 0x2203f4u: goto label_2203f4;
        case 0x220400u: goto label_220400;
        case 0x22040cu: goto label_22040c;
        case 0x220418u: goto label_220418;
        case 0x220424u: goto label_220424;
        case 0x220430u: goto label_220430;
        case 0x22043cu: goto label_22043c;
        case 0x220448u: goto label_220448;
        case 0x220454u: goto label_220454;
        case 0x220460u: goto label_220460;
        case 0x220470u: goto label_220470;
        case 0x2204b4u: goto label_2204b4;
        case 0x2204e4u: goto label_2204e4;
        case 0x2204e8u: goto label_2204e8;
        case 0x2204f4u: goto label_2204f4;
        case 0x220500u: goto label_220500;
        case 0x220560u: goto label_220560;
        case 0x220568u: goto label_220568;
        case 0x220580u: goto label_220580;
        case 0x2205acu: goto label_2205ac;
        case 0x2205c8u: goto label_2205c8;
        case 0x2205d0u: goto label_2205d0;
        case 0x2205d8u: goto label_2205d8;
        case 0x220634u: goto label_220634;
        case 0x220640u: goto label_220640;
        case 0x22069cu: goto label_22069c;
        case 0x2206a4u: goto label_2206a4;
        case 0x2206acu: goto label_2206ac;
        case 0x2206b4u: goto label_2206b4;
        case 0x2206bcu: goto label_2206bc;
        case 0x2206f0u: goto label_2206f0;
        case 0x220704u: goto label_220704;
        case 0x22071cu: goto label_22071c;
        case 0x220740u: goto label_220740;
        case 0x220754u: goto label_220754;
        case 0x22076cu: goto label_22076c;
        case 0x220790u: goto label_220790;
        case 0x2207a4u: goto label_2207a4;
        case 0x2207bcu: goto label_2207bc;
        case 0x2207d0u: goto label_2207d0;
        case 0x2207e0u: goto label_2207e0;
        default: break;
    }

    ctx->pc = 0x2202f0u;

label_2202f0:
    // 0x2202f0: 0x30a200ff  andi        $v0, $a1, 0xFF
    ctx->pc = 0x2202f0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x2202f4: 0x2c41001d  sltiu       $at, $v0, 0x1D
    ctx->pc = 0x2202f4u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)29) ? 1 : 0);
    // 0x2202f8: 0x10200060  beqz        $at, . + 4 + (0x60 << 2)
    ctx->pc = 0x2202F8u;
    {
        const bool branch_taken_0x2202f8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x2202FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2202F8u;
        // 0x2202fc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2202f8) {
            ctx->pc = 0x22047Cu;
            goto label_22047c;
        }
    }
    ctx->pc = 0x220300u;
    // 0x220300: 0x3c03003c  lui         $v1, 0x3C
    ctx->pc = 0x220300u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)60 << 16));
    // 0x220304: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x220304u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x220308: 0x24638df0  addiu       $v1, $v1, -0x7210
    ctx->pc = 0x220308u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294938096));
    // 0x22030c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x22030cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x220310: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x220310u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x220314: 0x400008  jr          $v0
    ctx->pc = 0x220314u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x22031Cu: goto label_22031c;
            case 0x220328u: goto label_220328;
            case 0x220334u: goto label_220334;
            case 0x220340u: goto label_220340;
            case 0x22034Cu: goto label_22034c;
            case 0x220358u: goto label_220358;
            case 0x220364u: goto label_220364;
            case 0x220370u: goto label_220370;
            case 0x22037Cu: goto label_22037c;
            case 0x220388u: goto label_220388;
            case 0x220394u: goto label_220394;
            case 0x2203A0u: goto label_2203a0;
            case 0x2203ACu: goto label_2203ac;
            case 0x2203B8u: goto label_2203b8;
            case 0x2203C4u: goto label_2203c4;
            case 0x2203D0u: goto label_2203d0;
            case 0x2203DCu: goto label_2203dc;
            case 0x2203E8u: goto label_2203e8;
            case 0x2203F4u: goto label_2203f4;
            case 0x220400u: goto label_220400;
            case 0x22040Cu: goto label_22040c;
            case 0x220418u: goto label_220418;
            case 0x220424u: goto label_220424;
            case 0x220430u: goto label_220430;
            case 0x22043Cu: goto label_22043c;
            case 0x220448u: goto label_220448;
            case 0x220454u: goto label_220454;
            case 0x220460u: goto label_220460;
            case 0x220470u: goto label_220470;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x220314u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x22031Cu;
label_22031c:
    // 0x22031c: 0x90820002  lbu         $v0, 0x2($a0)
    ctx->pc = 0x22031cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 2)));
    // 0x220320: 0x10000056  b           . + 4 + (0x56 << 2)
    ctx->pc = 0x220320u;
    {
        const bool branch_taken_0x220320 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x220324u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x220320u;
        // 0x220324: 0x3045007f  andi        $a1, $v0, 0x7F (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)127);
        ctx->in_delay_slot = false;
        if (branch_taken_0x220320) {
            ctx->pc = 0x22047Cu;
            goto label_22047c;
        }
    }
    ctx->pc = 0x220328u;
label_220328:
    // 0x220328: 0x90820003  lbu         $v0, 0x3($a0)
    ctx->pc = 0x220328u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 3)));
    // 0x22032c: 0x10000053  b           . + 4 + (0x53 << 2)
    ctx->pc = 0x22032Cu;
    {
        const bool branch_taken_0x22032c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x220330u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22032Cu;
        // 0x220330: 0x3045007f  andi        $a1, $v0, 0x7F (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)127);
        ctx->in_delay_slot = false;
        if (branch_taken_0x22032c) {
            ctx->pc = 0x22047Cu;
            goto label_22047c;
        }
    }
    ctx->pc = 0x220334u;
label_220334:
    // 0x220334: 0x90820004  lbu         $v0, 0x4($a0)
    ctx->pc = 0x220334u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x220338: 0x10000050  b           . + 4 + (0x50 << 2)
    ctx->pc = 0x220338u;
    {
        const bool branch_taken_0x220338 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22033Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x220338u;
        // 0x22033c: 0x3045007f  andi        $a1, $v0, 0x7F (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)127);
        ctx->in_delay_slot = false;
        if (branch_taken_0x220338) {
            ctx->pc = 0x22047Cu;
            goto label_22047c;
        }
    }
    ctx->pc = 0x220340u;
label_220340:
    // 0x220340: 0x90820005  lbu         $v0, 0x5($a0)
    ctx->pc = 0x220340u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 5)));
    // 0x220344: 0x1000004d  b           . + 4 + (0x4D << 2)
    ctx->pc = 0x220344u;
    {
        const bool branch_taken_0x220344 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x220348u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x220344u;
        // 0x220348: 0x3045007f  andi        $a1, $v0, 0x7F (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)127);
        ctx->in_delay_slot = false;
        if (branch_taken_0x220344) {
            ctx->pc = 0x22047Cu;
            goto label_22047c;
        }
    }
    ctx->pc = 0x22034Cu;
label_22034c:
    // 0x22034c: 0x90820006  lbu         $v0, 0x6($a0)
    ctx->pc = 0x22034cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 6)));
    // 0x220350: 0x1000004a  b           . + 4 + (0x4A << 2)
    ctx->pc = 0x220350u;
    {
        const bool branch_taken_0x220350 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x220354u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x220350u;
        // 0x220354: 0x3045007f  andi        $a1, $v0, 0x7F (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)127);
        ctx->in_delay_slot = false;
        if (branch_taken_0x220350) {
            ctx->pc = 0x22047Cu;
            goto label_22047c;
        }
    }
    ctx->pc = 0x220358u;
label_220358:
    // 0x220358: 0x90820007  lbu         $v0, 0x7($a0)
    ctx->pc = 0x220358u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 7)));
    // 0x22035c: 0x10000047  b           . + 4 + (0x47 << 2)
    ctx->pc = 0x22035Cu;
    {
        const bool branch_taken_0x22035c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x220360u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22035Cu;
        // 0x220360: 0x3045007f  andi        $a1, $v0, 0x7F (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)127);
        ctx->in_delay_slot = false;
        if (branch_taken_0x22035c) {
            ctx->pc = 0x22047Cu;
            goto label_22047c;
        }
    }
    ctx->pc = 0x220364u;
label_220364:
    // 0x220364: 0x90820008  lbu         $v0, 0x8($a0)
    ctx->pc = 0x220364u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x220368: 0x10000044  b           . + 4 + (0x44 << 2)
    ctx->pc = 0x220368u;
    {
        const bool branch_taken_0x220368 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22036Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x220368u;
        // 0x22036c: 0x3045007f  andi        $a1, $v0, 0x7F (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)127);
        ctx->in_delay_slot = false;
        if (branch_taken_0x220368) {
            ctx->pc = 0x22047Cu;
            goto label_22047c;
        }
    }
    ctx->pc = 0x220370u;
label_220370:
    // 0x220370: 0x90820009  lbu         $v0, 0x9($a0)
    ctx->pc = 0x220370u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 9)));
    // 0x220374: 0x10000041  b           . + 4 + (0x41 << 2)
    ctx->pc = 0x220374u;
    {
        const bool branch_taken_0x220374 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x220378u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x220374u;
        // 0x220378: 0x3045007f  andi        $a1, $v0, 0x7F (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)127);
        ctx->in_delay_slot = false;
        if (branch_taken_0x220374) {
            ctx->pc = 0x22047Cu;
            goto label_22047c;
        }
    }
    ctx->pc = 0x22037Cu;
label_22037c:
    // 0x22037c: 0x9082000a  lbu         $v0, 0xA($a0)
    ctx->pc = 0x22037cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 10)));
    // 0x220380: 0x1000003e  b           . + 4 + (0x3E << 2)
    ctx->pc = 0x220380u;
    {
        const bool branch_taken_0x220380 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x220384u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x220380u;
        // 0x220384: 0x3045007f  andi        $a1, $v0, 0x7F (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)127);
        ctx->in_delay_slot = false;
        if (branch_taken_0x220380) {
            ctx->pc = 0x22047Cu;
            goto label_22047c;
        }
    }
    ctx->pc = 0x220388u;
label_220388:
    // 0x220388: 0x9082000b  lbu         $v0, 0xB($a0)
    ctx->pc = 0x220388u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 11)));
    // 0x22038c: 0x1000003b  b           . + 4 + (0x3B << 2)
    ctx->pc = 0x22038Cu;
    {
        const bool branch_taken_0x22038c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x220390u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22038Cu;
        // 0x220390: 0x3045007f  andi        $a1, $v0, 0x7F (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)127);
        ctx->in_delay_slot = false;
        if (branch_taken_0x22038c) {
            ctx->pc = 0x22047Cu;
            goto label_22047c;
        }
    }
    ctx->pc = 0x220394u;
label_220394:
    // 0x220394: 0x9082000c  lbu         $v0, 0xC($a0)
    ctx->pc = 0x220394u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x220398: 0x10000038  b           . + 4 + (0x38 << 2)
    ctx->pc = 0x220398u;
    {
        const bool branch_taken_0x220398 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22039Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x220398u;
        // 0x22039c: 0x3045007f  andi        $a1, $v0, 0x7F (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)127);
        ctx->in_delay_slot = false;
        if (branch_taken_0x220398) {
            ctx->pc = 0x22047Cu;
            goto label_22047c;
        }
    }
    ctx->pc = 0x2203A0u;
label_2203a0:
    // 0x2203a0: 0x9082000d  lbu         $v0, 0xD($a0)
    ctx->pc = 0x2203a0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 13)));
    // 0x2203a4: 0x10000035  b           . + 4 + (0x35 << 2)
    ctx->pc = 0x2203A4u;
    {
        const bool branch_taken_0x2203a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2203A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2203A4u;
        // 0x2203a8: 0x3045007f  andi        $a1, $v0, 0x7F (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)127);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2203a4) {
            ctx->pc = 0x22047Cu;
            goto label_22047c;
        }
    }
    ctx->pc = 0x2203ACu;
label_2203ac:
    // 0x2203ac: 0x9082000e  lbu         $v0, 0xE($a0)
    ctx->pc = 0x2203acu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 14)));
    // 0x2203b0: 0x10000032  b           . + 4 + (0x32 << 2)
    ctx->pc = 0x2203B0u;
    {
        const bool branch_taken_0x2203b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2203B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2203B0u;
        // 0x2203b4: 0x3045007f  andi        $a1, $v0, 0x7F (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)127);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2203b0) {
            ctx->pc = 0x22047Cu;
            goto label_22047c;
        }
    }
    ctx->pc = 0x2203B8u;
label_2203b8:
    // 0x2203b8: 0x9082000f  lbu         $v0, 0xF($a0)
    ctx->pc = 0x2203b8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 15)));
    // 0x2203bc: 0x1000002f  b           . + 4 + (0x2F << 2)
    ctx->pc = 0x2203BCu;
    {
        const bool branch_taken_0x2203bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2203C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2203BCu;
        // 0x2203c0: 0x3045007f  andi        $a1, $v0, 0x7F (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)127);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2203bc) {
            ctx->pc = 0x22047Cu;
            goto label_22047c;
        }
    }
    ctx->pc = 0x2203C4u;
label_2203c4:
    // 0x2203c4: 0x90820010  lbu         $v0, 0x10($a0)
    ctx->pc = 0x2203c4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x2203c8: 0x1000002c  b           . + 4 + (0x2C << 2)
    ctx->pc = 0x2203C8u;
    {
        const bool branch_taken_0x2203c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2203CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2203C8u;
        // 0x2203cc: 0x3045007f  andi        $a1, $v0, 0x7F (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)127);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2203c8) {
            ctx->pc = 0x22047Cu;
            goto label_22047c;
        }
    }
    ctx->pc = 0x2203D0u;
label_2203d0:
    // 0x2203d0: 0x90820011  lbu         $v0, 0x11($a0)
    ctx->pc = 0x2203d0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 17)));
    // 0x2203d4: 0x10000029  b           . + 4 + (0x29 << 2)
    ctx->pc = 0x2203D4u;
    {
        const bool branch_taken_0x2203d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2203D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2203D4u;
        // 0x2203d8: 0x3045007f  andi        $a1, $v0, 0x7F (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)127);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2203d4) {
            ctx->pc = 0x22047Cu;
            goto label_22047c;
        }
    }
    ctx->pc = 0x2203DCu;
label_2203dc:
    // 0x2203dc: 0x90820012  lbu         $v0, 0x12($a0)
    ctx->pc = 0x2203dcu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 18)));
    // 0x2203e0: 0x10000026  b           . + 4 + (0x26 << 2)
    ctx->pc = 0x2203E0u;
    {
        const bool branch_taken_0x2203e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2203E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2203E0u;
        // 0x2203e4: 0x3045007f  andi        $a1, $v0, 0x7F (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)127);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2203e0) {
            ctx->pc = 0x22047Cu;
            goto label_22047c;
        }
    }
    ctx->pc = 0x2203E8u;
label_2203e8:
    // 0x2203e8: 0x90820013  lbu         $v0, 0x13($a0)
    ctx->pc = 0x2203e8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 19)));
    // 0x2203ec: 0x10000023  b           . + 4 + (0x23 << 2)
    ctx->pc = 0x2203ECu;
    {
        const bool branch_taken_0x2203ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2203F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2203ECu;
        // 0x2203f0: 0x3045007f  andi        $a1, $v0, 0x7F (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)127);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2203ec) {
            ctx->pc = 0x22047Cu;
            goto label_22047c;
        }
    }
    ctx->pc = 0x2203F4u;
label_2203f4:
    // 0x2203f4: 0x90820014  lbu         $v0, 0x14($a0)
    ctx->pc = 0x2203f4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 20)));
    // 0x2203f8: 0x10000020  b           . + 4 + (0x20 << 2)
    ctx->pc = 0x2203F8u;
    {
        const bool branch_taken_0x2203f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2203FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2203F8u;
        // 0x2203fc: 0x3045007f  andi        $a1, $v0, 0x7F (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)127);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2203f8) {
            ctx->pc = 0x22047Cu;
            goto label_22047c;
        }
    }
    ctx->pc = 0x220400u;
label_220400:
    // 0x220400: 0x90820015  lbu         $v0, 0x15($a0)
    ctx->pc = 0x220400u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 21)));
    // 0x220404: 0x1000001d  b           . + 4 + (0x1D << 2)
    ctx->pc = 0x220404u;
    {
        const bool branch_taken_0x220404 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x220408u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x220404u;
        // 0x220408: 0x3045007f  andi        $a1, $v0, 0x7F (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)127);
        ctx->in_delay_slot = false;
        if (branch_taken_0x220404) {
            ctx->pc = 0x22047Cu;
            goto label_22047c;
        }
    }
    ctx->pc = 0x22040Cu;
label_22040c:
    // 0x22040c: 0x90820016  lbu         $v0, 0x16($a0)
    ctx->pc = 0x22040cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 22)));
    // 0x220410: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x220410u;
    {
        const bool branch_taken_0x220410 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x220414u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x220410u;
        // 0x220414: 0x3045007f  andi        $a1, $v0, 0x7F (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)127);
        ctx->in_delay_slot = false;
        if (branch_taken_0x220410) {
            ctx->pc = 0x22047Cu;
            goto label_22047c;
        }
    }
    ctx->pc = 0x220418u;
label_220418:
    // 0x220418: 0x90820018  lbu         $v0, 0x18($a0)
    ctx->pc = 0x220418u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x22041c: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x22041Cu;
    {
        const bool branch_taken_0x22041c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x220420u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22041Cu;
        // 0x220420: 0x3045007f  andi        $a1, $v0, 0x7F (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)127);
        ctx->in_delay_slot = false;
        if (branch_taken_0x22041c) {
            ctx->pc = 0x22047Cu;
            goto label_22047c;
        }
    }
    ctx->pc = 0x220424u;
label_220424:
    // 0x220424: 0x90820019  lbu         $v0, 0x19($a0)
    ctx->pc = 0x220424u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 25)));
    // 0x220428: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x220428u;
    {
        const bool branch_taken_0x220428 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22042Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x220428u;
        // 0x22042c: 0x3045007f  andi        $a1, $v0, 0x7F (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)127);
        ctx->in_delay_slot = false;
        if (branch_taken_0x220428) {
            ctx->pc = 0x22047Cu;
            goto label_22047c;
        }
    }
    ctx->pc = 0x220430u;
label_220430:
    // 0x220430: 0x9082001a  lbu         $v0, 0x1A($a0)
    ctx->pc = 0x220430u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 26)));
    // 0x220434: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x220434u;
    {
        const bool branch_taken_0x220434 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x220438u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x220434u;
        // 0x220438: 0x3045007f  andi        $a1, $v0, 0x7F (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)127);
        ctx->in_delay_slot = false;
        if (branch_taken_0x220434) {
            ctx->pc = 0x22047Cu;
            goto label_22047c;
        }
    }
    ctx->pc = 0x22043Cu;
label_22043c:
    // 0x22043c: 0x9082001b  lbu         $v0, 0x1B($a0)
    ctx->pc = 0x22043cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 27)));
    // 0x220440: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x220440u;
    {
        const bool branch_taken_0x220440 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x220444u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x220440u;
        // 0x220444: 0x3045007f  andi        $a1, $v0, 0x7F (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)127);
        ctx->in_delay_slot = false;
        if (branch_taken_0x220440) {
            ctx->pc = 0x22047Cu;
            goto label_22047c;
        }
    }
    ctx->pc = 0x220448u;
label_220448:
    // 0x220448: 0x90820017  lbu         $v0, 0x17($a0)
    ctx->pc = 0x220448u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 23)));
    // 0x22044c: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x22044Cu;
    {
        const bool branch_taken_0x22044c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x220450u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22044Cu;
        // 0x220450: 0x3045007f  andi        $a1, $v0, 0x7F (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)127);
        ctx->in_delay_slot = false;
        if (branch_taken_0x22044c) {
            ctx->pc = 0x22047Cu;
            goto label_22047c;
        }
    }
    ctx->pc = 0x220454u;
label_220454:
    // 0x220454: 0x9082001d  lbu         $v0, 0x1D($a0)
    ctx->pc = 0x220454u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 29)));
    // 0x220458: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x220458u;
    {
        const bool branch_taken_0x220458 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22045Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x220458u;
        // 0x22045c: 0x30450007  andi        $a1, $v0, 0x7 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)7);
        ctx->in_delay_slot = false;
        if (branch_taken_0x220458) {
            ctx->pc = 0x22047Cu;
            goto label_22047c;
        }
    }
    ctx->pc = 0x220460u;
label_220460:
    // 0x220460: 0x9082001d  lbu         $v0, 0x1D($a0)
    ctx->pc = 0x220460u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 29)));
    // 0x220464: 0x216bc  dsll32      $v0, $v0, 26
    ctx->pc = 0x220464u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 26));
    // 0x220468: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x220468u;
    {
        const bool branch_taken_0x220468 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22046Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x220468u;
        // 0x22046c: 0x22f7e  dsrl32      $a1, $v0, 29 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) >> (32 + 29));
        ctx->in_delay_slot = false;
        if (branch_taken_0x220468) {
            ctx->pc = 0x22047Cu;
            goto label_22047c;
        }
    }
    ctx->pc = 0x220470u;
label_220470:
    // 0x220470: 0x9082001c  lbu         $v0, 0x1C($a0)
    ctx->pc = 0x220470u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 28)));
    // 0x220474: 0x216bc  dsll32      $v0, $v0, 26
    ctx->pc = 0x220474u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 26));
    // 0x220478: 0x22f7e  dsrl32      $a1, $v0, 29
    ctx->pc = 0x220478u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) >> (32 + 29));
label_22047c:
    // 0x22047c: 0x3e00008  jr          $ra
    ctx->pc = 0x22047Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x220480u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22047Cu;
        // 0x220480: 0x30a200ff  andi        $v0, $a1, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22047Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x220484u;
    // 0x220484: 0x0  nop
    ctx->pc = 0x220484u;
    // NOP
    // 0x220488: 0x0  nop
    ctx->pc = 0x220488u;
    // NOP
    // 0x22048c: 0x0  nop
    ctx->pc = 0x22048cu;
    // NOP
    // 0x220490: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x220490u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x220494: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x220494u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x220498: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x220498u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x22049c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x22049cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2204a0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2204a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2204a4: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x2204a4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2204a8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2204a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2204ac: 0xc082324  jal         func_208C90
    ctx->pc = 0x2204ACu;
    SET_GPR_U32(ctx, 31, 0x2204B4u);
    ctx->pc = 0x2204B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2204ACu;
    // 0x2204b0: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x208C90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x208C90u, 0x2204ACu, 0x2204B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2204B4u;
label_2204b4:
    // 0x2204b4: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x2204b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2204b8: 0x5443007c  bnel        $v0, $v1, . + 4 + (0x7C << 2)
    ctx->pc = 0x2204B8u;
    {
        const bool branch_taken_0x2204b8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x2204b8) {
            ctx->pc = 0x2204BCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2204B8u;
            // 0x2204bc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2206ACu;
            goto label_2206ac;
        }
    }
    ctx->pc = 0x2204C0u;
    // 0x2204c0: 0x3203ffff  andi        $v1, $s0, 0xFFFF
    ctx->pc = 0x2204c0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x2204c4: 0x28627000  slti        $v0, $v1, 0x7000
    ctx->pc = 0x2204c4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)28672) ? 1 : 0);
    // 0x2204c8: 0x14400074  bnez        $v0, . + 4 + (0x74 << 2)
    ctx->pc = 0x2204C8u;
    {
        const bool branch_taken_0x2204c8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2204c8) {
            ctx->pc = 0x22069Cu;
            goto label_22069c;
        }
    }
    ctx->pc = 0x2204D0u;
    // 0x2204d0: 0x28617020  slti        $at, $v1, 0x7020
    ctx->pc = 0x2204d0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)28704) ? 1 : 0);
    // 0x2204d4: 0x10200071  beqz        $at, . + 4 + (0x71 << 2)
    ctx->pc = 0x2204D4u;
    {
        const bool branch_taken_0x2204d4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2204d4) {
            ctx->pc = 0x22069Cu;
            goto label_22069c;
        }
    }
    ctx->pc = 0x2204DCu;
    // 0x2204dc: 0xc251774  jal         func_945DD0
    ctx->pc = 0x2204DCu;
    SET_GPR_U32(ctx, 31, 0x2204E4u);
    ctx->pc = 0x2204E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2204DCu;
    // 0x2204e0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x945DD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x945DD0u, 0x2204DCu, 0x2204E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2204E4u;
label_2204e4:
    // 0x2204e4: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x2204e4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2204e8:
    // 0x2204e8: 0x52200074  beql        $s1, $zero, . + 4 + (0x74 << 2)
    ctx->pc = 0x2204E8u;
    {
        const bool branch_taken_0x2204e8 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x2204e8) {
            ctx->pc = 0x2204ECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2204E8u;
            // 0x2204ec: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2206BCu;
            goto label_2206bc;
        }
    }
    ctx->pc = 0x2204F0u;
    // 0x2204f0: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x2204f0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2204f4:
    // 0x2204f4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2204f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2204f8: 0xc088018  jal         func_220060
    ctx->pc = 0x2204F8u;
    SET_GPR_U32(ctx, 31, 0x220500u);
    ctx->pc = 0x2204FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2204F8u;
    // 0x2204fc: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x220060u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x220060u, 0x2204F8u, 0x220500u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x220500u;
label_220500:
    // 0x220500: 0x10400025  beqz        $v0, . + 4 + (0x25 << 2)
    ctx->pc = 0x220500u;
    {
        const bool branch_taken_0x220500 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x220500) {
            ctx->pc = 0x220598u;
            goto label_220598;
        }
    }
    ctx->pc = 0x220508u;
    // 0x220508: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x220508u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x22050c: 0x12020016  beq         $s0, $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x22050Cu;
    {
        const bool branch_taken_0x22050c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x22050c) {
            ctx->pc = 0x220568u;
            goto label_220568;
        }
    }
    ctx->pc = 0x220514u;
    // 0x220514: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x220514u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x220518: 0x12020013  beq         $s0, $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x220518u;
    {
        const bool branch_taken_0x220518 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x220518) {
            ctx->pc = 0x220568u;
            goto label_220568;
        }
    }
    ctx->pc = 0x220520u;
    // 0x220520: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x220520u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x220524: 0x12020010  beq         $s0, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x220524u;
    {
        const bool branch_taken_0x220524 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x220524) {
            ctx->pc = 0x220568u;
            goto label_220568;
        }
    }
    ctx->pc = 0x22052Cu;
    // 0x22052c: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x22052cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x220530: 0x1203000d  beq         $s0, $v1, . + 4 + (0xD << 2)
    ctx->pc = 0x220530u;
    {
        const bool branch_taken_0x220530 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 3));
        if (branch_taken_0x220530) {
            ctx->pc = 0x220568u;
            goto label_220568;
        }
    }
    ctx->pc = 0x220538u;
    // 0x220538: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x220538u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x22053c: 0x12020008  beq         $s0, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x22053Cu;
    {
        const bool branch_taken_0x22053c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x22053c) {
            ctx->pc = 0x220560u;
            goto label_220560;
        }
    }
    ctx->pc = 0x220544u;
    // 0x220544: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x220544u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x220548: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x220548u;
    {
        const bool branch_taken_0x220548 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x220548) {
            ctx->pc = 0x220560u;
            goto label_220560;
        }
    }
    ctx->pc = 0x220550u;
    // 0x220550: 0x12000003  beqz        $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x220550u;
    {
        const bool branch_taken_0x220550 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x220550) {
            ctx->pc = 0x220560u;
            goto label_220560;
        }
    }
    ctx->pc = 0x220558u;
    // 0x220558: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x220558u;
    {
        const bool branch_taken_0x220558 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x220558) {
            ctx->pc = 0x220580u;
            goto label_220580;
        }
    }
    ctx->pc = 0x220560u;
label_220560:
    // 0x220560: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x220560u;
    {
        const bool branch_taken_0x220560 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x220564u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x220560u;
        // 0x220564: 0x64120032  daddiu      $s2, $zero, 0x32 (Delay Slot)
        SET_GPR_S64(ctx, 18, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)50);
        ctx->in_delay_slot = false;
        if (branch_taken_0x220560) {
            ctx->pc = 0x220598u;
            goto label_220598;
        }
    }
    ctx->pc = 0x220568u;
label_220568:
    // 0x220568: 0x3242ffff  andi        $v0, $s2, 0xFFFF
    ctx->pc = 0x220568u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)65535);
    // 0x22056c: 0x2841001e  slti        $at, $v0, 0x1E
    ctx->pc = 0x22056cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)30) ? 1 : 0);
    // 0x220570: 0x10200009  beqz        $at, . + 4 + (0x9 << 2)
    ctx->pc = 0x220570u;
    {
        const bool branch_taken_0x220570 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x220570) {
            ctx->pc = 0x220598u;
            goto label_220598;
        }
    }
    ctx->pc = 0x220578u;
    // 0x220578: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x220578u;
    {
        const bool branch_taken_0x220578 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22057Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x220578u;
        // 0x22057c: 0x6412001e  daddiu      $s2, $zero, 0x1E (Delay Slot)
        SET_GPR_S64(ctx, 18, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)30);
        ctx->in_delay_slot = false;
        if (branch_taken_0x220578) {
            ctx->pc = 0x220598u;
            goto label_220598;
        }
    }
    ctx->pc = 0x220580u;
label_220580:
    // 0x220580: 0x3242ffff  andi        $v0, $s2, 0xFFFF
    ctx->pc = 0x220580u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)65535);
    // 0x220584: 0x28410032  slti        $at, $v0, 0x32
    ctx->pc = 0x220584u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)50) ? 1 : 0);
    // 0x220588: 0x10200003  beqz        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x220588u;
    {
        const bool branch_taken_0x220588 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x220588) {
            ctx->pc = 0x220598u;
            goto label_220598;
        }
    }
    ctx->pc = 0x220590u;
    // 0x220590: 0x3072ffff  andi        $s2, $v1, 0xFFFF
    ctx->pc = 0x220590u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x220594: 0x0  nop
    ctx->pc = 0x220594u;
    // NOP
label_220598:
    // 0x220598: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x220598u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x22059c: 0x2a01000b  slti        $at, $s0, 0xB
    ctx->pc = 0x22059cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)11) ? 1 : 0);
    // 0x2205a0: 0x1420ffd4  bnez        $at, . + 4 + (-0x2C << 2)
    ctx->pc = 0x2205A0u;
    {
        const bool branch_taken_0x2205a0 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x2205a0) {
            ctx->pc = 0x2204F4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2204f4;
        }
    }
    ctx->pc = 0x2205A8u;
    // 0x2205a8: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x2205a8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2205ac:
    // 0x2205ac: 0x2602ffe6  addiu       $v0, $s0, -0x1A
    ctx->pc = 0x2205acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967270));
    // 0x2205b0: 0x2c410003  sltiu       $at, $v0, 0x3
    ctx->pc = 0x2205b0u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x2205b4: 0x50200006  beql        $at, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x2205B4u;
    {
        const bool branch_taken_0x2205b4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2205b4) {
            ctx->pc = 0x2205B8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2205B4u;
            // 0x2205b8: 0x320500ff  andi        $a1, $s0, 0xFF (Delay Slot)
            SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
            ctx->in_delay_slot = false;
            ctx->pc = 0x2205D0u;
            goto label_2205d0;
        }
    }
    ctx->pc = 0x2205BCu;
    // 0x2205bc: 0x320500ff  andi        $a1, $s0, 0xFF
    ctx->pc = 0x2205bcu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x2205c0: 0xc0880bc  jal         func_2202F0
    ctx->pc = 0x2205C0u;
    SET_GPR_U32(ctx, 31, 0x2205C8u);
    ctx->pc = 0x2205C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2205C0u;
    // 0x2205c4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2202F0u;
    goto label_2202f0;
    ctx->pc = 0x2205C8u;
label_2205c8:
    // 0x2205c8: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x2205C8u;
    {
        const bool branch_taken_0x2205c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2205CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2205C8u;
        // 0x2205cc: 0x304300ff  andi        $v1, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2205c8) {
            ctx->pc = 0x220604u;
            goto label_220604;
        }
    }
    ctx->pc = 0x2205D0u;
label_2205d0:
    // 0x2205d0: 0xc0880bc  jal         func_2202F0
    ctx->pc = 0x2205D0u;
    SET_GPR_U32(ctx, 31, 0x2205D8u);
    ctx->pc = 0x2205D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2205D0u;
    // 0x2205d4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2202F0u;
    goto label_2202f0;
    ctx->pc = 0x2205D8u;
label_2205d8:
    // 0x2205d8: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x2205d8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2205dc: 0x3c026666  lui         $v0, 0x6666
    ctx->pc = 0x2205dcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)26214 << 16));
    // 0x2205e0: 0x34426667  ori         $v0, $v0, 0x6667
    ctx->pc = 0x2205e0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)26215);
    // 0x2205e4: 0x430018  mult        $zero, $v0, $v1
    ctx->pc = 0x2205e4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x2205e8: 0x31fc2  srl         $v1, $v1, 31
    ctx->pc = 0x2205e8u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 3), 31));
    // 0x2205ec: 0x0  nop
    ctx->pc = 0x2205ecu;
    // NOP
    // 0x2205f0: 0x1010  mfhi        $v0
    ctx->pc = 0x2205f0u;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x2205f4: 0x21083  sra         $v0, $v0, 2
    ctx->pc = 0x2205f4u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 2));
    // 0x2205f8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2205f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2205fc: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x2205fcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x220600: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x220600u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_220604:
    // 0x220604: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x220604u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x220608: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x220608u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x22060c: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x22060cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x220610: 0x2442c170  addiu       $v0, $v0, -0x3E90
    ctx->pc = 0x220610u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294951280));
    // 0x220614: 0x2a01001d  slti        $at, $s0, 0x1D
    ctx->pc = 0x220614u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)29) ? 1 : 0);
    // 0x220618: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x220618u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x22061c: 0x94420000  lhu         $v0, 0x0($v0)
    ctx->pc = 0x22061cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x220620: 0x2421021  addu        $v0, $s2, $v0
    ctx->pc = 0x220620u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x220624: 0x1420ffe1  bnez        $at, . + 4 + (-0x1F << 2)
    ctx->pc = 0x220624u;
    {
        const bool branch_taken_0x220624 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x220628u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x220624u;
        // 0x220628: 0x3052ffff  andi        $s2, $v0, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x220624) {
            ctx->pc = 0x2205ACu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2205ac;
        }
    }
    ctx->pc = 0x22062Cu;
    // 0x22062c: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x22062cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x220630: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x220630u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_220634:
    // 0x220634: 0x320500ff  andi        $a1, $s0, 0xFF
    ctx->pc = 0x220634u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x220638: 0xc088058  jal         func_220160
    ctx->pc = 0x220638u;
    SET_GPR_U32(ctx, 31, 0x220640u);
    ctx->pc = 0x22063Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x220638u;
    // 0x22063c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x220160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x220160u, 0x220638u, 0x220640u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x220640u;
label_220640:
    // 0x220640: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x220640u;
    {
        const bool branch_taken_0x220640 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x220640) {
            ctx->pc = 0x220650u;
            goto label_220650;
        }
    }
    ctx->pc = 0x220648u;
    // 0x220648: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x220648u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x22064c: 0x0  nop
    ctx->pc = 0x22064cu;
    // NOP
label_220650:
    // 0x220650: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x220650u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x220654: 0x2a010016  slti        $at, $s0, 0x16
    ctx->pc = 0x220654u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)22) ? 1 : 0);
    // 0x220658: 0x1420fff6  bnez        $at, . + 4 + (-0xA << 2)
    ctx->pc = 0x220658u;
    {
        const bool branch_taken_0x220658 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x220658) {
            ctx->pc = 0x220634u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_220634;
        }
    }
    ctx->pc = 0x220660u;
    // 0x220660: 0x131040  sll         $v0, $s3, 1
    ctx->pc = 0x220660u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 19), 1));
    // 0x220664: 0x421018  mult        $v0, $v0, $v0
    ctx->pc = 0x220664u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x220668: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x220668u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x22066c: 0x2421021  addu        $v0, $s2, $v0
    ctx->pc = 0x22066cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x220670: 0x3052ffff  andi        $s2, $v0, 0xFFFF
    ctx->pc = 0x220670u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x220674: 0x16400002  bnez        $s2, . + 4 + (0x2 << 2)
    ctx->pc = 0x220674u;
    {
        const bool branch_taken_0x220674 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        if (branch_taken_0x220674) {
            ctx->pc = 0x220680u;
            goto label_220680;
        }
    }
    ctx->pc = 0x22067Cu;
    // 0x22067c: 0x64120001  daddiu      $s2, $zero, 0x1
    ctx->pc = 0x22067cu;
    SET_GPR_S64(ctx, 18, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)1);
label_220680:
    // 0x220680: 0x3242ffff  andi        $v0, $s2, 0xFFFF
    ctx->pc = 0x220680u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)65535);
    // 0x220684: 0x28411389  slti        $at, $v0, 0x1389
    ctx->pc = 0x220684u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)5001) ? 1 : 0);
    // 0x220688: 0x14200002  bnez        $at, . + 4 + (0x2 << 2)
    ctx->pc = 0x220688u;
    {
        const bool branch_taken_0x220688 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x220688) {
            ctx->pc = 0x220694u;
            goto label_220694;
        }
    }
    ctx->pc = 0x220690u;
    // 0x220690: 0x64121388  daddiu      $s2, $zero, 0x1388
    ctx->pc = 0x220690u;
    SET_GPR_S64(ctx, 18, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)5000);
label_220694:
    // 0x220694: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x220694u;
    {
        const bool branch_taken_0x220694 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x220698u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x220694u;
        // 0x220698: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x220694) {
            ctx->pc = 0x2206BCu;
            goto label_2206bc;
        }
    }
    ctx->pc = 0x22069Cu;
label_22069c:
    // 0x22069c: 0xc0867b8  jal         func_219EE0
    ctx->pc = 0x22069Cu;
    SET_GPR_U32(ctx, 31, 0x2206A4u);
    ctx->pc = 0x2206A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22069Cu;
    // 0x2206a0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x219EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x219EE0u, 0x22069Cu, 0x2206A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2206A4u;
label_2206a4:
    // 0x2206a4: 0x1000ff90  b           . + 4 + (-0x70 << 2)
    ctx->pc = 0x2206A4u;
    {
        const bool branch_taken_0x2206a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2206A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2206A4u;
        // 0x2206a8: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2206a4) {
            ctx->pc = 0x2204E8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2204e8;
        }
    }
    ctx->pc = 0x2206ACu;
label_2206ac:
    // 0x2206ac: 0xc0867b8  jal         func_219EE0
    ctx->pc = 0x2206ACu;
    SET_GPR_U32(ctx, 31, 0x2206B4u);
    ctx->pc = 0x219EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x219EE0u, 0x2206ACu, 0x2206B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2206B4u;
label_2206b4:
    // 0x2206b4: 0x1000ff8c  b           . + 4 + (-0x74 << 2)
    ctx->pc = 0x2206B4u;
    {
        const bool branch_taken_0x2206b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2206B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2206B4u;
        // 0x2206b8: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2206b4) {
            ctx->pc = 0x2204E8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2204e8;
        }
    }
    ctx->pc = 0x2206BCu;
label_2206bc:
    // 0x2206bc: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x2206bcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2206c0: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x2206c0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2206c4: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2206c4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2206c8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2206c8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2206cc: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2206ccu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2206d0: 0x3e00008  jr          $ra
    ctx->pc = 0x2206D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2206D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2206D0u;
        // 0x2206d4: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2206D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2206D8u;
    // 0x2206d8: 0x0  nop
    ctx->pc = 0x2206d8u;
    // NOP
    // 0x2206dc: 0x0  nop
    ctx->pc = 0x2206dcu;
    // NOP
    // 0x2206e0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2206e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2206e4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2206e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2206e8: 0xc08a010  jal         func_228040
    ctx->pc = 0x2206E8u;
    SET_GPR_U32(ctx, 31, 0x2206F0u);
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x2206E8u, 0x2206F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2206F0u;
label_2206f0:
    // 0x2206f0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2206f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2206f4: 0x54430003  bnel        $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x2206F4u;
    {
        const bool branch_taken_0x2206f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x2206f4) {
            ctx->pc = 0x2206F8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2206F4u;
            // 0x2206f8: 0x8f8283ac  lw          $v0, -0x7C54($gp) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935468)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x220704u;
            goto label_220704;
        }
    }
    ctx->pc = 0x2206FCu;
    // 0x2206fc: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x2206FCu;
    {
        const bool branch_taken_0x2206fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x220700u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2206FCu;
        // 0x220700: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2206fc) {
            ctx->pc = 0x22071Cu;
            goto label_22071c;
        }
    }
    ctx->pc = 0x220704u;
label_220704:
    // 0x220704: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x220704u;
    {
        const bool branch_taken_0x220704 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x220704) {
            ctx->pc = 0x220708u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x220704u;
            // 0x220708: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22071Cu;
            goto label_22071c;
        }
    }
    ctx->pc = 0x22070Cu;
    // 0x22070c: 0x3c010008  lui         $at, 0x8
    ctx->pc = 0x22070cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)8 << 16));
    // 0x220710: 0x3421b3f4  ori         $at, $at, 0xB3F4
    ctx->pc = 0x220710u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)46068);
    // 0x220714: 0x10000001  b           . + 4 + (0x1 << 2)
    ctx->pc = 0x220714u;
    {
        const bool branch_taken_0x220714 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x220718u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x220714u;
        // 0x220718: 0x411021  addu        $v0, $v0, $at (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 1)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x220714) {
            ctx->pc = 0x22071Cu;
            goto label_22071c;
        }
    }
    ctx->pc = 0x22071Cu;
label_22071c:
    // 0x22071c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x22071cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x220720: 0x3e00008  jr          $ra
    ctx->pc = 0x220720u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x220724u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x220720u;
        // 0x220724: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x220720u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x220728u;
    // 0x220728: 0x0  nop
    ctx->pc = 0x220728u;
    // NOP
    // 0x22072c: 0x0  nop
    ctx->pc = 0x22072cu;
    // NOP
    // 0x220730: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x220730u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x220734: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x220734u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x220738: 0xc08a010  jal         func_228040
    ctx->pc = 0x220738u;
    SET_GPR_U32(ctx, 31, 0x220740u);
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x220738u, 0x220740u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x220740u;
label_220740:
    // 0x220740: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x220740u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x220744: 0x54430003  bnel        $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x220744u;
    {
        const bool branch_taken_0x220744 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x220744) {
            ctx->pc = 0x220748u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x220744u;
            // 0x220748: 0x8f8283ac  lw          $v0, -0x7C54($gp) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935468)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x220754u;
            goto label_220754;
        }
    }
    ctx->pc = 0x22074Cu;
    // 0x22074c: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x22074Cu;
    {
        const bool branch_taken_0x22074c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x220750u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22074Cu;
        // 0x220750: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22074c) {
            ctx->pc = 0x22076Cu;
            goto label_22076c;
        }
    }
    ctx->pc = 0x220754u;
label_220754:
    // 0x220754: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x220754u;
    {
        const bool branch_taken_0x220754 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x220754) {
            ctx->pc = 0x220758u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x220754u;
            // 0x220758: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22076Cu;
            goto label_22076c;
        }
    }
    ctx->pc = 0x22075Cu;
    // 0x22075c: 0x3c010008  lui         $at, 0x8
    ctx->pc = 0x22075cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)8 << 16));
    // 0x220760: 0x3421b4f8  ori         $at, $at, 0xB4F8
    ctx->pc = 0x220760u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)46328);
    // 0x220764: 0x10000001  b           . + 4 + (0x1 << 2)
    ctx->pc = 0x220764u;
    {
        const bool branch_taken_0x220764 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x220768u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x220764u;
        // 0x220768: 0x411021  addu        $v0, $v0, $at (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 1)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x220764) {
            ctx->pc = 0x22076Cu;
            goto label_22076c;
        }
    }
    ctx->pc = 0x22076Cu;
label_22076c:
    // 0x22076c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x22076cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x220770: 0x3e00008  jr          $ra
    ctx->pc = 0x220770u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x220774u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x220770u;
        // 0x220774: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x220770u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x220778u;
    // 0x220778: 0x0  nop
    ctx->pc = 0x220778u;
    // NOP
    // 0x22077c: 0x0  nop
    ctx->pc = 0x22077cu;
    // NOP
    // 0x220780: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x220780u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x220784: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x220784u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x220788: 0xc08a010  jal         func_228040
    ctx->pc = 0x220788u;
    SET_GPR_U32(ctx, 31, 0x220790u);
    ctx->pc = 0x22078Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x220788u;
    // 0x22078c: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x220788u, 0x220790u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x220790u;
label_220790:
    // 0x220790: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x220790u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x220794: 0x54430003  bnel        $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x220794u;
    {
        const bool branch_taken_0x220794 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x220794) {
            ctx->pc = 0x220798u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x220794u;
            // 0x220798: 0x8f8283ac  lw          $v0, -0x7C54($gp) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935468)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2207A4u;
            goto label_2207a4;
        }
    }
    ctx->pc = 0x22079Cu;
    // 0x22079c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x22079Cu;
    {
        const bool branch_taken_0x22079c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2207A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22079Cu;
        // 0x2207a0: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22079c) {
            ctx->pc = 0x2207B4u;
            goto label_2207b4;
        }
    }
    ctx->pc = 0x2207A4u;
label_2207a4:
    // 0x2207a4: 0x50400003  beql        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x2207A4u;
    {
        const bool branch_taken_0x2207a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2207a4) {
            ctx->pc = 0x2207A8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2207A4u;
            // 0x2207a8: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2207B4u;
            goto label_2207b4;
        }
    }
    ctx->pc = 0x2207ACu;
    // 0x2207ac: 0x3401e970  ori         $at, $zero, 0xE970
    ctx->pc = 0x2207acu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)59760);
    // 0x2207b0: 0x418021  addu        $s0, $v0, $at
    ctx->pc = 0x2207b0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 1)));
label_2207b4:
    // 0x2207b4: 0xc08a010  jal         func_228040
    ctx->pc = 0x2207B4u;
    SET_GPR_U32(ctx, 31, 0x2207BCu);
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x2207B4u, 0x2207BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2207BCu;
label_2207bc:
    // 0x2207bc: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2207bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2207c0: 0x14430003  bne         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x2207C0u;
    {
        const bool branch_taken_0x2207c0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x2207c0) {
            ctx->pc = 0x2207D0u;
            goto label_2207d0;
        }
    }
    ctx->pc = 0x2207C8u;
    // 0x2207c8: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x2207C8u;
    {
        const bool branch_taken_0x2207c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2207CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2207C8u;
        // 0x2207cc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2207c8) {
            ctx->pc = 0x2207E8u;
            goto label_2207e8;
        }
    }
    ctx->pc = 0x2207D0u;
label_2207d0:
    // 0x2207d0: 0x56000003  bnel        $s0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x2207D0u;
    {
        const bool branch_taken_0x2207d0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x2207d0) {
            ctx->pc = 0x2207D4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2207D0u;
            // 0x2207d4: 0x3c010003  lui         $at, 0x3 (Delay Slot)
            SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)3 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2207E0u;
            goto label_2207e0;
        }
    }
    ctx->pc = 0x2207D8u;
    // 0x2207d8: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x2207D8u;
    {
        const bool branch_taken_0x2207d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2207DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2207D8u;
        // 0x2207dc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2207d8) {
            ctx->pc = 0x2207E8u;
            goto label_2207e8;
        }
    }
    ctx->pc = 0x2207E0u;
label_2207e0:
    // 0x2207e0: 0x342125ac  ori         $at, $at, 0x25AC
    ctx->pc = 0x2207e0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)9644);
    // 0x2207e4: 0x2011021  addu        $v0, $s0, $at
    ctx->pc = 0x2207e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 1)));
label_2207e8:
    // 0x2207e8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2207e8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2207ec: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2207ecu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2207f0: 0x3e00008  jr          $ra
    ctx->pc = 0x2207F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2207F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2207F0u;
        // 0x2207f4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2207F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2207F8u;
    // 0x2207f8: 0x0  nop
    ctx->pc = 0x2207f8u;
    // NOP
    // 0x2207fc: 0x0  nop
    ctx->pc = 0x2207fcu;
    // NOP
    ctx->pc = 0x220800u;
}
