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

// Function: sub_001A9650
// Address: 0x1a9650 - 0x1a9890
void sub_001A9650_0x1a9650(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001A9650_0x1a9650");
#endif

    switch (ctx->pc) {
        case 0x1a96ecu: goto label_1a96ec;
        case 0x1a9700u: goto label_1a9700;
        case 0x1a9710u: goto label_1a9710;
        case 0x1a9720u: goto label_1a9720;
        case 0x1a9738u: goto label_1a9738;
        case 0x1a9760u: goto label_1a9760;
        case 0x1a9774u: goto label_1a9774;
        case 0x1a9798u: goto label_1a9798;
        case 0x1a97a0u: goto label_1a97a0;
        case 0x1a97acu: goto label_1a97ac;
        case 0x1a97bcu: goto label_1a97bc;
        case 0x1a97d4u: goto label_1a97d4;
        case 0x1a97dcu: goto label_1a97dc;
        case 0x1a97e8u: goto label_1a97e8;
        case 0x1a9818u: goto label_1a9818;
        case 0x1a9828u: goto label_1a9828;
        case 0x1a9830u: goto label_1a9830;
        case 0x1a9840u: goto label_1a9840;
        case 0x1a9854u: goto label_1a9854;
        default: break;
    }

    ctx->pc = 0x1a9650u;

    // 0x1a9650: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x1a9650u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x1a9654: 0x3c025555  lui         $v0, 0x5555
    ctx->pc = 0x1a9654u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21845 << 16));
    // 0x1a9658: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x1a9658u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
    // 0x1a965c: 0x34425556  ori         $v0, $v0, 0x5556
    ctx->pc = 0x1a965cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)21846);
    // 0x1a9660: 0x7fb70080  sq          $s7, 0x80($sp)
    ctx->pc = 0x1a9660u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 23));
    // 0x1a9664: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x1a9664u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1a9668: 0x7fb60070  sq          $s6, 0x70($sp)
    ctx->pc = 0x1a9668u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 22));
    // 0x1a966c: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x1a966cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x1a9670: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x1a9670u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x1a9674: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x1a9674u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a9678: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x1a9678u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x1a967c: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x1a967cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x1a9680: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x1a9680u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x1a9684: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x1a9684u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x1a9688: 0xe7b50004  swc1        $f21, 0x4($sp)
    ctx->pc = 0x1a9688u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x1a968c: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x1a968cu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x1a9690: 0x9086003e  lbu         $a2, 0x3E($a0)
    ctx->pc = 0x1a9690u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 62)));
    // 0x1a9694: 0x90900000  lbu         $s0, 0x0($a0)
    ctx->pc = 0x1a9694u;
    SET_GPR_ZE32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1a9698: 0x460018  mult        $zero, $v0, $a2
    ctx->pc = 0x1a9698u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x1a969c: 0x61fc2  srl         $v1, $a2, 31
    ctx->pc = 0x1a969cu;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 6), 31));
    // 0x1a96a0: 0x0  nop
    ctx->pc = 0x1a96a0u;
    // NOP
    // 0x1a96a4: 0x1010  mfhi        $v0
    ctx->pc = 0x1a96a4u;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x1a96a8: 0x43b021  addu        $s6, $v0, $v1
    ctx->pc = 0x1a96a8u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1a96ac: 0xc5001a  div         $zero, $a2, $a1
    ctx->pc = 0x1a96acu;
    { int32_t divisor = GPR_S32(ctx, 5);    int32_t dividend = GPR_S32(ctx, 6);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x1a96b0: 0xb810  mfhi        $s7
    ctx->pc = 0x1a96b0u;
    SET_GPR_U64(ctx, 23, ctx->hi);
    // 0x1a96b4: 0x8c940010  lw          $s4, 0x10($a0)
    ctx->pc = 0x1a96b4u;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x1a96b8: 0x3c030038  lui         $v1, 0x38
    ctx->pc = 0x1a96b8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)56 << 16));
    // 0x1a96bc: 0x3c020038  lui         $v0, 0x38
    ctx->pc = 0x1a96bcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)56 << 16));
    // 0x1a96c0: 0x2463a710  addiu       $v1, $v1, -0x58F0
    ctx->pc = 0x1a96c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294944528));
    // 0x1a96c4: 0x2442a714  addiu       $v0, $v0, -0x58EC
    ctx->pc = 0x1a96c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294944532));
    // 0x1a96c8: 0x24050070  addiu       $a1, $zero, 0x70
    ctx->pc = 0x1a96c8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 112));
    // 0x1a96cc: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x1a96ccu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1a96d0: 0x1720c0  sll         $a0, $s7, 3
    ctx->pc = 0x1a96d0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 23), 3));
    // 0x1a96d4: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1a96d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1a96d8: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x1a96d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x1a96dc: 0xc4750000  lwc1        $f21, 0x0($v1)
    ctx->pc = 0x1a96dcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x1a96e0: 0xc4540000  lwc1        $f20, 0x0($v0)
    ctx->pc = 0x1a96e0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x1a96e4: 0xc05e444  jal         func_179110
    ctx->pc = 0x1A96E4u;
    SET_GPR_U32(ctx, 31, 0x1A96ECu);
    ctx->pc = 0x1A96E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A96E4u;
    // 0x1a96e8: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x179110u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x179110u, 0x1A96E4u, 0x1A96ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A96ECu;
label_1a96ec:
    // 0x1a96ec: 0x4600ab06  mov.s       $f12, $f21
    ctx->pc = 0x1a96ecu;
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    // 0x1a96f0: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x1a96f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a96f4: 0x4600a346  mov.s       $f13, $f20
    ctx->pc = 0x1a96f4u;
    ctx->f[13] = FPU_MOV_S(ctx->f[20]);
    // 0x1a96f8: 0xc05e3d0  jal         func_178F40
    ctx->pc = 0x1A96F8u;
    SET_GPR_U32(ctx, 31, 0x1A9700u);
    ctx->pc = 0x1A96FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A96F8u;
    // 0x1a96fc: 0x24050070  addiu       $a1, $zero, 0x70 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 112));
    ctx->in_delay_slot = false;
    ctx->pc = 0x178F40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x178F40u, 0x1A96F8u, 0x1A9700u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A9700u;
label_1a9700:
    // 0x1a9700: 0x3c110038  lui         $s1, 0x38
    ctx->pc = 0x1a9700u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)56 << 16));
    // 0x1a9704: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x1a9704u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a9708: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x1a9708u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a970c: 0x2631a700  addiu       $s1, $s1, -0x5900
    ctx->pc = 0x1a970cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294944512));
label_1a9710:
    // 0x1a9710: 0x92a4003e  lbu         $a0, 0x3E($s5)
    ctx->pc = 0x1a9710u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 62)));
    // 0x1a9714: 0x92a5003f  lbu         $a1, 0x3F($s5)
    ctx->pc = 0x1a9714u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 63)));
    // 0x1a9718: 0xc06bd78  jal         func_1AF5E0
    ctx->pc = 0x1A9718u;
    SET_GPR_U32(ctx, 31, 0x1A9720u);
    ctx->pc = 0x1A971Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A9718u;
    // 0x1a971c: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1AF5E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1AF5E0u, 0x1A9718u, 0x1A9720u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A9720u;
label_1a9720:
    // 0x1a9720: 0x92280000  lbu         $t0, 0x0($s1)
    ctx->pc = 0x1a9720u;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x1a9724: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x1a9724u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a9728: 0x26042486  addiu       $a0, $s0, 0x2486
    ctx->pc = 0x1a9728u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 9350));
    // 0x1a972c: 0x324700ff  andi        $a3, $s2, 0xFF
    ctx->pc = 0x1a972cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
    // 0x1a9730: 0xc05e1d8  jal         func_178760
    ctx->pc = 0x1A9730u;
    SET_GPR_U32(ctx, 31, 0x1A9738u);
    ctx->pc = 0x1A9734u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A9730u;
    // 0x1a9734: 0x24050520  addiu       $a1, $zero, 0x520 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1312));
    ctx->in_delay_slot = false;
    ctx->pc = 0x178760u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x178760u, 0x1A9730u, 0x1A9738u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A9738u;
label_1a9738:
    // 0x1a9738: 0x92230000  lbu         $v1, 0x0($s1)
    ctx->pc = 0x1a9738u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x1a973c: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x1a973cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x1a9740: 0x2a620009  slti        $v0, $s3, 0x9
    ctx->pc = 0x1a9740u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)(int32_t)9) ? 1 : 0);
    // 0x1a9744: 0x2431821  addu        $v1, $s2, $v1
    ctx->pc = 0x1a9744u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 3)));
    // 0x1a9748: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x1a9748u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x1a974c: 0x1440fff0  bnez        $v0, . + 4 + (-0x10 << 2)
    ctx->pc = 0x1A974Cu;
    {
        const bool branch_taken_0x1a974c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A9750u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A974Cu;
        // 0x1a9750: 0x307200ff  andi        $s2, $v1, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 18, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a974c) {
            ctx->pc = 0x1A9710u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a9710;
        }
    }
    ctx->pc = 0x1A9754u;
    // 0x1a9754: 0x92a4003e  lbu         $a0, 0x3E($s5)
    ctx->pc = 0x1a9754u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 62)));
    // 0x1a9758: 0xc06bd90  jal         func_1AF640
    ctx->pc = 0x1A9758u;
    SET_GPR_U32(ctx, 31, 0x1A9760u);
    ctx->pc = 0x1A975Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A9758u;
    // 0x1a975c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1AF640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1AF640u, 0x1A9758u, 0x1A9760u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A9760u;
label_1a9760:
    // 0x1a9760: 0x5040001c  beql        $v0, $zero, . + 4 + (0x1C << 2)
    ctx->pc = 0x1A9760u;
    {
        const bool branch_taken_0x1a9760 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a9760) {
            ctx->pc = 0x1A9764u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1A9760u;
            // 0x1a9764: 0x26c40514  addiu       $a0, $s6, 0x514 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 22), 1300));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1A97D4u;
            goto label_1a97d4;
        }
    }
    ctx->pc = 0x1A9768u;
    // 0x1a9768: 0x92a4003e  lbu         $a0, 0x3E($s5)
    ctx->pc = 0x1a9768u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 62)));
    // 0x1a976c: 0xc06bd90  jal         func_1AF640
    ctx->pc = 0x1A976Cu;
    SET_GPR_U32(ctx, 31, 0x1A9774u);
    ctx->pc = 0x1A9770u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A976Cu;
    // 0x1a9770: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1AF640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1AF640u, 0x1A976Cu, 0x1A9774u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A9774u;
label_1a9774:
    // 0x1a9774: 0x3c030039  lui         $v1, 0x39
    ctx->pc = 0x1a9774u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)57 << 16));
    // 0x1a9778: 0x8c6363a4  lw          $v1, 0x63A4($v1)
    ctx->pc = 0x1a9778u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x3963A4u));
    // 0x1a977c: 0x62082a  slt         $at, $v1, $v0
    ctx->pc = 0x1a977cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1a9780: 0x54200007  bnel        $at, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x1A9780u;
    {
        const bool branch_taken_0x1a9780 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x1a9780) {
            ctx->pc = 0x1A9784u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1A9780u;
            // 0x1a9784: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1A97A0u;
            goto label_1a97a0;
        }
    }
    ctx->pc = 0x1A9788u;
    // 0x1a9788: 0x26062486  addiu       $a2, $s0, 0x2486
    ctx->pc = 0x1a9788u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 9350));
    // 0x1a978c: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x1a978cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a9790: 0xc05e4d4  jal         func_179350
    ctx->pc = 0x1A9790u;
    SET_GPR_U32(ctx, 31, 0x1A9798u);
    ctx->pc = 0x1A9794u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A9790u;
    // 0x1a9794: 0x24050070  addiu       $a1, $zero, 0x70 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 112));
    ctx->in_delay_slot = false;
    ctx->pc = 0x179350u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x179350u, 0x1A9790u, 0x1A9798u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A9798u;
label_1a9798:
    // 0x1a9798: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1A9798u;
    {
        const bool branch_taken_0x1a9798 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A979Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A9798u;
        // 0x1a979c: 0x26c60514  addiu       $a2, $s6, 0x514 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 22), 1300));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a9798) {
            ctx->pc = 0x1A97B0u;
            goto label_1a97b0;
        }
    }
    ctx->pc = 0x1A97A0u;
label_1a97a0:
    // 0x1a97a0: 0x24050070  addiu       $a1, $zero, 0x70
    ctx->pc = 0x1a97a0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 112));
    // 0x1a97a4: 0xc05e4d4  jal         func_179350
    ctx->pc = 0x1A97A4u;
    SET_GPR_U32(ctx, 31, 0x1A97ACu);
    ctx->pc = 0x1A97A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A97A4u;
    // 0x1a97a8: 0x2406051f  addiu       $a2, $zero, 0x51F (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1311));
    ctx->in_delay_slot = false;
    ctx->pc = 0x179350u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x179350u, 0x1A97A4u, 0x1A97ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A97ACu;
label_1a97ac:
    // 0x1a97ac: 0x26c60514  addiu       $a2, $s6, 0x514
    ctx->pc = 0x1a97acu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 22), 1300));
label_1a97b0:
    // 0x1a97b0: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x1a97b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a97b4: 0xc05e4dc  jal         func_179370
    ctx->pc = 0x1A97B4u;
    SET_GPR_U32(ctx, 31, 0x1A97BCu);
    ctx->pc = 0x1A97B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A97B4u;
    // 0x1a97b8: 0x24050070  addiu       $a1, $zero, 0x70 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 112));
    ctx->in_delay_slot = false;
    ctx->pc = 0x179370u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x179370u, 0x1A97B4u, 0x1A97BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A97BCu;
label_1a97bc:
    // 0x1a97bc: 0x82830004  lb          $v1, 0x4($s4)
    ctx->pc = 0x1a97bcu;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 20), 4)));
    // 0x1a97c0: 0x28610004  slti        $at, $v1, 0x4
    ctx->pc = 0x1a97c0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x1a97c4: 0x5020001a  beql        $at, $zero, . + 4 + (0x1A << 2)
    ctx->pc = 0x1A97C4u;
    {
        const bool branch_taken_0x1a97c4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a97c4) {
            ctx->pc = 0x1A97C8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1A97C4u;
            // 0x1a97c8: 0x26c70517  addiu       $a3, $s6, 0x517 (Delay Slot)
            SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 22), 1303));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1A9830u;
            goto label_1a9830;
        }
    }
    ctx->pc = 0x1A97CCu;
    // 0x1a97cc: 0x10000022  b           . + 4 + (0x22 << 2)
    ctx->pc = 0x1A97CCu;
    {
        const bool branch_taken_0x1a97cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A97D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A97CCu;
        // 0x1a97d0: 0xdfbf0090  ld          $ra, 0x90($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a97cc) {
            ctx->pc = 0x1A9858u;
            goto label_1a9858;
        }
    }
    ctx->pc = 0x1A97D4u;
label_1a97d4:
    // 0x1a97d4: 0xc050250  jal         func_140940
    ctx->pc = 0x1A97D4u;
    SET_GPR_U32(ctx, 31, 0x1A97DCu);
    ctx->pc = 0x140940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140940u, 0x1A97D4u, 0x1A97DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A97DCu;
label_1a97dc:
    // 0x1a97dc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1a97dcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a97e0: 0xc050250  jal         func_140940
    ctx->pc = 0x1A97E0u;
    SET_GPR_U32(ctx, 31, 0x1A97E8u);
    ctx->pc = 0x1A97E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A97E0u;
    // 0x1a97e4: 0x2404051e  addiu       $a0, $zero, 0x51E (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1310));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140940u, 0x1A97E0u, 0x1A97E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A97E8u;
label_1a97e8:
    // 0x1a97e8: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1a97e8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a97ec: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1a97ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a97f0: 0x171100  sll         $v0, $s7, 4
    ctx->pc = 0x1a97f0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 23), 4));
    // 0x1a97f4: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x1a97f4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a97f8: 0x571821  addu        $v1, $v0, $s7
    ctx->pc = 0x1a97f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 23)));
    // 0x1a97fc: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x1a97fcu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a9800: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x1a9800u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1a9804: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x1a9804u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1a9808: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x1a9808u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x1a980c: 0x2343c  dsll32      $a2, $v0, 16
    ctx->pc = 0x1a980cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1a9810: 0xc0529dc  jal         func_14A770
    ctx->pc = 0x1A9810u;
    SET_GPR_U32(ctx, 31, 0x1A9818u);
    ctx->pc = 0x1A9814u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A9810u;
    // 0x1a9814: 0x6343f  dsra32      $a2, $a2, 16 (Delay Slot)
    SET_GPR_S64(ctx, 6, GPR_S64(ctx, 6) >> (32 + 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14A770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14A770u, 0x1A9810u, 0x1A9818u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A9818u;
label_1a9818:
    // 0x1a9818: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x1a9818u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a981c: 0x24050070  addiu       $a1, $zero, 0x70
    ctx->pc = 0x1a981cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 112));
    // 0x1a9820: 0xc05e4d4  jal         func_179350
    ctx->pc = 0x1A9820u;
    SET_GPR_U32(ctx, 31, 0x1A9828u);
    ctx->pc = 0x1A9824u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A9820u;
    // 0x1a9824: 0x2406051e  addiu       $a2, $zero, 0x51E (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1310));
    ctx->in_delay_slot = false;
    ctx->pc = 0x179350u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x179350u, 0x1A9820u, 0x1A9828u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A9828u;
label_1a9828:
    // 0x1a9828: 0x1000ffe0  b           . + 4 + (-0x20 << 2)
    ctx->pc = 0x1A9828u;
    {
        const bool branch_taken_0x1a9828 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a9828) {
            ctx->pc = 0x1A97ACu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a97ac;
        }
    }
    ctx->pc = 0x1A9830u;
label_1a9830:
    // 0x1a9830: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x1a9830u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a9834: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x1a9834u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1a9838: 0xc05e4bc  jal         func_1792F0
    ctx->pc = 0x1A9838u;
    SET_GPR_U32(ctx, 31, 0x1A9840u);
    ctx->pc = 0x1A983Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A9838u;
    // 0x1a983c: 0x24060070  addiu       $a2, $zero, 0x70 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 112));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1792F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1792F0u, 0x1A9838u, 0x1A9840u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A9840u;
label_1a9840:
    // 0x1a9840: 0x26c70517  addiu       $a3, $s6, 0x517
    ctx->pc = 0x1a9840u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 22), 1303));
    // 0x1a9844: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x1a9844u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a9848: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x1a9848u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1a984c: 0xc05e4bc  jal         func_1792F0
    ctx->pc = 0x1A984Cu;
    SET_GPR_U32(ctx, 31, 0x1A9854u);
    ctx->pc = 0x1A9850u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A984Cu;
    // 0x1a9850: 0x24060070  addiu       $a2, $zero, 0x70 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 112));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1792F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1792F0u, 0x1A984Cu, 0x1A9854u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A9854u;
label_1a9854:
    // 0x1a9854: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x1a9854u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
label_1a9858:
    // 0x1a9858: 0xc7b50004  lwc1        $f21, 0x4($sp)
    ctx->pc = 0x1a9858u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x1a985c: 0x7bb70080  lq          $s7, 0x80($sp)
    ctx->pc = 0x1a985cu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1a9860: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x1a9860u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x1a9864: 0x7bb60070  lq          $s6, 0x70($sp)
    ctx->pc = 0x1a9864u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1a9868: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x1a9868u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1a986c: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x1a986cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1a9870: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x1a9870u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1a9874: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x1a9874u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1a9878: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x1a9878u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1a987c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x1a987cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1a9880: 0x3e00008  jr          $ra
    ctx->pc = 0x1A9880u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A9884u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A9880u;
        // 0x1a9884: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A9880u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A9888u;
    // 0x1a9888: 0x0  nop
    ctx->pc = 0x1a9888u;
    // NOP
    // 0x1a988c: 0x0  nop
    ctx->pc = 0x1a988cu;
    // NOP
    ctx->pc = 0x1a9890u;
}
