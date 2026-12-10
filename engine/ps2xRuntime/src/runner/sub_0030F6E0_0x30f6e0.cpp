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

// Function: sub_0030F6E0
// Address: 0x30f6e0 - 0x30feb0
void sub_0030F6E0_0x30f6e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0030F6E0_0x30f6e0");
#endif

    switch (ctx->pc) {
        case 0x30f730u: goto label_30f730;
        case 0x30f758u: goto label_30f758;
        case 0x30f764u: goto label_30f764;
        case 0x30f76cu: goto label_30f76c;
        case 0x30f77cu: goto label_30f77c;
        case 0x30f794u: goto label_30f794;
        case 0x30f7a0u: goto label_30f7a0;
        case 0x30f7acu: goto label_30f7ac;
        case 0x30f7c0u: goto label_30f7c0;
        case 0x30f7ccu: goto label_30f7cc;
        case 0x30f7e8u: goto label_30f7e8;
        case 0x30f7f8u: goto label_30f7f8;
        case 0x30f814u: goto label_30f814;
        case 0x30f840u: goto label_30f840;
        case 0x30f86cu: goto label_30f86c;
        case 0x30f880u: goto label_30f880;
        case 0x30f8a4u: goto label_30f8a4;
        case 0x30f8b4u: goto label_30f8b4;
        case 0x30f914u: goto label_30f914;
        case 0x30f930u: goto label_30f930;
        case 0x30f940u: goto label_30f940;
        case 0x30f954u: goto label_30f954;
        case 0x30f960u: goto label_30f960;
        case 0x30f964u: goto label_30f964;
        case 0x30f970u: goto label_30f970;
        case 0x30f994u: goto label_30f994;
        case 0x30f9b4u: goto label_30f9b4;
        case 0x30f9c4u: goto label_30f9c4;
        case 0x30f9dcu: goto label_30f9dc;
        case 0x30f9e8u: goto label_30f9e8;
        case 0x30fa08u: goto label_30fa08;
        case 0x30fa1cu: goto label_30fa1c;
        case 0x30fa40u: goto label_30fa40;
        case 0x30fa4cu: goto label_30fa4c;
        case 0x30fa60u: goto label_30fa60;
        case 0x30fa70u: goto label_30fa70;
        case 0x30fa98u: goto label_30fa98;
        case 0x30faa4u: goto label_30faa4;
        case 0x30fab4u: goto label_30fab4;
        case 0x30faecu: goto label_30faec;
        case 0x30fafcu: goto label_30fafc;
        case 0x30fb24u: goto label_30fb24;
        case 0x30fb30u: goto label_30fb30;
        case 0x30fb40u: goto label_30fb40;
        case 0x30fb78u: goto label_30fb78;
        case 0x30fb84u: goto label_30fb84;
        case 0x30fba4u: goto label_30fba4;
        case 0x30fbbcu: goto label_30fbbc;
        case 0x30fbd8u: goto label_30fbd8;
        case 0x30fbe8u: goto label_30fbe8;
        case 0x30fbf8u: goto label_30fbf8;
        case 0x30fc68u: goto label_30fc68;
        case 0x30fc78u: goto label_30fc78;
        case 0x30fca4u: goto label_30fca4;
        case 0x30fcd0u: goto label_30fcd0;
        case 0x30fce0u: goto label_30fce0;
        case 0x30fcf8u: goto label_30fcf8;
        case 0x30fd00u: goto label_30fd00;
        case 0x30fd08u: goto label_30fd08;
        case 0x30fd14u: goto label_30fd14;
        case 0x30fd2cu: goto label_30fd2c;
        case 0x30fd38u: goto label_30fd38;
        case 0x30fd48u: goto label_30fd48;
        case 0x30fd50u: goto label_30fd50;
        case 0x30fd98u: goto label_30fd98;
        case 0x30fda0u: goto label_30fda0;
        case 0x30fdc4u: goto label_30fdc4;
        case 0x30fdccu: goto label_30fdcc;
        case 0x30fdf0u: goto label_30fdf0;
        case 0x30fdf8u: goto label_30fdf8;
        case 0x30fe40u: goto label_30fe40;
        case 0x30fe48u: goto label_30fe48;
        case 0x30fe6cu: goto label_30fe6c;
        case 0x30fe74u: goto label_30fe74;
        default: break;
    }

    ctx->pc = 0x30f6e0u;

    // 0x30f6e0: 0x27bdff00  addiu       $sp, $sp, -0x100
    ctx->pc = 0x30f6e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967040));
    // 0x30f6e4: 0xffbf00a0  sd          $ra, 0xA0($sp)
    ctx->pc = 0x30f6e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 31));
    // 0x30f6e8: 0x27a500fc  addiu       $a1, $sp, 0xFC
    ctx->pc = 0x30f6e8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 252));
    // 0x30f6ec: 0x7fbe0090  sq          $fp, 0x90($sp)
    ctx->pc = 0x30f6ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 30));
    // 0x30f6f0: 0x7fb70080  sq          $s7, 0x80($sp)
    ctx->pc = 0x30f6f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 23));
    // 0x30f6f4: 0x80f02d  daddu       $fp, $a0, $zero
    ctx->pc = 0x30f6f4u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30f6f8: 0x7fb60070  sq          $s6, 0x70($sp)
    ctx->pc = 0x30f6f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 22));
    // 0x30f6fc: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x30f6fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x30f700: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x30f700u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x30f704: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x30f704u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x30f708: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x30f708u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x30f70c: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x30f70cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x30f710: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x30f710u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x30f714: 0xe7b50004  swc1        $f21, 0x4($sp)
    ctx->pc = 0x30f714u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x30f718: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x30f718u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x30f71c: 0x8c91003c  lw          $s1, 0x3C($a0)
    ctx->pc = 0x30f71cu;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 60)));
    // 0x30f720: 0x9624009a  lhu         $a0, 0x9A($s1)
    ctx->pc = 0x30f720u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 154)));
    // 0x30f724: 0x26300074  addiu       $s0, $s1, 0x74
    ctx->pc = 0x30f724u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 116));
    // 0x30f728: 0xc0c38d8  jal         func_30E360
    ctx->pc = 0x30F728u;
    SET_GPR_U32(ctx, 31, 0x30F730u);
    ctx->pc = 0x30F72Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30F728u;
    // 0x30f72c: 0x26150020  addiu       $s5, $s0, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 16), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x30E360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x30E360u, 0x30F728u, 0x30F730u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30F730u;
label_30f730:
    // 0x30f730: 0x8ea20008  lw          $v0, 0x8($s5)
    ctx->pc = 0x30f730u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 8)));
    // 0x30f734: 0x3c010271  lui         $at, 0x271
    ctx->pc = 0x30f734u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)625 << 16));
    // 0x30f738: 0x41082b  sltu        $at, $v0, $at
    ctx->pc = 0x30f738u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 1)) ? 1 : 0);
    // 0x30f73c: 0x50200002  beql        $at, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x30F73Cu;
    {
        const bool branch_taken_0x30f73c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x30f73c) {
            ctx->pc = 0x30F740u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x30F73Cu;
            // 0x30f740: 0x24140002  addiu       $s4, $zero, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x30F748u;
            goto label_30f748;
        }
    }
    ctx->pc = 0x30F744u;
    // 0x30f744: 0x24140001  addiu       $s4, $zero, 0x1
    ctx->pc = 0x30f744u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_30f748:
    // 0x30f748: 0x92a60000  lbu         $a2, 0x0($s5)
    ctx->pc = 0x30f748u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x30f74c: 0x27a400f0  addiu       $a0, $sp, 0xF0
    ctx->pc = 0x30f74cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
    // 0x30f750: 0xc0bc9c0  jal         func_2F2700
    ctx->pc = 0x30F750u;
    SET_GPR_U32(ctx, 31, 0x30F758u);
    ctx->pc = 0x30F754u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30F750u;
    // 0x30f754: 0x27a500f4  addiu       $a1, $sp, 0xF4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 244));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F2700u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F2700u, 0x30F750u, 0x30F758u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30F758u;
label_30f758:
    // 0x30f758: 0x92050004  lbu         $a1, 0x4($s0)
    ctx->pc = 0x30f758u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x30f75c: 0xc0bc9a8  jal         func_2F26A0
    ctx->pc = 0x30F75Cu;
    SET_GPR_U32(ctx, 31, 0x30F764u);
    ctx->pc = 0x30F760u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30F75Cu;
    // 0x30f760: 0x27a400f8  addiu       $a0, $sp, 0xF8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 248));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F26A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F26A0u, 0x30F75Cu, 0x30F764u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30F764u;
label_30f764:
    // 0x30f764: 0xc0bcc1c  jal         func_2F3070
    ctx->pc = 0x30F764u;
    SET_GPR_U32(ctx, 31, 0x30F76Cu);
    ctx->pc = 0x30F768u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30F764u;
    // 0x30f768: 0x92a40000  lbu         $a0, 0x0($s5) (Delay Slot)
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F3070u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F3070u, 0x30F764u, 0x30F76Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30F76Cu;
label_30f76c:
    // 0x30f76c: 0xc7ac00f0  lwc1        $f12, 0xF0($sp)
    ctx->pc = 0x30f76cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 240)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x30f770: 0xc7ad00f4  lwc1        $f13, 0xF4($sp)
    ctx->pc = 0x30f770u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 244)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x30f774: 0xc0c913c  jal         func_3244F0
    ctx->pc = 0x30F774u;
    SET_GPR_U32(ctx, 31, 0x30F77Cu);
    ctx->pc = 0x30F778u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30F774u;
    // 0x30f778: 0x40b02d  daddu       $s6, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3244F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3244F0u, 0x30F774u, 0x30F77Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30F77Cu;
label_30f77c:
    // 0x30f77c: 0x92060004  lbu         $a2, 0x4($s0)
    ctx->pc = 0x30f77cu;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x30f780: 0x40b82d  daddu       $s7, $v0, $zero
    ctx->pc = 0x30f780u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30f784: 0x27a400e8  addiu       $a0, $sp, 0xE8
    ctx->pc = 0x30f784u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 232));
    // 0x30f788: 0x27a500e4  addiu       $a1, $sp, 0xE4
    ctx->pc = 0x30f788u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 228));
    // 0x30f78c: 0xc0bc9c0  jal         func_2F2700
    ctx->pc = 0x30F78Cu;
    SET_GPR_U32(ctx, 31, 0x30F794u);
    ctx->pc = 0x30F790u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30F78Cu;
    // 0x30f790: 0x26120004  addiu       $s2, $s0, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F2700u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F2700u, 0x30F78Cu, 0x30F794u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30F794u;
label_30f794:
    // 0x30f794: 0xc7ad00e4  lwc1        $f13, 0xE4($sp)
    ctx->pc = 0x30f794u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 228)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x30f798: 0xc0c9060  jal         func_324180
    ctx->pc = 0x30F798u;
    SET_GPR_U32(ctx, 31, 0x30F7A0u);
    ctx->pc = 0x30F79Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30F798u;
    // 0x30f79c: 0xc7ac00e8  lwc1        $f12, 0xE8($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 232)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x324180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x324180u, 0x30F798u, 0x30F7A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30F7A0u;
label_30f7a0:
    // 0x30f7a0: 0x50400159  beql        $v0, $zero, . + 4 + (0x159 << 2)
    ctx->pc = 0x30F7A0u;
    {
        const bool branch_taken_0x30f7a0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x30f7a0) {
            ctx->pc = 0x30F7A4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x30F7A0u;
            // 0x30f7a4: 0x92440000  lbu         $a0, 0x0($s2) (Delay Slot)
            SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x30FD08u;
            goto label_30fd08;
        }
    }
    ctx->pc = 0x30F7A8u;
    // 0x30f7a8: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x30f7a8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_30f7ac:
    // 0x30f7ac: 0x27b300b0  addiu       $s3, $sp, 0xB0
    ctx->pc = 0x30f7acu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    // 0x30f7b0: 0x24050018  addiu       $a1, $zero, 0x18
    ctx->pc = 0x30f7b0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x30f7b4: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x30f7b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30f7b8: 0xc0be0e0  jal         func_2F8380
    ctx->pc = 0x30F7B8u;
    SET_GPR_U32(ctx, 31, 0x30F7C0u);
    ctx->pc = 0x30F7BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30F7B8u;
    // 0x30f7bc: 0x27a600ec  addiu       $a2, $sp, 0xEC (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 236));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8380u, 0x30F7B8u, 0x30F7C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30F7C0u;
label_30f7c0:
    // 0x30f7c0: 0x92050004  lbu         $a1, 0x4($s0)
    ctx->pc = 0x30f7c0u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x30f7c4: 0xc0be0b4  jal         func_2F82D0
    ctx->pc = 0x30F7C4u;
    SET_GPR_U32(ctx, 31, 0x30F7CCu);
    ctx->pc = 0x30F7C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30F7C4u;
    // 0x30f7c8: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F82D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F82D0u, 0x30F7C4u, 0x30F7CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30F7CCu;
label_30f7cc:
    // 0x30f7cc: 0x92a2000c  lbu         $v0, 0xC($s5)
    ctx->pc = 0x30f7ccu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 12)));
    // 0x30f7d0: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x30f7d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30f7d4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x30f7d4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30f7d8: 0x3042000f  andi        $v0, $v0, 0xF
    ctx->pc = 0x30f7d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)15);
    // 0x30f7dc: 0x38420003  xori        $v0, $v0, 0x3
    ctx->pc = 0x30f7dcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)3);
    // 0x30f7e0: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x30F7E0u;
    SET_GPR_U32(ctx, 31, 0x30F7E8u);
    ctx->pc = 0x30F7E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30F7E0u;
    // 0x30f7e4: 0x2302b  sltu        $a2, $zero, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x30F7E0u, 0x30F7E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30F7E8u;
label_30f7e8:
    // 0x30f7e8: 0x2563024  and         $a2, $s2, $s6
    ctx->pc = 0x30f7e8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 18) & GPR_U64(ctx, 22));
    // 0x30f7ec: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x30f7ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30f7f0: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x30F7F0u;
    SET_GPR_U32(ctx, 31, 0x30F7F8u);
    ctx->pc = 0x30F7F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30F7F0u;
    // 0x30f7f4: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x30F7F0u, 0x30F7F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30F7F8u;
label_30f7f8:
    // 0x30f7f8: 0x8e220038  lw          $v0, 0x38($s1)
    ctx->pc = 0x30f7f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 56)));
    // 0x30f7fc: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x30f7fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30f800: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x30f800u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x30f804: 0x38420002  xori        $v0, $v0, 0x2
    ctx->pc = 0x30f804u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)2);
    // 0x30f808: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x30f808u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x30f80c: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x30F80Cu;
    SET_GPR_U32(ctx, 31, 0x30F814u);
    ctx->pc = 0x30F810u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30F80Cu;
    // 0x30f810: 0x2423024  and         $a2, $s2, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 18) & GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x30F80Cu, 0x30F814u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30F814u;
label_30f814:
    // 0x30f814: 0x92030005  lbu         $v1, 0x5($s0)
    ctx->pc = 0x30f814u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 5)));
    // 0x30f818: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x30f818u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30f81c: 0x8e220038  lw          $v0, 0x38($s1)
    ctx->pc = 0x30f81cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 56)));
    // 0x30f820: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x30f820u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x30f824: 0x38630010  xori        $v1, $v1, 0x10
    ctx->pc = 0x30f824u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)16);
    // 0x30f828: 0x2c630001  sltiu       $v1, $v1, 0x1
    ctx->pc = 0x30f828u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x30f82c: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x30f82cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x30f830: 0x2431824  and         $v1, $s2, $v1
    ctx->pc = 0x30f830u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 18) & GPR_U64(ctx, 3));
    // 0x30f834: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x30f834u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x30f838: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x30F838u;
    SET_GPR_U32(ctx, 31, 0x30F840u);
    ctx->pc = 0x30F83Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30F838u;
    // 0x30f83c: 0x433024  and         $a2, $v0, $v1 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x30F838u, 0x30F840u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30F840u;
label_30f840:
    // 0x30f840: 0x8e230038  lw          $v1, 0x38($s1)
    ctx->pc = 0x30f840u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 56)));
    // 0x30f844: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x30f844u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30f848: 0x8fa200fc  lw          $v0, 0xFC($sp)
    ctx->pc = 0x30f848u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 252)));
    // 0x30f84c: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x30f84cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x30f850: 0x38630001  xori        $v1, $v1, 0x1
    ctx->pc = 0x30f850u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)1);
    // 0x30f854: 0x2c630001  sltiu       $v1, $v1, 0x1
    ctx->pc = 0x30f854u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x30f858: 0x38420003  xori        $v0, $v0, 0x3
    ctx->pc = 0x30f858u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)3);
    // 0x30f85c: 0x2431824  and         $v1, $s2, $v1
    ctx->pc = 0x30f85cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 18) & GPR_U64(ctx, 3));
    // 0x30f860: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x30f860u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x30f864: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x30F864u;
    SET_GPR_U32(ctx, 31, 0x30F86Cu);
    ctx->pc = 0x30F868u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30F864u;
    // 0x30f868: 0x433024  and         $a2, $v0, $v1 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x30F864u, 0x30F86Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30F86Cu;
label_30f86c:
    // 0x30f86c: 0x92a50000  lbu         $a1, 0x0($s5)
    ctx->pc = 0x30f86cu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x30f870: 0x92160004  lbu         $s6, 0x4($s0)
    ctx->pc = 0x30f870u;
    SET_GPR_ZE32(ctx, 22, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x30f874: 0x8fb100fc  lw          $s1, 0xFC($sp)
    ctx->pc = 0x30f874u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 252)));
    // 0x30f878: 0xc0bc990  jal         func_2F2640
    ctx->pc = 0x30F878u;
    SET_GPR_U32(ctx, 31, 0x30F880u);
    ctx->pc = 0x30F87Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30F878u;
    // 0x30f87c: 0x27a400dc  addiu       $a0, $sp, 0xDC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 220));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F2640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F2640u, 0x30F878u, 0x30F880u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30F880u;
label_30f880:
    // 0x30f880: 0xc7a100dc  lwc1        $f1, 0xDC($sp)
    ctx->pc = 0x30f880u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 220)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x30f884: 0x3c024588  lui         $v0, 0x4588
    ctx->pc = 0x30f884u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17800 << 16));
    // 0x30f888: 0x34426400  ori         $v0, $v0, 0x6400
    ctx->pc = 0x30f888u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)25600);
    // 0x30f88c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x30f88cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x30f890: 0x0  nop
    ctx->pc = 0x30f890u;
    // NOP
    // 0x30f894: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x30f894u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x30f898: 0x4502012b  bc1fl       . + 4 + (0x12B << 2)
    ctx->pc = 0x30F898u;
    {
        const bool branch_taken_0x30f898 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x30f898) {
            ctx->pc = 0x30F89Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x30F898u;
            // 0x30f89c: 0x2c0282d  daddu       $a1, $s6, $zero (Delay Slot)
            SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x30FD48u;
            goto label_30fd48;
        }
    }
    ctx->pc = 0x30F8A0u;
    // 0x30f8a0: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x30f8a0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_30f8a4:
    // 0x30f8a4: 0x2423024  and         $a2, $s2, $v0
    ctx->pc = 0x30f8a4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 18) & GPR_U64(ctx, 2));
    // 0x30f8a8: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x30f8a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30f8ac: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x30F8ACu;
    SET_GPR_U32(ctx, 31, 0x30F8B4u);
    ctx->pc = 0x30F8B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30F8ACu;
    // 0x30f8b0: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x30F8ACu, 0x30F8B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30F8B4u;
label_30f8b4:
    // 0x30f8b4: 0x92a90001  lbu         $t1, 0x1($s5)
    ctx->pc = 0x30f8b4u;
    SET_GPR_ZE32(ctx, 9, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 1)));
    // 0x30f8b8: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x30f8b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30f8bc: 0x8e03001c  lw          $v1, 0x1C($s0)
    ctx->pc = 0x30f8bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
    // 0x30f8c0: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x30f8c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x30f8c4: 0x92020005  lbu         $v0, 0x5($s0)
    ctx->pc = 0x30f8c4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 5)));
    // 0x30f8c8: 0x39270001  xori        $a3, $t1, 0x1
    ctx->pc = 0x30f8c8u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 9) ^ (uint64_t)(uint16_t)1);
    // 0x30f8cc: 0x39260005  xori        $a2, $t1, 0x5
    ctx->pc = 0x30f8ccu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 9) ^ (uint64_t)(uint16_t)5);
    // 0x30f8d0: 0x2ce70001  sltiu       $a3, $a3, 0x1
    ctx->pc = 0x30f8d0u;
    SET_GPR_U64(ctx, 7, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x30f8d4: 0x2cc60001  sltiu       $a2, $a2, 0x1
    ctx->pc = 0x30f8d4u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x30f8d8: 0xe64025  or          $t0, $a3, $a2
    ctx->pc = 0x30f8d8u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 7) | GPR_U64(ctx, 6));
    // 0x30f8dc: 0x38630001  xori        $v1, $v1, 0x1
    ctx->pc = 0x30f8dcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)1);
    // 0x30f8e0: 0x39270002  xori        $a3, $t1, 0x2
    ctx->pc = 0x30f8e0u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 9) ^ (uint64_t)(uint16_t)2);
    // 0x30f8e4: 0x39260004  xori        $a2, $t1, 0x4
    ctx->pc = 0x30f8e4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 9) ^ (uint64_t)(uint16_t)4);
    // 0x30f8e8: 0x2ce70001  sltiu       $a3, $a3, 0x1
    ctx->pc = 0x30f8e8u;
    SET_GPR_U64(ctx, 7, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x30f8ec: 0x2c630001  sltiu       $v1, $v1, 0x1
    ctx->pc = 0x30f8ecu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x30f8f0: 0x2cc60001  sltiu       $a2, $a2, 0x1
    ctx->pc = 0x30f8f0u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x30f8f4: 0xe83825  or          $a3, $a3, $t0
    ctx->pc = 0x30f8f4u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | GPR_U64(ctx, 8));
    // 0x30f8f8: 0x38420010  xori        $v0, $v0, 0x10
    ctx->pc = 0x30f8f8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)16);
    // 0x30f8fc: 0x2431824  and         $v1, $s2, $v1
    ctx->pc = 0x30f8fcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 18) & GPR_U64(ctx, 3));
    // 0x30f900: 0xc73025  or          $a2, $a2, $a3
    ctx->pc = 0x30f900u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | GPR_U64(ctx, 7));
    // 0x30f904: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x30f904u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x30f908: 0x661824  and         $v1, $v1, $a2
    ctx->pc = 0x30f908u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 6));
    // 0x30f90c: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x30F90Cu;
    SET_GPR_U32(ctx, 31, 0x30F914u);
    ctx->pc = 0x30F910u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30F90Cu;
    // 0x30f910: 0x433024  and         $a2, $v0, $v1 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x30F90Cu, 0x30F914u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30F914u;
label_30f914:
    // 0x30f914: 0x8fa200fc  lw          $v0, 0xFC($sp)
    ctx->pc = 0x30f914u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 252)));
    // 0x30f918: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x30f918u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30f91c: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x30f91cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x30f920: 0x38420003  xori        $v0, $v0, 0x3
    ctx->pc = 0x30f920u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)3);
    // 0x30f924: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x30f924u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x30f928: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x30F928u;
    SET_GPR_U32(ctx, 31, 0x30F930u);
    ctx->pc = 0x30F92Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30F928u;
    // 0x30f92c: 0x2423024  and         $a2, $s2, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 18) & GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x30F928u, 0x30F930u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30F930u;
label_30f930:
    // 0x30f930: 0xc7b400f8  lwc1        $f20, 0xF8($sp)
    ctx->pc = 0x30f930u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 248)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x30f934: 0x92b10000  lbu         $s1, 0x0($s5)
    ctx->pc = 0x30f934u;
    SET_GPR_ZE32(ctx, 17, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x30f938: 0xc0bcfc4  jal         func_2F3F10
    ctx->pc = 0x30F938u;
    SET_GPR_U32(ctx, 31, 0x30F940u);
    ctx->pc = 0x30F93Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30F938u;
    // 0x30f93c: 0x92040004  lbu         $a0, 0x4($s0) (Delay Slot)
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F3F10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F3F10u, 0x30F938u, 0x30F940u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30F940u;
label_30f940:
    // 0x30f940: 0x3c024500  lui         $v0, 0x4500
    ctx->pc = 0x30f940u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17664 << 16));
    // 0x30f944: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x30f944u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30f948: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x30f948u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x30f94c: 0xc0bc8f0  jal         func_2F23C0
    ctx->pc = 0x30F94Cu;
    SET_GPR_U32(ctx, 31, 0x30F954u);
    ctx->pc = 0x30F950u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30F94Cu;
    // 0x30f950: 0x46000d40  add.s       $f21, $f1, $f0 (Delay Slot)
    ctx->f[21] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F23C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F23C0u, 0x30F94Cu, 0x30F954u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30F954u;
label_30f954:
    // 0x30f954: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x30f954u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x30f958: 0x5043011a  beql        $v0, $v1, . + 4 + (0x11A << 2)
    ctx->pc = 0x30F958u;
    {
        const bool branch_taken_0x30f958 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x30f958) {
            ctx->pc = 0x30F95Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x30F958u;
            // 0x30f95c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x30FDC4u;
            goto label_30fdc4;
        }
    }
    ctx->pc = 0x30F960u;
label_30f960:
    // 0x30f960: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x30f960u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_30f964:
    // 0x30f964: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x30f964u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30f968: 0xc0be0fc  jal         func_2F83F0
    ctx->pc = 0x30F968u;
    SET_GPR_U32(ctx, 31, 0x30F970u);
    ctx->pc = 0x30F96Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30F968u;
    // 0x30f96c: 0x24050008  addiu       $a1, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F83F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F83F0u, 0x30F968u, 0x30F970u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30F970u;
label_30f970:
    // 0x30f970: 0xc7ac00f0  lwc1        $f12, 0xF0($sp)
    ctx->pc = 0x30f970u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 240)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x30f974: 0x2421824  and         $v1, $s2, $v0
    ctx->pc = 0x30f974u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 18) & GPR_U64(ctx, 2));
    // 0x30f978: 0xc7ae00f4  lwc1        $f14, 0xF4($sp)
    ctx->pc = 0x30f978u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 244)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x30f97c: 0x3c02c5d2  lui         $v0, 0xC5D2
    ctx->pc = 0x30f97cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)50642 << 16));
    // 0x30f980: 0x34426400  ori         $v0, $v0, 0x6400
    ctx->pc = 0x30f980u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)25600);
    // 0x30f984: 0x718824  and         $s1, $v1, $s1
    ctx->pc = 0x30f984u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 3) & GPR_U64(ctx, 17));
    // 0x30f988: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x30f988u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x30f98c: 0xc0c8fe0  jal         func_323F80
    ctx->pc = 0x30F98Cu;
    SET_GPR_U32(ctx, 31, 0x30F994u);
    ctx->pc = 0x30F990u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30F98Cu;
    // 0x30f990: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x323F80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x323F80u, 0x30F98Cu, 0x30F994u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30F994u;
label_30f994:
    // 0x30f994: 0xc7ad00f0  lwc1        $f13, 0xF0($sp)
    ctx->pc = 0x30f994u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 240)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x30f998: 0x518824  and         $s1, $v0, $s1
    ctx->pc = 0x30f998u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & GPR_U64(ctx, 17));
    // 0x30f99c: 0xc7ae00f4  lwc1        $f14, 0xF4($sp)
    ctx->pc = 0x30f99cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 244)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x30f9a0: 0x3c02c61c  lui         $v0, 0xC61C
    ctx->pc = 0x30f9a0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)50716 << 16));
    // 0x30f9a4: 0x34426400  ori         $v0, $v0, 0x6400
    ctx->pc = 0x30f9a4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)25600);
    // 0x30f9a8: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x30f9a8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x30f9ac: 0xc0c8fe0  jal         func_323F80
    ctx->pc = 0x30F9ACu;
    SET_GPR_U32(ctx, 31, 0x30F9B4u);
    ctx->pc = 0x30F9B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30F9ACu;
    // 0x30f9b0: 0x24040004  addiu       $a0, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x323F80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x323F80u, 0x30F9ACu, 0x30F9B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30F9B4u;
label_30f9b4:
    // 0x30f9b4: 0x513024  and         $a2, $v0, $s1
    ctx->pc = 0x30f9b4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & GPR_U64(ctx, 17));
    // 0x30f9b8: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x30f9b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30f9bc: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x30F9BCu;
    SET_GPR_U32(ctx, 31, 0x30F9C4u);
    ctx->pc = 0x30F9C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30F9BCu;
    // 0x30f9c0: 0x24050007  addiu       $a1, $zero, 0x7 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x30F9BCu, 0x30F9C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30F9C4u;
label_30f9c4:
    // 0x30f9c4: 0x3a820001  xori        $v0, $s4, 0x1
    ctx->pc = 0x30f9c4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 20) ^ (uint64_t)(uint16_t)1);
    // 0x30f9c8: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x30f9c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30f9cc: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x30f9ccu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x30f9d0: 0x24050011  addiu       $a1, $zero, 0x11
    ctx->pc = 0x30f9d0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x30f9d4: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x30F9D4u;
    SET_GPR_U32(ctx, 31, 0x30F9DCu);
    ctx->pc = 0x30F9D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30F9D4u;
    // 0x30f9d8: 0x2423024  and         $a2, $s2, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 18) & GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x30F9D4u, 0x30F9DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30F9DCu;
label_30f9dc:
    // 0x30f9dc: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x30f9dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30f9e0: 0xc0be0fc  jal         func_2F83F0
    ctx->pc = 0x30F9E0u;
    SET_GPR_U32(ctx, 31, 0x30F9E8u);
    ctx->pc = 0x30F9E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30F9E0u;
    // 0x30f9e4: 0x24050011  addiu       $a1, $zero, 0x11 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F83F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F83F0u, 0x30F9E0u, 0x30F9E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30F9E8u;
label_30f9e8:
    // 0x30f9e8: 0x2421824  and         $v1, $s2, $v0
    ctx->pc = 0x30f9e8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 18) & GPR_U64(ctx, 2));
    // 0x30f9ec: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x30f9ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30f9f0: 0x92020005  lbu         $v0, 0x5($s0)
    ctx->pc = 0x30f9f0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 5)));
    // 0x30f9f4: 0x2405000a  addiu       $a1, $zero, 0xA
    ctx->pc = 0x30f9f4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x30f9f8: 0x38420010  xori        $v0, $v0, 0x10
    ctx->pc = 0x30f9f8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)16);
    // 0x30f9fc: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x30f9fcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x30fa00: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x30FA00u;
    SET_GPR_U32(ctx, 31, 0x30FA08u);
    ctx->pc = 0x30FA04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30FA00u;
    // 0x30fa04: 0x433024  and         $a2, $v0, $v1 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x30FA00u, 0x30FA08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30FA08u;
label_30fa08:
    // 0x30fa08: 0x92a50000  lbu         $a1, 0x0($s5)
    ctx->pc = 0x30fa08u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x30fa0c: 0x92160004  lbu         $s6, 0x4($s0)
    ctx->pc = 0x30fa0cu;
    SET_GPR_ZE32(ctx, 22, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x30fa10: 0x8fb100fc  lw          $s1, 0xFC($sp)
    ctx->pc = 0x30fa10u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 252)));
    // 0x30fa14: 0xc0bc990  jal         func_2F2640
    ctx->pc = 0x30FA14u;
    SET_GPR_U32(ctx, 31, 0x30FA1Cu);
    ctx->pc = 0x30FA18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30FA14u;
    // 0x30fa18: 0x27a400d0  addiu       $a0, $sp, 0xD0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F2640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F2640u, 0x30FA14u, 0x30FA1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30FA1Cu;
label_30fa1c:
    // 0x30fa1c: 0xc7a100d0  lwc1        $f1, 0xD0($sp)
    ctx->pc = 0x30fa1cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 208)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x30fa20: 0x3c024588  lui         $v0, 0x4588
    ctx->pc = 0x30fa20u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17800 << 16));
    // 0x30fa24: 0x34426400  ori         $v0, $v0, 0x6400
    ctx->pc = 0x30fa24u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)25600);
    // 0x30fa28: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x30fa28u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x30fa2c: 0x0  nop
    ctx->pc = 0x30fa2cu;
    // NOP
    // 0x30fa30: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x30fa30u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x30fa34: 0x450200ee  bc1fl       . + 4 + (0xEE << 2)
    ctx->pc = 0x30FA34u;
    {
        const bool branch_taken_0x30fa34 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x30fa34) {
            ctx->pc = 0x30FA38u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x30FA34u;
            // 0x30fa38: 0x2c0282d  daddu       $a1, $s6, $zero (Delay Slot)
            SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x30FDF0u;
            goto label_30fdf0;
        }
    }
    ctx->pc = 0x30FA3Cu;
    // 0x30fa3c: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x30fa3cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_30fa40:
    // 0x30fa40: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x30fa40u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30fa44: 0xc0be0fc  jal         func_2F83F0
    ctx->pc = 0x30FA44u;
    SET_GPR_U32(ctx, 31, 0x30FA4Cu);
    ctx->pc = 0x30FA48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30FA44u;
    // 0x30fa48: 0x24050011  addiu       $a1, $zero, 0x11 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F83F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F83F0u, 0x30FA44u, 0x30FA4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30FA4Cu;
label_30fa4c:
    // 0x30fa4c: 0x2421024  and         $v0, $s2, $v0
    ctx->pc = 0x30fa4cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) & GPR_U64(ctx, 2));
    // 0x30fa50: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x30fa50u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30fa54: 0x513024  and         $a2, $v0, $s1
    ctx->pc = 0x30fa54u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & GPR_U64(ctx, 17));
    // 0x30fa58: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x30FA58u;
    SET_GPR_U32(ctx, 31, 0x30FA60u);
    ctx->pc = 0x30FA5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30FA58u;
    // 0x30fa5c: 0x2405000b  addiu       $a1, $zero, 0xB (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x30FA58u, 0x30FA60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30FA60u;
label_30fa60:
    // 0x30fa60: 0x8fb100fc  lw          $s1, 0xFC($sp)
    ctx->pc = 0x30fa60u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 252)));
    // 0x30fa64: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x30fa64u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30fa68: 0xc0be0fc  jal         func_2F83F0
    ctx->pc = 0x30FA68u;
    SET_GPR_U32(ctx, 31, 0x30FA70u);
    ctx->pc = 0x30FA6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30FA68u;
    // 0x30fa6c: 0x24050011  addiu       $a1, $zero, 0x11 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F83F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F83F0u, 0x30FA68u, 0x30FA70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30FA70u;
label_30fa70:
    // 0x30fa70: 0x2423024  and         $a2, $s2, $v0
    ctx->pc = 0x30fa70u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 18) & GPR_U64(ctx, 2));
    // 0x30fa74: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x30fa74u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30fa78: 0x3a220004  xori        $v0, $s1, 0x4
    ctx->pc = 0x30fa78u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) ^ (uint64_t)(uint16_t)4);
    // 0x30fa7c: 0x2405000d  addiu       $a1, $zero, 0xD
    ctx->pc = 0x30fa7cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x30fa80: 0x2c430001  sltiu       $v1, $v0, 0x1
    ctx->pc = 0x30fa80u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x30fa84: 0x3a220005  xori        $v0, $s1, 0x5
    ctx->pc = 0x30fa84u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) ^ (uint64_t)(uint16_t)5);
    // 0x30fa88: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x30fa88u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x30fa8c: 0x621025  or          $v0, $v1, $v0
    ctx->pc = 0x30fa8cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x30fa90: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x30FA90u;
    SET_GPR_U32(ctx, 31, 0x30FA98u);
    ctx->pc = 0x30FA94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30FA90u;
    // 0x30fa94: 0x463024  and         $a2, $v0, $a2 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & GPR_U64(ctx, 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x30FA90u, 0x30FA98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30FA98u;
label_30fa98:
    // 0x30fa98: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x30fa98u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30fa9c: 0xc0be0fc  jal         func_2F83F0
    ctx->pc = 0x30FA9Cu;
    SET_GPR_U32(ctx, 31, 0x30FAA4u);
    ctx->pc = 0x30FAA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30FA9Cu;
    // 0x30faa0: 0x24050011  addiu       $a1, $zero, 0x11 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F83F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F83F0u, 0x30FA9Cu, 0x30FAA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30FAA4u;
label_30faa4:
    // 0x30faa4: 0x2428824  and         $s1, $s2, $v0
    ctx->pc = 0x30faa4u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 18) & GPR_U64(ctx, 2));
    // 0x30faa8: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x30faa8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30faac: 0xc0be0fc  jal         func_2F83F0
    ctx->pc = 0x30FAACu;
    SET_GPR_U32(ctx, 31, 0x30FAB4u);
    ctx->pc = 0x30FAB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30FAACu;
    // 0x30fab0: 0x2405000d  addiu       $a1, $zero, 0xD (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F83F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F83F0u, 0x30FAACu, 0x30FAB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30FAB4u;
label_30fab4:
    // 0x30fab4: 0xc7a100f4  lwc1        $f1, 0xF4($sp)
    ctx->pc = 0x30fab4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 244)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x30fab8: 0x2222024  and         $a0, $s1, $v0
    ctx->pc = 0x30fab8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) & GPR_U64(ctx, 2));
    // 0x30fabc: 0x3c0245a1  lui         $v0, 0x45A1
    ctx->pc = 0x30fabcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17825 << 16));
    // 0x30fac0: 0x34424000  ori         $v0, $v0, 0x4000
    ctx->pc = 0x30fac0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16384);
    // 0x30fac4: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x30fac4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x30fac8: 0x0  nop
    ctx->pc = 0x30fac8u;
    // NOP
    // 0x30facc: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x30faccu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x30fad0: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x30FAD0u;
    {
        const bool branch_taken_0x30fad0 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x30FAD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30FAD0u;
        // 0x30fad4: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30fad0) {
            ctx->pc = 0x30FADCu;
            goto label_30fadc;
        }
    }
    ctx->pc = 0x30FAD8u;
    // 0x30fad8: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x30fad8u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_30fadc:
    // 0x30fadc: 0x643024  and         $a2, $v1, $a0
    ctx->pc = 0x30fadcu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) & GPR_U64(ctx, 4));
    // 0x30fae0: 0x2405000c  addiu       $a1, $zero, 0xC
    ctx->pc = 0x30fae0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x30fae4: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x30FAE4u;
    SET_GPR_U32(ctx, 31, 0x30FAECu);
    ctx->pc = 0x30FAE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30FAE4u;
    // 0x30fae8: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x30FAE4u, 0x30FAECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30FAECu;
label_30faec:
    // 0x30faec: 0x8fb100fc  lw          $s1, 0xFC($sp)
    ctx->pc = 0x30faecu;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 252)));
    // 0x30faf0: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x30faf0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30faf4: 0xc0be0fc  jal         func_2F83F0
    ctx->pc = 0x30FAF4u;
    SET_GPR_U32(ctx, 31, 0x30FAFCu);
    ctx->pc = 0x30FAF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30FAF4u;
    // 0x30faf8: 0x24050011  addiu       $a1, $zero, 0x11 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F83F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F83F0u, 0x30FAF4u, 0x30FAFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30FAFCu;
label_30fafc:
    // 0x30fafc: 0x2423024  and         $a2, $s2, $v0
    ctx->pc = 0x30fafcu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 18) & GPR_U64(ctx, 2));
    // 0x30fb00: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x30fb00u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30fb04: 0x3a220002  xori        $v0, $s1, 0x2
    ctx->pc = 0x30fb04u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) ^ (uint64_t)(uint16_t)2);
    // 0x30fb08: 0x2405000f  addiu       $a1, $zero, 0xF
    ctx->pc = 0x30fb08u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x30fb0c: 0x2c430001  sltiu       $v1, $v0, 0x1
    ctx->pc = 0x30fb0cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x30fb10: 0x3a220001  xori        $v0, $s1, 0x1
    ctx->pc = 0x30fb10u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) ^ (uint64_t)(uint16_t)1);
    // 0x30fb14: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x30fb14u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x30fb18: 0x621025  or          $v0, $v1, $v0
    ctx->pc = 0x30fb18u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x30fb1c: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x30FB1Cu;
    SET_GPR_U32(ctx, 31, 0x30FB24u);
    ctx->pc = 0x30FB20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30FB1Cu;
    // 0x30fb20: 0x463024  and         $a2, $v0, $a2 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & GPR_U64(ctx, 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x30FB1Cu, 0x30FB24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30FB24u;
label_30fb24:
    // 0x30fb24: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x30fb24u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30fb28: 0xc0be0fc  jal         func_2F83F0
    ctx->pc = 0x30FB28u;
    SET_GPR_U32(ctx, 31, 0x30FB30u);
    ctx->pc = 0x30FB2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30FB28u;
    // 0x30fb2c: 0x24050011  addiu       $a1, $zero, 0x11 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F83F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F83F0u, 0x30FB28u, 0x30FB30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30FB30u;
label_30fb30:
    // 0x30fb30: 0x2428824  and         $s1, $s2, $v0
    ctx->pc = 0x30fb30u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 18) & GPR_U64(ctx, 2));
    // 0x30fb34: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x30fb34u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30fb38: 0xc0be0fc  jal         func_2F83F0
    ctx->pc = 0x30FB38u;
    SET_GPR_U32(ctx, 31, 0x30FB40u);
    ctx->pc = 0x30FB3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30FB38u;
    // 0x30fb3c: 0x2405000f  addiu       $a1, $zero, 0xF (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F83F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F83F0u, 0x30FB38u, 0x30FB40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30FB40u;
label_30fb40:
    // 0x30fb40: 0xc7a100f4  lwc1        $f1, 0xF4($sp)
    ctx->pc = 0x30fb40u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 244)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x30fb44: 0x2222024  and         $a0, $s1, $v0
    ctx->pc = 0x30fb44u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) & GPR_U64(ctx, 2));
    // 0x30fb48: 0x3c02c5a1  lui         $v0, 0xC5A1
    ctx->pc = 0x30fb48u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)50593 << 16));
    // 0x30fb4c: 0x34424000  ori         $v0, $v0, 0x4000
    ctx->pc = 0x30fb4cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16384);
    // 0x30fb50: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x30fb50u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x30fb54: 0x0  nop
    ctx->pc = 0x30fb54u;
    // NOP
    // 0x30fb58: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x30fb58u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x30fb5c: 0x45010002  bc1t        . + 4 + (0x2 << 2)
    ctx->pc = 0x30FB5Cu;
    {
        const bool branch_taken_0x30fb5c = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x30FB60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30FB5Cu;
        // 0x30fb60: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30fb5c) {
            ctx->pc = 0x30FB68u;
            goto label_30fb68;
        }
    }
    ctx->pc = 0x30FB64u;
    // 0x30fb64: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x30fb64u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_30fb68:
    // 0x30fb68: 0x643024  and         $a2, $v1, $a0
    ctx->pc = 0x30fb68u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) & GPR_U64(ctx, 4));
    // 0x30fb6c: 0x2405000e  addiu       $a1, $zero, 0xE
    ctx->pc = 0x30fb6cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x30fb70: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x30FB70u;
    SET_GPR_U32(ctx, 31, 0x30FB78u);
    ctx->pc = 0x30FB74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30FB70u;
    // 0x30fb74: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x30FB70u, 0x30FB78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30FB78u;
label_30fb78:
    // 0x30fb78: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x30fb78u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30fb7c: 0xc0be0fc  jal         func_2F83F0
    ctx->pc = 0x30FB7Cu;
    SET_GPR_U32(ctx, 31, 0x30FB84u);
    ctx->pc = 0x30FB80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30FB7Cu;
    // 0x30fb80: 0x24050011  addiu       $a1, $zero, 0x11 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F83F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F83F0u, 0x30FB7Cu, 0x30FB84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30FB84u;
label_30fb84:
    // 0x30fb84: 0x2421824  and         $v1, $s2, $v0
    ctx->pc = 0x30fb84u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 18) & GPR_U64(ctx, 2));
    // 0x30fb88: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x30fb88u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30fb8c: 0x8fa200fc  lw          $v0, 0xFC($sp)
    ctx->pc = 0x30fb8cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 252)));
    // 0x30fb90: 0x24050010  addiu       $a1, $zero, 0x10
    ctx->pc = 0x30fb90u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x30fb94: 0x401026  xor         $v0, $v0, $zero
    ctx->pc = 0x30fb94u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 0));
    // 0x30fb98: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x30fb98u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x30fb9c: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x30FB9Cu;
    SET_GPR_U32(ctx, 31, 0x30FBA4u);
    ctx->pc = 0x30FBA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30FB9Cu;
    // 0x30fba0: 0x433024  and         $a2, $v0, $v1 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x30FB9Cu, 0x30FBA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30FBA4u;
label_30fba4:
    // 0x30fba4: 0x3a820002  xori        $v0, $s4, 0x2
    ctx->pc = 0x30fba4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 20) ^ (uint64_t)(uint16_t)2);
    // 0x30fba8: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x30fba8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30fbac: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x30fbacu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x30fbb0: 0x24050012  addiu       $a1, $zero, 0x12
    ctx->pc = 0x30fbb0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x30fbb4: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x30FBB4u;
    SET_GPR_U32(ctx, 31, 0x30FBBCu);
    ctx->pc = 0x30FBB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30FBB4u;
    // 0x30fbb8: 0x2423024  and         $a2, $s2, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 18) & GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x30FBB4u, 0x30FBBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30FBBCu;
label_30fbbc:
    // 0x30fbbc: 0x8fa200fc  lw          $v0, 0xFC($sp)
    ctx->pc = 0x30fbbcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 252)));
    // 0x30fbc0: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x30fbc0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30fbc4: 0x24050013  addiu       $a1, $zero, 0x13
    ctx->pc = 0x30fbc4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    // 0x30fbc8: 0x401026  xor         $v0, $v0, $zero
    ctx->pc = 0x30fbc8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 0));
    // 0x30fbcc: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x30fbccu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x30fbd0: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x30FBD0u;
    SET_GPR_U32(ctx, 31, 0x30FBD8u);
    ctx->pc = 0x30FBD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30FBD0u;
    // 0x30fbd4: 0x2423024  and         $a2, $s2, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 18) & GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x30FBD0u, 0x30FBD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30FBD8u;
label_30fbd8:
    // 0x30fbd8: 0x92050004  lbu         $a1, 0x4($s0)
    ctx->pc = 0x30fbd8u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x30fbdc: 0x92b10000  lbu         $s1, 0x0($s5)
    ctx->pc = 0x30fbdcu;
    SET_GPR_ZE32(ctx, 17, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x30fbe0: 0xc0bc990  jal         func_2F2640
    ctx->pc = 0x30FBE0u;
    SET_GPR_U32(ctx, 31, 0x30FBE8u);
    ctx->pc = 0x30FBE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30FBE0u;
    // 0x30fbe4: 0x27a400c8  addiu       $a0, $sp, 0xC8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 200));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F2640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F2640u, 0x30FBE0u, 0x30FBE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30FBE8u;
label_30fbe8:
    // 0x30fbe8: 0x27b000cc  addiu       $s0, $sp, 0xCC
    ctx->pc = 0x30fbe8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 204));
    // 0x30fbec: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x30fbecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30fbf0: 0xc0bc990  jal         func_2F2640
    ctx->pc = 0x30FBF0u;
    SET_GPR_U32(ctx, 31, 0x30FBF8u);
    ctx->pc = 0x30FBF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30FBF0u;
    // 0x30fbf4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F2640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F2640u, 0x30FBF0u, 0x30FBF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30FBF8u;
label_30fbf8:
    // 0x30fbf8: 0xc6030000  lwc1        $f3, 0x0($s0)
    ctx->pc = 0x30fbf8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x30fbfc: 0xc7a200c8  lwc1        $f2, 0xC8($sp)
    ctx->pc = 0x30fbfcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 200)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x30fc00: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x30fc00u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x30fc04: 0x46031042  mul.s       $f1, $f2, $f3
    ctx->pc = 0x30fc04u;
    ctx->f[1] = FPU_MUL_S(ctx->f[2], ctx->f[3]);
    // 0x30fc08: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x30fc08u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x30fc0c: 0x45000097  bc1f        . + 4 + (0x97 << 2)
    ctx->pc = 0x30FC0Cu;
    {
        const bool branch_taken_0x30fc0c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x30fc0c) {
            ctx->pc = 0x30FE6Cu;
            goto label_30fe6c;
        }
    }
    ctx->pc = 0x30FC14u;
    // 0x30fc14: 0x46001045  abs.s       $f1, $f2
    ctx->pc = 0x30fc14u;
    ctx->f[1] = FPU_ABS_S(ctx->f[2]);
    // 0x30fc18: 0x3c0245a1  lui         $v0, 0x45A1
    ctx->pc = 0x30fc18u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17825 << 16));
    // 0x30fc1c: 0x34424000  ori         $v0, $v0, 0x4000
    ctx->pc = 0x30fc1cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16384);
    // 0x30fc20: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x30fc20u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x30fc24: 0x0  nop
    ctx->pc = 0x30fc24u;
    // NOP
    // 0x30fc28: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x30fc28u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x30fc2c: 0x45010005  bc1t        . + 4 + (0x5 << 2)
    ctx->pc = 0x30FC2Cu;
    {
        const bool branch_taken_0x30fc2c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x30fc2c) {
            ctx->pc = 0x30FC44u;
            goto label_30fc44;
        }
    }
    ctx->pc = 0x30FC34u;
    // 0x30fc34: 0x46001845  abs.s       $f1, $f3
    ctx->pc = 0x30fc34u;
    ctx->f[1] = FPU_ABS_S(ctx->f[3]);
    // 0x30fc38: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x30fc38u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x30fc3c: 0x45000009  bc1f        . + 4 + (0x9 << 2)
    ctx->pc = 0x30FC3Cu;
    {
        const bool branch_taken_0x30fc3c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x30fc3c) {
            ctx->pc = 0x30FC64u;
            goto label_30fc64;
        }
    }
    ctx->pc = 0x30FC44u;
label_30fc44:
    // 0x30fc44: 0x46031001  sub.s       $f0, $f2, $f3
    ctx->pc = 0x30fc44u;
    ctx->f[0] = FPU_SUB_S(ctx->f[2], ctx->f[3]);
    // 0x30fc48: 0x46000045  abs.s       $f1, $f0
    ctx->pc = 0x30fc48u;
    ctx->f[1] = FPU_ABS_S(ctx->f[0]);
    // 0x30fc4c: 0x3c024614  lui         $v0, 0x4614
    ctx->pc = 0x30fc4cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17940 << 16));
    // 0x30fc50: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x30fc50u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x30fc54: 0x0  nop
    ctx->pc = 0x30fc54u;
    // NOP
    // 0x30fc58: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x30fc58u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x30fc5c: 0x45010083  bc1t        . + 4 + (0x83 << 2)
    ctx->pc = 0x30FC5Cu;
    {
        const bool branch_taken_0x30fc5c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x30fc5c) {
            ctx->pc = 0x30FE6Cu;
            goto label_30fe6c;
        }
    }
    ctx->pc = 0x30FC64u;
label_30fc64:
    // 0x30fc64: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x30fc64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_30fc68:
    // 0x30fc68: 0x2423024  and         $a2, $s2, $v0
    ctx->pc = 0x30fc68u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 18) & GPR_U64(ctx, 2));
    // 0x30fc6c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x30fc6cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30fc70: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x30FC70u;
    SET_GPR_U32(ctx, 31, 0x30FC78u);
    ctx->pc = 0x30FC74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30FC70u;
    // 0x30fc74: 0x24050014  addiu       $a1, $zero, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x30FC70u, 0x30FC78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30FC78u;
label_30fc78:
    // 0x30fc78: 0x8fa200fc  lw          $v0, 0xFC($sp)
    ctx->pc = 0x30fc78u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 252)));
    // 0x30fc7c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x30fc7cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30fc80: 0x24050015  addiu       $a1, $zero, 0x15
    ctx->pc = 0x30fc80u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x30fc84: 0x38430004  xori        $v1, $v0, 0x4
    ctx->pc = 0x30fc84u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)4);
    // 0x30fc88: 0x38420005  xori        $v0, $v0, 0x5
    ctx->pc = 0x30fc88u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)5);
    // 0x30fc8c: 0x2c630001  sltiu       $v1, $v1, 0x1
    ctx->pc = 0x30fc8cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x30fc90: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x30fc90u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x30fc94: 0x621025  or          $v0, $v1, $v0
    ctx->pc = 0x30fc94u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x30fc98: 0x2421024  and         $v0, $s2, $v0
    ctx->pc = 0x30fc98u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) & GPR_U64(ctx, 2));
    // 0x30fc9c: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x30FC9Cu;
    SET_GPR_U32(ctx, 31, 0x30FCA4u);
    ctx->pc = 0x30FCA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30FC9Cu;
    // 0x30fca0: 0x2e23024  and         $a2, $s7, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 23) & GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x30FC9Cu, 0x30FCA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30FCA4u;
label_30fca4:
    // 0x30fca4: 0x8fa200fc  lw          $v0, 0xFC($sp)
    ctx->pc = 0x30fca4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 252)));
    // 0x30fca8: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x30fca8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30fcac: 0x24050016  addiu       $a1, $zero, 0x16
    ctx->pc = 0x30fcacu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    // 0x30fcb0: 0x38430002  xori        $v1, $v0, 0x2
    ctx->pc = 0x30fcb0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)2);
    // 0x30fcb4: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x30fcb4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x30fcb8: 0x2c630001  sltiu       $v1, $v1, 0x1
    ctx->pc = 0x30fcb8u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x30fcbc: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x30fcbcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x30fcc0: 0x621025  or          $v0, $v1, $v0
    ctx->pc = 0x30fcc0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x30fcc4: 0x2421024  and         $v0, $s2, $v0
    ctx->pc = 0x30fcc4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) & GPR_U64(ctx, 2));
    // 0x30fcc8: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x30FCC8u;
    SET_GPR_U32(ctx, 31, 0x30FCD0u);
    ctx->pc = 0x30FCCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30FCC8u;
    // 0x30fccc: 0x2e23024  and         $a2, $s7, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 23) & GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x30FCC8u, 0x30FCD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30FCD0u;
label_30fcd0:
    // 0x30fcd0: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x30fcd0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30fcd4: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x30fcd4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x30fcd8: 0xc0c5c28  jal         func_3170A0
    ctx->pc = 0x30FCD8u;
    SET_GPR_U32(ctx, 31, 0x30FCE0u);
    ctx->pc = 0x30FCDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30FCD8u;
    // 0x30fcdc: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3170A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3170A0u, 0x30FCD8u, 0x30FCE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30FCE0u;
label_30fce0:
    // 0x30fce0: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x30FCE0u;
    {
        const bool branch_taken_0x30fce0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x30fce0) {
            ctx->pc = 0x30FCF8u;
            goto label_30fcf8;
        }
    }
    ctx->pc = 0x30FCE8u;
    // 0x30fce8: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x30fce8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x30fcec: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x30fcecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x30fcf0: 0xc0c70b0  jal         func_31C2C0
    ctx->pc = 0x30FCF0u;
    SET_GPR_U32(ctx, 31, 0x30FCF8u);
    ctx->pc = 0x30FCF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30FCF0u;
    // 0x30fcf4: 0x3444000c  ori         $a0, $v0, 0xC (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)12);
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C2C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C2C0u, 0x30FCF0u, 0x30FCF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30FCF8u;
label_30fcf8:
    // 0x30fcf8: 0xc0c7164  jal         func_31C590
    ctx->pc = 0x30FCF8u;
    SET_GPR_U32(ctx, 31, 0x30FD00u);
    ctx->pc = 0x30FCFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30FCF8u;
    // 0x30fcfc: 0x3c0202d  daddu       $a0, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C590u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C590u, 0x30FCF8u, 0x30FD00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30FD00u;
label_30fd00:
    // 0x30fd00: 0x1000005c  b           . + 4 + (0x5C << 2)
    ctx->pc = 0x30FD00u;
    {
        const bool branch_taken_0x30fd00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30FD04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30FD00u;
        // 0x30fd04: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30fd00) {
            ctx->pc = 0x30FE74u;
            goto label_30fe74;
        }
    }
    ctx->pc = 0x30FD08u;
label_30fd08:
    // 0x30fd08: 0xc7ad00e4  lwc1        $f13, 0xE4($sp)
    ctx->pc = 0x30fd08u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 228)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x30fd0c: 0xc0c902c  jal         func_3240B0
    ctx->pc = 0x30FD0Cu;
    SET_GPR_U32(ctx, 31, 0x30FD14u);
    ctx->pc = 0x30FD10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30FD0Cu;
    // 0x30fd10: 0xc7ac00e8  lwc1        $f12, 0xE8($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 232)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x3240B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3240B0u, 0x30FD0Cu, 0x30FD14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30FD14u;
label_30fd14:
    // 0x30fd14: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x30FD14u;
    {
        const bool branch_taken_0x30fd14 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x30fd14) {
            ctx->pc = 0x30FD2Cu;
            goto label_30fd2c;
        }
    }
    ctx->pc = 0x30FD1Cu;
    // 0x30fd1c: 0x16c00003  bnez        $s6, . + 4 + (0x3 << 2)
    ctx->pc = 0x30FD1Cu;
    {
        const bool branch_taken_0x30fd1c = (GPR_U64(ctx, 22) != GPR_U64(ctx, 0));
        if (branch_taken_0x30fd1c) {
            ctx->pc = 0x30FD2Cu;
            goto label_30fd2c;
        }
    }
    ctx->pc = 0x30FD24u;
    // 0x30fd24: 0x1000fea1  b           . + 4 + (-0x15F << 2)
    ctx->pc = 0x30FD24u;
    {
        const bool branch_taken_0x30fd24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30FD28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30FD24u;
        // 0x30fd28: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30fd24) {
            ctx->pc = 0x30F7ACu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_30f7ac;
        }
    }
    ctx->pc = 0x30FD2Cu;
label_30fd2c:
    // 0x30fd2c: 0xc7ad00e4  lwc1        $f13, 0xE4($sp)
    ctx->pc = 0x30fd2cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 228)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x30fd30: 0xc0c8fa0  jal         func_323E80
    ctx->pc = 0x30FD30u;
    SET_GPR_U32(ctx, 31, 0x30FD38u);
    ctx->pc = 0x30FD34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30FD30u;
    // 0x30fd34: 0xc7ac00e8  lwc1        $f12, 0xE8($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 232)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x323E80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x323E80u, 0x30FD30u, 0x30FD38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30FD38u;
label_30fd38:
    // 0x30fd38: 0x5040fe9c  beql        $v0, $zero, . + 4 + (-0x164 << 2)
    ctx->pc = 0x30FD38u;
    {
        const bool branch_taken_0x30fd38 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x30fd38) {
            ctx->pc = 0x30FD3Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x30FD38u;
            // 0x30fd3c: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x30F7ACu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_30f7ac;
        }
    }
    ctx->pc = 0x30FD40u;
    // 0x30fd40: 0x1000fe9a  b           . + 4 + (-0x166 << 2)
    ctx->pc = 0x30FD40u;
    {
        const bool branch_taken_0x30fd40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30FD44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30FD40u;
        // 0x30fd44: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30fd40) {
            ctx->pc = 0x30F7ACu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_30f7ac;
        }
    }
    ctx->pc = 0x30FD48u;
label_30fd48:
    // 0x30fd48: 0xc0bc990  jal         func_2F2640
    ctx->pc = 0x30FD48u;
    SET_GPR_U32(ctx, 31, 0x30FD50u);
    ctx->pc = 0x30FD4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30FD48u;
    // 0x30fd4c: 0x27a400e0  addiu       $a0, $sp, 0xE0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F2640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F2640u, 0x30FD48u, 0x30FD50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30FD50u;
label_30fd50:
    // 0x30fd50: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x30fd50u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x30fd54: 0x0  nop
    ctx->pc = 0x30fd54u;
    // NOP
    // 0x30fd58: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x30fd58u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x30fd5c: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x30fd5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x30fd60: 0x1222000f  beq         $s1, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x30FD60u;
    {
        const bool branch_taken_0x30fd60 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x30FD64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30FD60u;
        // 0x30fd64: 0xe7a100e0  swc1        $f1, 0xE0($sp) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 224), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x30fd60) {
            ctx->pc = 0x30FDA0u;
            goto label_30fda0;
        }
    }
    ctx->pc = 0x30FD68u;
    // 0x30fd68: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x30fd68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x30fd6c: 0x1622000a  bne         $s1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x30FD6Cu;
    {
        const bool branch_taken_0x30fd6c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        if (branch_taken_0x30fd6c) {
            ctx->pc = 0x30FD98u;
            goto label_30fd98;
        }
    }
    ctx->pc = 0x30FD74u;
    // 0x30fd74: 0x3c0245b6  lui         $v0, 0x45B6
    ctx->pc = 0x30fd74u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17846 << 16));
    // 0x30fd78: 0x3442c371  ori         $v0, $v0, 0xC371
    ctx->pc = 0x30fd78u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)50033);
    // 0x30fd7c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x30fd7cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x30fd80: 0x0  nop
    ctx->pc = 0x30fd80u;
    // NOP
    // 0x30fd84: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x30fd84u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x30fd88: 0x45010003  bc1t        . + 4 + (0x3 << 2)
    ctx->pc = 0x30FD88u;
    {
        const bool branch_taken_0x30fd88 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x30fd88) {
            ctx->pc = 0x30FD98u;
            goto label_30fd98;
        }
    }
    ctx->pc = 0x30FD90u;
    // 0x30fd90: 0x1000fec4  b           . + 4 + (-0x13C << 2)
    ctx->pc = 0x30FD90u;
    {
        const bool branch_taken_0x30fd90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30FD94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30FD90u;
        // 0x30fd94: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30fd90) {
            ctx->pc = 0x30F8A4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_30f8a4;
        }
    }
    ctx->pc = 0x30FD98u;
label_30fd98:
    // 0x30fd98: 0x1000fec2  b           . + 4 + (-0x13E << 2)
    ctx->pc = 0x30FD98u;
    {
        const bool branch_taken_0x30fd98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30FD9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30FD98u;
        // 0x30fd9c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30fd98) {
            ctx->pc = 0x30F8A4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_30f8a4;
        }
    }
    ctx->pc = 0x30FDA0u;
label_30fda0:
    // 0x30fda0: 0x3c02c5b6  lui         $v0, 0xC5B6
    ctx->pc = 0x30fda0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)50614 << 16));
    // 0x30fda4: 0x3442c371  ori         $v0, $v0, 0xC371
    ctx->pc = 0x30fda4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)50033);
    // 0x30fda8: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x30fda8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x30fdac: 0x0  nop
    ctx->pc = 0x30fdacu;
    // NOP
    // 0x30fdb0: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x30fdb0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x30fdb4: 0x4500fff8  bc1f        . + 4 + (-0x8 << 2)
    ctx->pc = 0x30FDB4u;
    {
        const bool branch_taken_0x30fdb4 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x30fdb4) {
            ctx->pc = 0x30FD98u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_30fd98;
        }
    }
    ctx->pc = 0x30FDBCu;
    // 0x30fdbc: 0x1000feb9  b           . + 4 + (-0x147 << 2)
    ctx->pc = 0x30FDBCu;
    {
        const bool branch_taken_0x30fdbc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30FDC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30FDBCu;
        // 0x30fdc0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30fdbc) {
            ctx->pc = 0x30F8A4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_30f8a4;
        }
    }
    ctx->pc = 0x30FDC4u;
label_30fdc4:
    // 0x30fdc4: 0xc0bc9a8  jal         func_2F26A0
    ctx->pc = 0x30FDC4u;
    SET_GPR_U32(ctx, 31, 0x30FDCCu);
    ctx->pc = 0x30FDC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30FDC4u;
    // 0x30fdc8: 0x27a400d8  addiu       $a0, $sp, 0xD8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 216));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F26A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F26A0u, 0x30FDC4u, 0x30FDCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30FDCCu;
label_30fdcc:
    // 0x30fdcc: 0x4614a834  c.lt.s      $f21, $f20
    ctx->pc = 0x30fdccu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[21], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x30fdd0: 0x4500fee3  bc1f        . + 4 + (-0x11D << 2)
    ctx->pc = 0x30FDD0u;
    {
        const bool branch_taken_0x30fdd0 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x30fdd0) {
            ctx->pc = 0x30F960u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_30f960;
        }
    }
    ctx->pc = 0x30FDD8u;
    // 0x30fdd8: 0xc7a000d8  lwc1        $f0, 0xD8($sp)
    ctx->pc = 0x30fdd8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 216)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x30fddc: 0x46150034  c.lt.s      $f0, $f21
    ctx->pc = 0x30fddcu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[21])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x30fde0: 0x4500fedf  bc1f        . + 4 + (-0x121 << 2)
    ctx->pc = 0x30FDE0u;
    {
        const bool branch_taken_0x30fde0 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x30fde0) {
            ctx->pc = 0x30F960u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_30f960;
        }
    }
    ctx->pc = 0x30FDE8u;
    // 0x30fde8: 0x1000fede  b           . + 4 + (-0x122 << 2)
    ctx->pc = 0x30FDE8u;
    {
        const bool branch_taken_0x30fde8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30FDECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30FDE8u;
        // 0x30fdec: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30fde8) {
            ctx->pc = 0x30F964u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_30f964;
        }
    }
    ctx->pc = 0x30FDF0u;
label_30fdf0:
    // 0x30fdf0: 0xc0bc990  jal         func_2F2640
    ctx->pc = 0x30FDF0u;
    SET_GPR_U32(ctx, 31, 0x30FDF8u);
    ctx->pc = 0x30FDF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30FDF0u;
    // 0x30fdf4: 0x27a400d4  addiu       $a0, $sp, 0xD4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 212));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F2640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F2640u, 0x30FDF0u, 0x30FDF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30FDF8u;
label_30fdf8:
    // 0x30fdf8: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x30fdf8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x30fdfc: 0x0  nop
    ctx->pc = 0x30fdfcu;
    // NOP
    // 0x30fe00: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x30fe00u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x30fe04: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x30fe04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x30fe08: 0x1222000f  beq         $s1, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x30FE08u;
    {
        const bool branch_taken_0x30fe08 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x30FE0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30FE08u;
        // 0x30fe0c: 0xe7a100d4  swc1        $f1, 0xD4($sp) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 212), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x30fe08) {
            ctx->pc = 0x30FE48u;
            goto label_30fe48;
        }
    }
    ctx->pc = 0x30FE10u;
    // 0x30fe10: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x30fe10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x30fe14: 0x1622000a  bne         $s1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x30FE14u;
    {
        const bool branch_taken_0x30fe14 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        if (branch_taken_0x30fe14) {
            ctx->pc = 0x30FE40u;
            goto label_30fe40;
        }
    }
    ctx->pc = 0x30FE1Cu;
    // 0x30fe1c: 0x3c0245b6  lui         $v0, 0x45B6
    ctx->pc = 0x30fe1cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17846 << 16));
    // 0x30fe20: 0x3442c371  ori         $v0, $v0, 0xC371
    ctx->pc = 0x30fe20u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)50033);
    // 0x30fe24: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x30fe24u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x30fe28: 0x0  nop
    ctx->pc = 0x30fe28u;
    // NOP
    // 0x30fe2c: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x30fe2cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x30fe30: 0x45010003  bc1t        . + 4 + (0x3 << 2)
    ctx->pc = 0x30FE30u;
    {
        const bool branch_taken_0x30fe30 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x30fe30) {
            ctx->pc = 0x30FE40u;
            goto label_30fe40;
        }
    }
    ctx->pc = 0x30FE38u;
    // 0x30fe38: 0x1000ff01  b           . + 4 + (-0xFF << 2)
    ctx->pc = 0x30FE38u;
    {
        const bool branch_taken_0x30fe38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30FE3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30FE38u;
        // 0x30fe3c: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30fe38) {
            ctx->pc = 0x30FA40u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_30fa40;
        }
    }
    ctx->pc = 0x30FE40u;
label_30fe40:
    // 0x30fe40: 0x1000feff  b           . + 4 + (-0x101 << 2)
    ctx->pc = 0x30FE40u;
    {
        const bool branch_taken_0x30fe40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30FE44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30FE40u;
        // 0x30fe44: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30fe40) {
            ctx->pc = 0x30FA40u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_30fa40;
        }
    }
    ctx->pc = 0x30FE48u;
label_30fe48:
    // 0x30fe48: 0x3c02c5b6  lui         $v0, 0xC5B6
    ctx->pc = 0x30fe48u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)50614 << 16));
    // 0x30fe4c: 0x3442c371  ori         $v0, $v0, 0xC371
    ctx->pc = 0x30fe4cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)50033);
    // 0x30fe50: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x30fe50u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x30fe54: 0x0  nop
    ctx->pc = 0x30fe54u;
    // NOP
    // 0x30fe58: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x30fe58u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x30fe5c: 0x4500fff8  bc1f        . + 4 + (-0x8 << 2)
    ctx->pc = 0x30FE5Cu;
    {
        const bool branch_taken_0x30fe5c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x30fe5c) {
            ctx->pc = 0x30FE40u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_30fe40;
        }
    }
    ctx->pc = 0x30FE64u;
    // 0x30fe64: 0x1000fef6  b           . + 4 + (-0x10A << 2)
    ctx->pc = 0x30FE64u;
    {
        const bool branch_taken_0x30fe64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30FE68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30FE64u;
        // 0x30fe68: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30fe64) {
            ctx->pc = 0x30FA40u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_30fa40;
        }
    }
    ctx->pc = 0x30FE6Cu;
label_30fe6c:
    // 0x30fe6c: 0x1000ff7e  b           . + 4 + (-0x82 << 2)
    ctx->pc = 0x30FE6Cu;
    {
        const bool branch_taken_0x30fe6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30FE70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30FE6Cu;
        // 0x30fe70: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30fe6c) {
            ctx->pc = 0x30FC68u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_30fc68;
        }
    }
    ctx->pc = 0x30FE74u;
label_30fe74:
    // 0x30fe74: 0xdfbf00a0  ld          $ra, 0xA0($sp)
    ctx->pc = 0x30fe74u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x30fe78: 0xc7b50004  lwc1        $f21, 0x4($sp)
    ctx->pc = 0x30fe78u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x30fe7c: 0x7bbe0090  lq          $fp, 0x90($sp)
    ctx->pc = 0x30fe7cu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x30fe80: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x30fe80u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x30fe84: 0x7bb70080  lq          $s7, 0x80($sp)
    ctx->pc = 0x30fe84u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x30fe88: 0x7bb60070  lq          $s6, 0x70($sp)
    ctx->pc = 0x30fe88u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x30fe8c: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x30fe8cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x30fe90: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x30fe90u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x30fe94: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x30fe94u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x30fe98: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x30fe98u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x30fe9c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x30fe9cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x30fea0: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x30fea0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x30fea4: 0x3e00008  jr          $ra
    ctx->pc = 0x30FEA4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x30FEA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30FEA4u;
        // 0x30fea8: 0x27bd0100  addiu       $sp, $sp, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x30FEA4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x30FEACu;
    // 0x30feac: 0x0  nop
    ctx->pc = 0x30feacu;
    // NOP
    ctx->pc = 0x30feb0u;
}
