#include <stdexcept>
#include "ps2_runtime_macros.h"
#include "ps2_runtime.h"
#include "ps2_defaultdataset_functions.h"


#include "ps2_syscalls.h"
#include "ps2_stubs.h"

#ifdef PS2_FUNCTION_LOG_TRACKER
#include "ps2_log.h"
#endif

// Function: sub_00905130
// Address: 0x905130 - 0x9052c0
void sub_00905130_0x905130(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00905130_0x905130");
#endif

    switch (ctx->pc) {
        case 0x905150u: goto label_905150;
        case 0x905168u: goto label_905168;
        case 0x90517cu: goto label_90517c;
        case 0x905188u: goto label_905188;
        case 0x90519cu: goto label_90519c;
        case 0x9051a8u: goto label_9051a8;
        case 0x9051e4u: goto label_9051e4;
        case 0x9051f8u: goto label_9051f8;
        case 0x905244u: goto label_905244;
        case 0x905254u: goto label_905254;
        case 0x905288u: goto label_905288;
        case 0x9052a0u: goto label_9052a0;
        default: break;
    }

    ctx->pc = 0x905130u;

    // 0x905130: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x905130u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x905134: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x905134u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x905138: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x905138u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x90513c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x90513cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x905140: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x905140u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x905144: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x905144u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x905148: 0x3c10009b  lui         $s0, 0x9B
    ctx->pc = 0x905148u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)155 << 16));
    // 0x90514c: 0x26104360  addiu       $s0, $s0, 0x4360
    ctx->pc = 0x90514cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 17248));
label_905150:
    // 0x905150: 0x26220040  addiu       $v0, $s1, 0x40
    ctx->pc = 0x905150u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 64));
    // 0x905154: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x905154u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x905158: 0x3052ffff  andi        $s2, $v0, 0xFFFF
    ctx->pc = 0x905158u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x90515c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x90515cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x905160: 0xc06fbc0  jal         func_1BEF00
    ctx->pc = 0x905160u;
    SET_GPR_U32(ctx, 31, 0x905168u);
    ctx->pc = 0x905164u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x905160u;
    // 0x905164: 0x24060058  addiu       $a2, $zero, 0x58 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 88));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEF00u, 0x905160u, 0x905168u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x905168u;
label_905168:
    // 0x905168: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x905168u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x90516c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x90516cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x905170: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x905170u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x905174: 0xc08581c  jal         func_216070
    ctx->pc = 0x905174u;
    SET_GPR_U32(ctx, 31, 0x90517Cu);
    ctx->pc = 0x905178u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x905174u;
    // 0x905178: 0x3407ffff  ori         $a3, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x216070u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x216070u, 0x905174u, 0x90517Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x90517Cu;
label_90517c:
    // 0x90517c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x90517cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x905180: 0xc070482  jal         func_1C1208
    ctx->pc = 0x905180u;
    SET_GPR_U32(ctx, 31, 0x905188u);
    ctx->pc = 0x905184u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x905180u;
    // 0x905184: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C1208u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C1208u, 0x905180u, 0x905188u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x905188u;
label_905188:
    // 0x905188: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x905188u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x90518c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x90518cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x905190: 0xa0302d  daddu       $a2, $a1, $zero
    ctx->pc = 0x905190u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x905194: 0xc08581c  jal         func_216070
    ctx->pc = 0x905194u;
    SET_GPR_U32(ctx, 31, 0x90519Cu);
    ctx->pc = 0x905198u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x905194u;
    // 0x905198: 0x3407ffff  ori         $a3, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x216070u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x216070u, 0x905194u, 0x90519Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x90519Cu;
label_90519c:
    // 0x90519c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x90519cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x9051a0: 0xc070482  jal         func_1C1208
    ctx->pc = 0x9051A0u;
    SET_GPR_U32(ctx, 31, 0x9051A8u);
    ctx->pc = 0x9051A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x9051A0u;
    // 0x9051a4: 0x26040031  addiu       $a0, $s0, 0x31 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 49));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C1208u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C1208u, 0x9051A0u, 0x9051A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x9051A8u;
label_9051a8:
    // 0x9051a8: 0x3242ffff  andi        $v0, $s2, 0xFFFF
    ctx->pc = 0x9051a8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)65535);
    // 0x9051ac: 0xa6120036  sh          $s2, 0x36($s0)
    ctx->pc = 0x9051acu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 54), (uint16_t)GPR_U32(ctx, 18));
    // 0x9051b0: 0x21900  sll         $v1, $v0, 4
    ctx->pc = 0x9051b0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x9051b4: 0xa2000038  sb          $zero, 0x38($s0)
    ctx->pc = 0x9051b4u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 56), (uint8_t)GPR_U32(ctx, 0));
    // 0x9051b8: 0x3c02003c  lui         $v0, 0x3C
    ctx->pc = 0x9051b8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)60 << 16));
    // 0x9051bc: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x9051bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x9051c0: 0x244200c0  addiu       $v0, $v0, 0xC0
    ctx->pc = 0x9051c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 192));
    // 0x9051c4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x9051c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x9051c8: 0x8442000c  lh          $v0, 0xC($v0)
    ctx->pc = 0x9051c8u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x9051cc: 0x24420075  addiu       $v0, $v0, 0x75
    ctx->pc = 0x9051ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 117));
    // 0x9051d0: 0xae020040  sw          $v0, 0x40($s0)
    ctx->pc = 0x9051d0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 64), GPR_U32(ctx, 2));
    // 0x9051d4: 0xae02003c  sw          $v0, 0x3C($s0)
    ctx->pc = 0x9051d4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 60), GPR_U32(ctx, 2));
    // 0x9051d8: 0xa2000044  sb          $zero, 0x44($s0)
    ctx->pc = 0x9051d8u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 68), (uint8_t)GPR_U32(ctx, 0));
    // 0x9051dc: 0xc0b16f8  jal         func_2C5BE0
    ctx->pc = 0x9051DCu;
    SET_GPR_U32(ctx, 31, 0x9051E4u);
    ctx->pc = 0x9051E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x9051DCu;
    // 0x9051e0: 0xa2000045  sb          $zero, 0x45($s0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 16), 69), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C5BE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C5BE0u, 0x9051DCu, 0x9051E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x9051E4u;
label_9051e4:
    // 0x9051e4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x9051e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x9051e8: 0x54430003  bnel        $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x9051E8u;
    {
        const bool branch_taken_0x9051e8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x9051e8) {
            ctx->pc = 0x9051ECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x9051E8u;
            // 0x9051ec: 0x27828728  addiu       $v0, $gp, -0x78D8 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294936360));
            ctx->in_delay_slot = false;
            ctx->pc = 0x9051F8u;
            goto label_9051f8;
        }
    }
    ctx->pc = 0x9051F0u;
    // 0x9051f0: 0xc085c64  jal         func_217190
    ctx->pc = 0x9051F0u;
    SET_GPR_U32(ctx, 31, 0x9051F8u);
    ctx->pc = 0x9051F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x9051F0u;
    // 0x9051f4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x217190u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x217190u, 0x9051F0u, 0x9051F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x9051F8u;
label_9051f8:
    // 0x9051f8: 0x90470000  lbu         $a3, 0x0($v0)
    ctx->pc = 0x9051f8u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x9051fc: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x9051fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x905200: 0x90460001  lbu         $a2, 0x1($v0)
    ctx->pc = 0x905200u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    // 0x905204: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x905204u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x905208: 0x90430002  lbu         $v1, 0x2($v0)
    ctx->pc = 0x905208u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x90520c: 0x90420003  lbu         $v0, 0x3($v0)
    ctx->pc = 0x90520cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 3)));
    // 0x905210: 0xa207004c  sb          $a3, 0x4C($s0)
    ctx->pc = 0x905210u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 76), (uint8_t)GPR_U32(ctx, 7));
    // 0x905214: 0xa206004d  sb          $a2, 0x4D($s0)
    ctx->pc = 0x905214u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 77), (uint8_t)GPR_U32(ctx, 6));
    // 0x905218: 0xa203004e  sb          $v1, 0x4E($s0)
    ctx->pc = 0x905218u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 78), (uint8_t)GPR_U32(ctx, 3));
    // 0x90521c: 0xa202004f  sb          $v0, 0x4F($s0)
    ctx->pc = 0x90521cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 79), (uint8_t)GPR_U32(ctx, 2));
    // 0x905220: 0x9207004c  lbu         $a3, 0x4C($s0)
    ctx->pc = 0x905220u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 76)));
    // 0x905224: 0x9206004d  lbu         $a2, 0x4D($s0)
    ctx->pc = 0x905224u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 77)));
    // 0x905228: 0x9203004e  lbu         $v1, 0x4E($s0)
    ctx->pc = 0x905228u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 78)));
    // 0x90522c: 0x9202004f  lbu         $v0, 0x4F($s0)
    ctx->pc = 0x90522cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 79)));
    // 0x905230: 0xa2070048  sb          $a3, 0x48($s0)
    ctx->pc = 0x905230u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 72), (uint8_t)GPR_U32(ctx, 7));
    // 0x905234: 0xa2060049  sb          $a2, 0x49($s0)
    ctx->pc = 0x905234u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 73), (uint8_t)GPR_U32(ctx, 6));
    // 0x905238: 0xa203004a  sb          $v1, 0x4A($s0)
    ctx->pc = 0x905238u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 74), (uint8_t)GPR_U32(ctx, 3));
    // 0x90523c: 0xc0859cc  jal         func_216730
    ctx->pc = 0x90523Cu;
    SET_GPR_U32(ctx, 31, 0x905244u);
    ctx->pc = 0x905240u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x90523Cu;
    // 0x905240: 0xa202004b  sb          $v0, 0x4B($s0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 16), 75), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x216730u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x216730u, 0x90523Cu, 0x905244u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x905244u;
label_905244:
    // 0x905244: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x905244u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x905248: 0xa2020050  sb          $v0, 0x50($s0)
    ctx->pc = 0x905248u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 80), (uint8_t)GPR_U32(ctx, 2));
    // 0x90524c: 0xc085a94  jal         func_216A50
    ctx->pc = 0x90524Cu;
    SET_GPR_U32(ctx, 31, 0x905254u);
    ctx->pc = 0x905250u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x90524Cu;
    // 0x905250: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x216A50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x216A50u, 0x90524Cu, 0x905254u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x905254u;
label_905254:
    // 0x905254: 0xa2020051  sb          $v0, 0x51($s0)
    ctx->pc = 0x905254u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 81), (uint8_t)GPR_U32(ctx, 2));
    // 0x905258: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x905258u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x90525c: 0xa2000053  sb          $zero, 0x53($s0)
    ctx->pc = 0x90525cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 83), (uint8_t)GPR_U32(ctx, 0));
    // 0x905260: 0x2a22008a  slti        $v0, $s1, 0x8A
    ctx->pc = 0x905260u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)138) ? 1 : 0);
    // 0x905264: 0xa2000052  sb          $zero, 0x52($s0)
    ctx->pc = 0x905264u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 82), (uint8_t)GPR_U32(ctx, 0));
    // 0x905268: 0x1440ffb9  bnez        $v0, . + 4 + (-0x47 << 2)
    ctx->pc = 0x905268u;
    {
        const bool branch_taken_0x905268 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x90526Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x905268u;
        // 0x90526c: 0x26100058  addiu       $s0, $s0, 0x58 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 88));
        ctx->in_delay_slot = false;
        if (branch_taken_0x905268) {
            ctx->pc = 0x905150u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_905150;
        }
    }
    ctx->pc = 0x905270u;
    // 0x905270: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x905270u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x905274: 0x3c05009b  lui         $a1, 0x9B
    ctx->pc = 0x905274u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)155 << 16));
    // 0x905278: 0x8c440648  lw          $a0, 0x648($v0)
    ctx->pc = 0x905278u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x510648u));
    // 0x90527c: 0x24a54360  addiu       $a1, $a1, 0x4360
    ctx->pc = 0x90527cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 17248));
    // 0x905280: 0xc06fb52  jal         func_1BED48
    ctx->pc = 0x905280u;
    SET_GPR_U32(ctx, 31, 0x905288u);
    ctx->pc = 0x905284u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x905280u;
    // 0x905284: 0x24062f70  addiu       $a2, $zero, 0x2F70 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 12144));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BED48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BED48u, 0x905280u, 0x905288u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x905288u;
label_905288:
    // 0x905288: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x905288u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x90528c: 0x3c05009d  lui         $a1, 0x9D
    ctx->pc = 0x90528cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)157 << 16));
    // 0x905290: 0x8c44064c  lw          $a0, 0x64C($v0)
    ctx->pc = 0x905290u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x51064Cu));
    // 0x905294: 0x24a59550  addiu       $a1, $a1, -0x6AB0
    ctx->pc = 0x905294u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294939984));
    // 0x905298: 0xc06fb52  jal         func_1BED48
    ctx->pc = 0x905298u;
    SET_GPR_U32(ctx, 31, 0x9052A0u);
    ctx->pc = 0x90529Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x905298u;
    // 0x90529c: 0x2406203c  addiu       $a2, $zero, 0x203C (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8252));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BED48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BED48u, 0x905298u, 0x9052A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x9052A0u;
label_9052a0:
    // 0x9052a0: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x9052a0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x9052a4: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x9052a4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x9052a8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x9052a8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x9052ac: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x9052acu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x9052b0: 0x3e00008  jr          $ra
    ctx->pc = 0x9052B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x9052B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x9052B0u;
        // 0x9052b4: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x9052B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x9052B8u;
    // 0x9052b8: 0x0  nop
    ctx->pc = 0x9052b8u;
    // NOP
    // 0x9052bc: 0x0  nop
    ctx->pc = 0x9052bcu;
    // NOP
    ctx->pc = 0x9052c0u;
}
