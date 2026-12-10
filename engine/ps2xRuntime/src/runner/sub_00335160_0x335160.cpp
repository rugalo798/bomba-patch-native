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

// Function: sub_00335160
// Address: 0x335160 - 0x335300
void sub_00335160_0x335160(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00335160_0x335160");
#endif

    switch (ctx->pc) {
        case 0x335184u: goto label_335184;
        case 0x335190u: goto label_335190;
        case 0x3351a0u: goto label_3351a0;
        case 0x3351b0u: goto label_3351b0;
        case 0x3351d4u: goto label_3351d4;
        case 0x3351ecu: goto label_3351ec;
        case 0x335204u: goto label_335204;
        case 0x33521cu: goto label_33521c;
        case 0x335234u: goto label_335234;
        case 0x33524cu: goto label_33524c;
        case 0x335264u: goto label_335264;
        case 0x33527cu: goto label_33527c;
        case 0x335294u: goto label_335294;
        case 0x3352acu: goto label_3352ac;
        case 0x3352c4u: goto label_3352c4;
        case 0x3352dcu: goto label_3352dc;
        default: break;
    }

    ctx->pc = 0x335160u;

    // 0x335160: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x335160u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x335164: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x335164u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x335168: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x335168u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x33516c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x33516cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x335170: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x335170u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x335174: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x335174u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x335178: 0x90a50006  lbu         $a1, 0x6($a1)
    ctx->pc = 0x335178u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 6)));
    // 0x33517c: 0xc0bc908  jal         func_2F2420
    ctx->pc = 0x33517Cu;
    SET_GPR_U32(ctx, 31, 0x335184u);
    ctx->pc = 0x335180u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33517Cu;
    // 0x335180: 0x27a4003f  addiu       $a0, $sp, 0x3F (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 63));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F2420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F2420u, 0x33517Cu, 0x335184u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x335184u;
label_335184:
    // 0x335184: 0x92050007  lbu         $a1, 0x7($s0)
    ctx->pc = 0x335184u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 7)));
    // 0x335188: 0xc0bc908  jal         func_2F2420
    ctx->pc = 0x335188u;
    SET_GPR_U32(ctx, 31, 0x335190u);
    ctx->pc = 0x33518Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x335188u;
    // 0x33518c: 0x27a4003e  addiu       $a0, $sp, 0x3E (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 62));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F2420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F2420u, 0x335188u, 0x335190u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x335190u;
label_335190:
    // 0x335190: 0x92050003  lbu         $a1, 0x3($s0)
    ctx->pc = 0x335190u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 3)));
    // 0x335194: 0x92060004  lbu         $a2, 0x4($s0)
    ctx->pc = 0x335194u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x335198: 0xc0bcb7c  jal         func_2F2DF0
    ctx->pc = 0x335198u;
    SET_GPR_U32(ctx, 31, 0x3351A0u);
    ctx->pc = 0x33519Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x335198u;
    // 0x33519c: 0x27a40038  addiu       $a0, $sp, 0x38 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 56));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F2DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F2DF0u, 0x335198u, 0x3351A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3351A0u;
label_3351a0:
    // 0x3351a0: 0x92050003  lbu         $a1, 0x3($s0)
    ctx->pc = 0x3351a0u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 3)));
    // 0x3351a4: 0x92060004  lbu         $a2, 0x4($s0)
    ctx->pc = 0x3351a4u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x3351a8: 0xc0bcb68  jal         func_2F2DA0
    ctx->pc = 0x3351A8u;
    SET_GPR_U32(ctx, 31, 0x3351B0u);
    ctx->pc = 0x3351ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3351A8u;
    // 0x3351ac: 0x27a40034  addiu       $a0, $sp, 0x34 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 52));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F2DA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F2DA0u, 0x3351A8u, 0x3351B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3351B0u;
label_3351b0:
    // 0x3351b0: 0x93a2003f  lbu         $v0, 0x3F($sp)
    ctx->pc = 0x3351b0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 63)));
    // 0x3351b4: 0x2302b  sltu        $a2, $zero, $v0
    ctx->pc = 0x3351b4u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x3351b8: 0x10c00003  beqz        $a2, . + 4 + (0x3 << 2)
    ctx->pc = 0x3351B8u;
    {
        const bool branch_taken_0x3351b8 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x3351b8) {
            ctx->pc = 0x3351C8u;
            goto label_3351c8;
        }
    }
    ctx->pc = 0x3351C0u;
    // 0x3351c0: 0x93a2003e  lbu         $v0, 0x3E($sp)
    ctx->pc = 0x3351c0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 62)));
    // 0x3351c4: 0x2302b  sltu        $a2, $zero, $v0
    ctx->pc = 0x3351c4u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_3351c8:
    // 0x3351c8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3351c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3351cc: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x3351CCu;
    SET_GPR_U32(ctx, 31, 0x3351D4u);
    ctx->pc = 0x3351D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3351CCu;
    // 0x3351d0: 0x24050054  addiu       $a1, $zero, 0x54 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 84));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x3351CCu, 0x3351D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3351D4u;
label_3351d4:
    // 0x3351d4: 0x93a2003f  lbu         $v0, 0x3F($sp)
    ctx->pc = 0x3351d4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 63)));
    // 0x3351d8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3351d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3351dc: 0x24050056  addiu       $a1, $zero, 0x56
    ctx->pc = 0x3351dcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 86));
    // 0x3351e0: 0x38420003  xori        $v0, $v0, 0x3
    ctx->pc = 0x3351e0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)3);
    // 0x3351e4: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x3351E4u;
    SET_GPR_U32(ctx, 31, 0x3351ECu);
    ctx->pc = 0x3351E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3351E4u;
    // 0x3351e8: 0x2c460001  sltiu       $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x3351E4u, 0x3351ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3351ECu;
label_3351ec:
    // 0x3351ec: 0x93a2003f  lbu         $v0, 0x3F($sp)
    ctx->pc = 0x3351ecu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 63)));
    // 0x3351f0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3351f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3351f4: 0x24050057  addiu       $a1, $zero, 0x57
    ctx->pc = 0x3351f4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 87));
    // 0x3351f8: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x3351f8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x3351fc: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x3351FCu;
    SET_GPR_U32(ctx, 31, 0x335204u);
    ctx->pc = 0x335200u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3351FCu;
    // 0x335200: 0x2c460001  sltiu       $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x3351FCu, 0x335204u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x335204u;
label_335204:
    // 0x335204: 0x93a2003f  lbu         $v0, 0x3F($sp)
    ctx->pc = 0x335204u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 63)));
    // 0x335208: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x335208u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33520c: 0x24050058  addiu       $a1, $zero, 0x58
    ctx->pc = 0x33520cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 88));
    // 0x335210: 0x38420002  xori        $v0, $v0, 0x2
    ctx->pc = 0x335210u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)2);
    // 0x335214: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x335214u;
    SET_GPR_U32(ctx, 31, 0x33521Cu);
    ctx->pc = 0x335218u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x335214u;
    // 0x335218: 0x2c460001  sltiu       $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x335214u, 0x33521Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33521Cu;
label_33521c:
    // 0x33521c: 0x93a2003f  lbu         $v0, 0x3F($sp)
    ctx->pc = 0x33521cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 63)));
    // 0x335220: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x335220u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x335224: 0x2405005a  addiu       $a1, $zero, 0x5A
    ctx->pc = 0x335224u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 90));
    // 0x335228: 0x38420003  xori        $v0, $v0, 0x3
    ctx->pc = 0x335228u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)3);
    // 0x33522c: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x33522Cu;
    SET_GPR_U32(ctx, 31, 0x335234u);
    ctx->pc = 0x335230u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33522Cu;
    // 0x335230: 0x2c460001  sltiu       $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x33522Cu, 0x335234u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x335234u;
label_335234:
    // 0x335234: 0x93a2003f  lbu         $v0, 0x3F($sp)
    ctx->pc = 0x335234u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 63)));
    // 0x335238: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x335238u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33523c: 0x2405005b  addiu       $a1, $zero, 0x5B
    ctx->pc = 0x33523cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 91));
    // 0x335240: 0x38420002  xori        $v0, $v0, 0x2
    ctx->pc = 0x335240u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)2);
    // 0x335244: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x335244u;
    SET_GPR_U32(ctx, 31, 0x33524Cu);
    ctx->pc = 0x335248u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x335244u;
    // 0x335248: 0x2c460001  sltiu       $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x335244u, 0x33524Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33524Cu;
label_33524c:
    // 0x33524c: 0x92020006  lbu         $v0, 0x6($s0)
    ctx->pc = 0x33524cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 6)));
    // 0x335250: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x335250u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x335254: 0x2405005c  addiu       $a1, $zero, 0x5C
    ctx->pc = 0x335254u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 92));
    // 0x335258: 0x38420009  xori        $v0, $v0, 0x9
    ctx->pc = 0x335258u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)9);
    // 0x33525c: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x33525Cu;
    SET_GPR_U32(ctx, 31, 0x335264u);
    ctx->pc = 0x335260u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33525Cu;
    // 0x335260: 0x2c460001  sltiu       $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x33525Cu, 0x335264u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x335264u;
label_335264:
    // 0x335264: 0x93a2003f  lbu         $v0, 0x3F($sp)
    ctx->pc = 0x335264u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 63)));
    // 0x335268: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x335268u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33526c: 0x2405005e  addiu       $a1, $zero, 0x5E
    ctx->pc = 0x33526cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 94));
    // 0x335270: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x335270u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x335274: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x335274u;
    SET_GPR_U32(ctx, 31, 0x33527Cu);
    ctx->pc = 0x335278u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x335274u;
    // 0x335278: 0x2c460001  sltiu       $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x335274u, 0x33527Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33527Cu;
label_33527c:
    // 0x33527c: 0x93a2003f  lbu         $v0, 0x3F($sp)
    ctx->pc = 0x33527cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 63)));
    // 0x335280: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x335280u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x335284: 0x24050060  addiu       $a1, $zero, 0x60
    ctx->pc = 0x335284u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
    // 0x335288: 0x38420002  xori        $v0, $v0, 0x2
    ctx->pc = 0x335288u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)2);
    // 0x33528c: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x33528Cu;
    SET_GPR_U32(ctx, 31, 0x335294u);
    ctx->pc = 0x335290u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33528Cu;
    // 0x335290: 0x2c460001  sltiu       $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x33528Cu, 0x335294u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x335294u;
label_335294:
    // 0x335294: 0x93a2003f  lbu         $v0, 0x3F($sp)
    ctx->pc = 0x335294u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 63)));
    // 0x335298: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x335298u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33529c: 0x24050061  addiu       $a1, $zero, 0x61
    ctx->pc = 0x33529cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 97));
    // 0x3352a0: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x3352a0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x3352a4: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x3352A4u;
    SET_GPR_U32(ctx, 31, 0x3352ACu);
    ctx->pc = 0x3352A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3352A4u;
    // 0x3352a8: 0x2c460001  sltiu       $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x3352A4u, 0x3352ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3352ACu;
label_3352ac:
    // 0x3352ac: 0x8fa20038  lw          $v0, 0x38($sp)
    ctx->pc = 0x3352acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x3352b0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3352b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3352b4: 0x24050062  addiu       $a1, $zero, 0x62
    ctx->pc = 0x3352b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 98));
    // 0x3352b8: 0x28420055  slti        $v0, $v0, 0x55
    ctx->pc = 0x3352b8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)85) ? 1 : 0);
    // 0x3352bc: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x3352BCu;
    SET_GPR_U32(ctx, 31, 0x3352C4u);
    ctx->pc = 0x3352C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3352BCu;
    // 0x3352c0: 0x38460001  xori        $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x3352BCu, 0x3352C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3352C4u;
label_3352c4:
    // 0x3352c4: 0x8fa20034  lw          $v0, 0x34($sp)
    ctx->pc = 0x3352c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
    // 0x3352c8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3352c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3352cc: 0x24050063  addiu       $a1, $zero, 0x63
    ctx->pc = 0x3352ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 99));
    // 0x3352d0: 0x28420055  slti        $v0, $v0, 0x55
    ctx->pc = 0x3352d0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)85) ? 1 : 0);
    // 0x3352d4: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x3352D4u;
    SET_GPR_U32(ctx, 31, 0x3352DCu);
    ctx->pc = 0x3352D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3352D4u;
    // 0x3352d8: 0x38460001  xori        $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x3352D4u, 0x3352DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3352DCu;
label_3352dc:
    // 0x3352dc: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x3352dcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3352e0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x3352e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3352e4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3352e4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3352e8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x3352e8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3352ec: 0x3e00008  jr          $ra
    ctx->pc = 0x3352ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3352F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3352ECu;
        // 0x3352f0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3352ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3352F4u;
    // 0x3352f4: 0x0  nop
    ctx->pc = 0x3352f4u;
    // NOP
    // 0x3352f8: 0x0  nop
    ctx->pc = 0x3352f8u;
    // NOP
    // 0x3352fc: 0x0  nop
    ctx->pc = 0x3352fcu;
    // NOP
    ctx->pc = 0x335300u;
}
