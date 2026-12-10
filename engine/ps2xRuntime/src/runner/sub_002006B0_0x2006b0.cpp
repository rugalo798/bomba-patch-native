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

// Function: sub_002006B0
// Address: 0x2006b0 - 0x2013c0
void sub_002006B0_0x2006b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002006B0_0x2006b0");
#endif

    switch (ctx->pc) {
        case 0x200700u: goto label_200700;
        case 0x20071cu: goto label_20071c;
        case 0x200728u: goto label_200728;
        case 0x20073cu: goto label_20073c;
        case 0x200748u: goto label_200748;
        case 0x200960u: goto label_200960;
        case 0x200b7cu: goto label_200b7c;
        case 0x200bb4u: goto label_200bb4;
        case 0x200bd8u: goto label_200bd8;
        case 0x200c04u: goto label_200c04;
        case 0x200c1cu: goto label_200c1c;
        case 0x200c54u: goto label_200c54;
        case 0x200c5cu: goto label_200c5c;
        case 0x200cc0u: goto label_200cc0;
        case 0x200cfcu: goto label_200cfc;
        case 0x200d34u: goto label_200d34;
        case 0x200d54u: goto label_200d54;
        case 0x200d6cu: goto label_200d6c;
        case 0x200da4u: goto label_200da4;
        case 0x200dacu: goto label_200dac;
        case 0x200db8u: goto label_200db8;
        case 0x200decu: goto label_200dec;
        case 0x200e1cu: goto label_200e1c;
        case 0x200e48u: goto label_200e48;
        case 0x200e60u: goto label_200e60;
        case 0x200e98u: goto label_200e98;
        case 0x200ea0u: goto label_200ea0;
        case 0x200eb0u: goto label_200eb0;
        case 0x200ee4u: goto label_200ee4;
        case 0x200f14u: goto label_200f14;
        case 0x200f40u: goto label_200f40;
        case 0x200f58u: goto label_200f58;
        case 0x200f90u: goto label_200f90;
        case 0x200f98u: goto label_200f98;
        case 0x200fa0u: goto label_200fa0;
        case 0x200fc4u: goto label_200fc4;
        case 0x200ff0u: goto label_200ff0;
        case 0x201008u: goto label_201008;
        case 0x201040u: goto label_201040;
        case 0x201048u: goto label_201048;
        case 0x201054u: goto label_201054;
        case 0x201070u: goto label_201070;
        case 0x201078u: goto label_201078;
        case 0x201084u: goto label_201084;
        case 0x2010a0u: goto label_2010a0;
        case 0x2010a8u: goto label_2010a8;
        case 0x2010b4u: goto label_2010b4;
        case 0x2010d0u: goto label_2010d0;
        case 0x2010d8u: goto label_2010d8;
        case 0x2010e4u: goto label_2010e4;
        case 0x201100u: goto label_201100;
        case 0x201108u: goto label_201108;
        case 0x201114u: goto label_201114;
        case 0x201130u: goto label_201130;
        case 0x201138u: goto label_201138;
        case 0x2011acu: goto label_2011ac;
        case 0x2011ccu: goto label_2011cc;
        case 0x2011e4u: goto label_2011e4;
        case 0x20121cu: goto label_20121c;
        case 0x201230u: goto label_201230;
        case 0x201244u: goto label_201244;
        case 0x20124cu: goto label_20124c;
        case 0x20126cu: goto label_20126c;
        case 0x201274u: goto label_201274;
        case 0x2012d4u: goto label_2012d4;
        case 0x2012f4u: goto label_2012f4;
        case 0x20130cu: goto label_20130c;
        case 0x201344u: goto label_201344;
        case 0x201358u: goto label_201358;
        case 0x20136cu: goto label_20136c;
        case 0x201374u: goto label_201374;
        case 0x201394u: goto label_201394;
        case 0x20139cu: goto label_20139c;
        default: break;
    }

    ctx->pc = 0x2006b0u;

    // 0x2006b0: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x2006b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x2006b4: 0xffbf00a0  sd          $ra, 0xA0($sp)
    ctx->pc = 0x2006b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 31));
    // 0x2006b8: 0x7fbe0090  sq          $fp, 0x90($sp)
    ctx->pc = 0x2006b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 30));
    // 0x2006bc: 0x7fb70080  sq          $s7, 0x80($sp)
    ctx->pc = 0x2006bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 23));
    // 0x2006c0: 0x7fb60070  sq          $s6, 0x70($sp)
    ctx->pc = 0x2006c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 22));
    // 0x2006c4: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x2006c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x2006c8: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x2006c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x2006cc: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x2006ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x2006d0: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x2006d0u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2006d4: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x2006d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x2006d8: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x2006d8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2006dc: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x2006dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x2006e0: 0x3272ffff  andi        $s2, $s3, 0xFFFF
    ctx->pc = 0x2006e0u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)65535);
    // 0x2006e4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x2006e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x2006e8: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x2006e8u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x2006ec: 0x94830030  lhu         $v1, 0x30($a0)
    ctx->pc = 0x2006ecu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 48)));
    // 0x2006f0: 0x10720291  beq         $v1, $s2, . + 4 + (0x291 << 2)
    ctx->pc = 0x2006F0u;
    {
        const bool branch_taken_0x2006f0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 18));
        ctx->pc = 0x2006F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2006F0u;
        // 0x2006f4: 0x46006506  mov.s       $f20, $f12 (Delay Slot)
        ctx->f[20] = FPU_MOV_S(ctx->f[12]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2006f0) {
            ctx->pc = 0x201138u;
            goto label_201138;
        }
    }
    ctx->pc = 0x2006F8u;
    // 0x2006f8: 0xc07fc34  jal         func_1FF0D0
    ctx->pc = 0x2006F8u;
    SET_GPR_U32(ctx, 31, 0x200700u);
    ctx->pc = 0x2006FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2006F8u;
    // 0x2006fc: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FF0D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FF0D0u, 0x2006F8u, 0x200700u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x200700u;
label_200700:
    // 0x200700: 0x8f8280d8  lw          $v0, -0x7F28($gp)
    ctx->pc = 0x200700u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934744)));
    // 0x200704: 0x240182d  daddu       $v1, $s2, $zero
    ctx->pc = 0x200704u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x200708: 0x38880  sll         $s1, $v1, 2
    ctx->pc = 0x200708u;
    SET_GPR_S32(ctx, 17, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x20070c: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x20070cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x200710: 0x90502fd8  lbu         $s0, 0x2FD8($v0)
    ctx->pc = 0x200710u;
    SET_GPR_ZE32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 12248)));
    // 0x200714: 0xc08000c  jal         func_200030
    ctx->pc = 0x200714u;
    SET_GPR_U32(ctx, 31, 0x20071Cu);
    ctx->pc = 0x200718u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x200714u;
    // 0x200718: 0x96840030  lhu         $a0, 0x30($s4) (Delay Slot)
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 20), 48)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x200030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x200030u, 0x200714u, 0x20071Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20071Cu;
label_20071c:
    // 0x20071c: 0x96840030  lhu         $a0, 0x30($s4)
    ctx->pc = 0x20071cu;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 20), 48)));
    // 0x200720: 0xc080000  jal         func_200000
    ctx->pc = 0x200720u;
    SET_GPR_U32(ctx, 31, 0x200728u);
    ctx->pc = 0x200724u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x200720u;
    // 0x200724: 0x40b02d  daddu       $s6, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x200000u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x200000u, 0x200720u, 0x200728u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x200728u;
label_200728:
    // 0x200728: 0x240a82d  daddu       $s5, $s2, $zero
    ctx->pc = 0x200728u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20072c: 0x40b82d  daddu       $s7, $v0, $zero
    ctx->pc = 0x20072cu;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x200730: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x200730u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x200734: 0xc08000c  jal         func_200030
    ctx->pc = 0x200734u;
    SET_GPR_U32(ctx, 31, 0x20073Cu);
    ctx->pc = 0x200738u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x200734u;
    // 0x200738: 0x2f6f023  subu        $fp, $s7, $s6 (Delay Slot)
    SET_GPR_S32(ctx, 30, (int32_t)SUB32(GPR_U32(ctx, 23), GPR_U32(ctx, 22)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x200030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x200030u, 0x200734u, 0x20073Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20073Cu;
label_20073c:
    // 0x20073c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x20073cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x200740: 0xc080000  jal         func_200000
    ctx->pc = 0x200740u;
    SET_GPR_U32(ctx, 31, 0x200748u);
    ctx->pc = 0x200744u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x200740u;
    // 0x200744: 0x40a82d  daddu       $s5, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x200000u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x200000u, 0x200740u, 0x200748u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x200748u;
label_200748:
    // 0x200748: 0x2403040c  addiu       $v1, $zero, 0x40C
    ctx->pc = 0x200748u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1036));
    // 0x20074c: 0x12430084  beq         $s2, $v1, . + 4 + (0x84 << 2)
    ctx->pc = 0x20074Cu;
    {
        const bool branch_taken_0x20074c = (GPR_U64(ctx, 18) == GPR_U64(ctx, 3));
        ctx->pc = 0x200750u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20074Cu;
        // 0x200750: 0x552023  subu        $a0, $v0, $s5 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 21)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20074c) {
            ctx->pc = 0x200960u;
            goto label_200960;
        }
    }
    ctx->pc = 0x200754u;
    // 0x200754: 0x2403040b  addiu       $v1, $zero, 0x40B
    ctx->pc = 0x200754u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1035));
    // 0x200758: 0x12430081  beq         $s2, $v1, . + 4 + (0x81 << 2)
    ctx->pc = 0x200758u;
    {
        const bool branch_taken_0x200758 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 3));
        if (branch_taken_0x200758) {
            ctx->pc = 0x200960u;
            goto label_200960;
        }
    }
    ctx->pc = 0x200760u;
    // 0x200760: 0x2403040a  addiu       $v1, $zero, 0x40A
    ctx->pc = 0x200760u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1034));
    // 0x200764: 0x1243007e  beq         $s2, $v1, . + 4 + (0x7E << 2)
    ctx->pc = 0x200764u;
    {
        const bool branch_taken_0x200764 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 3));
        if (branch_taken_0x200764) {
            ctx->pc = 0x200960u;
            goto label_200960;
        }
    }
    ctx->pc = 0x20076Cu;
    // 0x20076c: 0x24030409  addiu       $v1, $zero, 0x409
    ctx->pc = 0x20076cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1033));
    // 0x200770: 0x1243007b  beq         $s2, $v1, . + 4 + (0x7B << 2)
    ctx->pc = 0x200770u;
    {
        const bool branch_taken_0x200770 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 3));
        if (branch_taken_0x200770) {
            ctx->pc = 0x200960u;
            goto label_200960;
        }
    }
    ctx->pc = 0x200778u;
    // 0x200778: 0x24030486  addiu       $v1, $zero, 0x486
    ctx->pc = 0x200778u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1158));
    // 0x20077c: 0x12430078  beq         $s2, $v1, . + 4 + (0x78 << 2)
    ctx->pc = 0x20077Cu;
    {
        const bool branch_taken_0x20077c = (GPR_U64(ctx, 18) == GPR_U64(ctx, 3));
        if (branch_taken_0x20077c) {
            ctx->pc = 0x200960u;
            goto label_200960;
        }
    }
    ctx->pc = 0x200784u;
    // 0x200784: 0x24030487  addiu       $v1, $zero, 0x487
    ctx->pc = 0x200784u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1159));
    // 0x200788: 0x12430075  beq         $s2, $v1, . + 4 + (0x75 << 2)
    ctx->pc = 0x200788u;
    {
        const bool branch_taken_0x200788 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 3));
        if (branch_taken_0x200788) {
            ctx->pc = 0x200960u;
            goto label_200960;
        }
    }
    ctx->pc = 0x200790u;
    // 0x200790: 0x24030408  addiu       $v1, $zero, 0x408
    ctx->pc = 0x200790u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1032));
    // 0x200794: 0x12430072  beq         $s2, $v1, . + 4 + (0x72 << 2)
    ctx->pc = 0x200794u;
    {
        const bool branch_taken_0x200794 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 3));
        if (branch_taken_0x200794) {
            ctx->pc = 0x200960u;
            goto label_200960;
        }
    }
    ctx->pc = 0x20079Cu;
    // 0x20079c: 0x2403038c  addiu       $v1, $zero, 0x38C
    ctx->pc = 0x20079cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 908));
    // 0x2007a0: 0x1243006f  beq         $s2, $v1, . + 4 + (0x6F << 2)
    ctx->pc = 0x2007A0u;
    {
        const bool branch_taken_0x2007a0 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 3));
        if (branch_taken_0x2007a0) {
            ctx->pc = 0x200960u;
            goto label_200960;
        }
    }
    ctx->pc = 0x2007A8u;
    // 0x2007a8: 0x24030393  addiu       $v1, $zero, 0x393
    ctx->pc = 0x2007a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 915));
    // 0x2007ac: 0x1243006c  beq         $s2, $v1, . + 4 + (0x6C << 2)
    ctx->pc = 0x2007ACu;
    {
        const bool branch_taken_0x2007ac = (GPR_U64(ctx, 18) == GPR_U64(ctx, 3));
        if (branch_taken_0x2007ac) {
            ctx->pc = 0x200960u;
            goto label_200960;
        }
    }
    ctx->pc = 0x2007B4u;
    // 0x2007b4: 0x240300bf  addiu       $v1, $zero, 0xBF
    ctx->pc = 0x2007b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 191));
    // 0x2007b8: 0x12430069  beq         $s2, $v1, . + 4 + (0x69 << 2)
    ctx->pc = 0x2007B8u;
    {
        const bool branch_taken_0x2007b8 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 3));
        if (branch_taken_0x2007b8) {
            ctx->pc = 0x200960u;
            goto label_200960;
        }
    }
    ctx->pc = 0x2007C0u;
    // 0x2007c0: 0x240302b8  addiu       $v1, $zero, 0x2B8
    ctx->pc = 0x2007c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 696));
    // 0x2007c4: 0x12430066  beq         $s2, $v1, . + 4 + (0x66 << 2)
    ctx->pc = 0x2007C4u;
    {
        const bool branch_taken_0x2007c4 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 3));
        if (branch_taken_0x2007c4) {
            ctx->pc = 0x200960u;
            goto label_200960;
        }
    }
    ctx->pc = 0x2007CCu;
    // 0x2007cc: 0x240302bf  addiu       $v1, $zero, 0x2BF
    ctx->pc = 0x2007ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 703));
    // 0x2007d0: 0x12430063  beq         $s2, $v1, . + 4 + (0x63 << 2)
    ctx->pc = 0x2007D0u;
    {
        const bool branch_taken_0x2007d0 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 3));
        if (branch_taken_0x2007d0) {
            ctx->pc = 0x200960u;
            goto label_200960;
        }
    }
    ctx->pc = 0x2007D8u;
    // 0x2007d8: 0x240302be  addiu       $v1, $zero, 0x2BE
    ctx->pc = 0x2007d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 702));
    // 0x2007dc: 0x12430060  beq         $s2, $v1, . + 4 + (0x60 << 2)
    ctx->pc = 0x2007DCu;
    {
        const bool branch_taken_0x2007dc = (GPR_U64(ctx, 18) == GPR_U64(ctx, 3));
        if (branch_taken_0x2007dc) {
            ctx->pc = 0x200960u;
            goto label_200960;
        }
    }
    ctx->pc = 0x2007E4u;
    // 0x2007e4: 0x240302bd  addiu       $v1, $zero, 0x2BD
    ctx->pc = 0x2007e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 701));
    // 0x2007e8: 0x1243005d  beq         $s2, $v1, . + 4 + (0x5D << 2)
    ctx->pc = 0x2007E8u;
    {
        const bool branch_taken_0x2007e8 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 3));
        if (branch_taken_0x2007e8) {
            ctx->pc = 0x200960u;
            goto label_200960;
        }
    }
    ctx->pc = 0x2007F0u;
    // 0x2007f0: 0x240302c0  addiu       $v1, $zero, 0x2C0
    ctx->pc = 0x2007f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 704));
    // 0x2007f4: 0x1243005a  beq         $s2, $v1, . + 4 + (0x5A << 2)
    ctx->pc = 0x2007F4u;
    {
        const bool branch_taken_0x2007f4 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 3));
        if (branch_taken_0x2007f4) {
            ctx->pc = 0x200960u;
            goto label_200960;
        }
    }
    ctx->pc = 0x2007FCu;
    // 0x2007fc: 0x24030022  addiu       $v1, $zero, 0x22
    ctx->pc = 0x2007fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 34));
    // 0x200800: 0x12430057  beq         $s2, $v1, . + 4 + (0x57 << 2)
    ctx->pc = 0x200800u;
    {
        const bool branch_taken_0x200800 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 3));
        if (branch_taken_0x200800) {
            ctx->pc = 0x200960u;
            goto label_200960;
        }
    }
    ctx->pc = 0x200808u;
    // 0x200808: 0x24030023  addiu       $v1, $zero, 0x23
    ctx->pc = 0x200808u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 35));
    // 0x20080c: 0x12430054  beq         $s2, $v1, . + 4 + (0x54 << 2)
    ctx->pc = 0x20080Cu;
    {
        const bool branch_taken_0x20080c = (GPR_U64(ctx, 18) == GPR_U64(ctx, 3));
        if (branch_taken_0x20080c) {
            ctx->pc = 0x200960u;
            goto label_200960;
        }
    }
    ctx->pc = 0x200814u;
    // 0x200814: 0x24030021  addiu       $v1, $zero, 0x21
    ctx->pc = 0x200814u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
    // 0x200818: 0x12430051  beq         $s2, $v1, . + 4 + (0x51 << 2)
    ctx->pc = 0x200818u;
    {
        const bool branch_taken_0x200818 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 3));
        if (branch_taken_0x200818) {
            ctx->pc = 0x200960u;
            goto label_200960;
        }
    }
    ctx->pc = 0x200820u;
    // 0x200820: 0x24030016  addiu       $v1, $zero, 0x16
    ctx->pc = 0x200820u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    // 0x200824: 0x1243004e  beq         $s2, $v1, . + 4 + (0x4E << 2)
    ctx->pc = 0x200824u;
    {
        const bool branch_taken_0x200824 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 3));
        if (branch_taken_0x200824) {
            ctx->pc = 0x200960u;
            goto label_200960;
        }
    }
    ctx->pc = 0x20082Cu;
    // 0x20082c: 0x24030017  addiu       $v1, $zero, 0x17
    ctx->pc = 0x20082cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x200830: 0x1243004b  beq         $s2, $v1, . + 4 + (0x4B << 2)
    ctx->pc = 0x200830u;
    {
        const bool branch_taken_0x200830 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 3));
        if (branch_taken_0x200830) {
            ctx->pc = 0x200960u;
            goto label_200960;
        }
    }
    ctx->pc = 0x200838u;
    // 0x200838: 0x24030015  addiu       $v1, $zero, 0x15
    ctx->pc = 0x200838u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x20083c: 0x12430048  beq         $s2, $v1, . + 4 + (0x48 << 2)
    ctx->pc = 0x20083Cu;
    {
        const bool branch_taken_0x20083c = (GPR_U64(ctx, 18) == GPR_U64(ctx, 3));
        if (branch_taken_0x20083c) {
            ctx->pc = 0x200960u;
            goto label_200960;
        }
    }
    ctx->pc = 0x200844u;
    // 0x200844: 0x240300be  addiu       $v1, $zero, 0xBE
    ctx->pc = 0x200844u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 190));
    // 0x200848: 0x12430045  beq         $s2, $v1, . + 4 + (0x45 << 2)
    ctx->pc = 0x200848u;
    {
        const bool branch_taken_0x200848 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 3));
        if (branch_taken_0x200848) {
            ctx->pc = 0x200960u;
            goto label_200960;
        }
    }
    ctx->pc = 0x200850u;
    // 0x200850: 0x24030293  addiu       $v1, $zero, 0x293
    ctx->pc = 0x200850u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 659));
    // 0x200854: 0x12430042  beq         $s2, $v1, . + 4 + (0x42 << 2)
    ctx->pc = 0x200854u;
    {
        const bool branch_taken_0x200854 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 3));
        if (branch_taken_0x200854) {
            ctx->pc = 0x200960u;
            goto label_200960;
        }
    }
    ctx->pc = 0x20085Cu;
    // 0x20085c: 0x24030014  addiu       $v1, $zero, 0x14
    ctx->pc = 0x20085cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x200860: 0x1243003f  beq         $s2, $v1, . + 4 + (0x3F << 2)
    ctx->pc = 0x200860u;
    {
        const bool branch_taken_0x200860 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 3));
        if (branch_taken_0x200860) {
            ctx->pc = 0x200960u;
            goto label_200960;
        }
    }
    ctx->pc = 0x200868u;
    // 0x200868: 0x24030027  addiu       $v1, $zero, 0x27
    ctx->pc = 0x200868u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 39));
    // 0x20086c: 0x1243003c  beq         $s2, $v1, . + 4 + (0x3C << 2)
    ctx->pc = 0x20086Cu;
    {
        const bool branch_taken_0x20086c = (GPR_U64(ctx, 18) == GPR_U64(ctx, 3));
        if (branch_taken_0x20086c) {
            ctx->pc = 0x200960u;
            goto label_200960;
        }
    }
    ctx->pc = 0x200874u;
    // 0x200874: 0x2403002a  addiu       $v1, $zero, 0x2A
    ctx->pc = 0x200874u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 42));
    // 0x200878: 0x12430039  beq         $s2, $v1, . + 4 + (0x39 << 2)
    ctx->pc = 0x200878u;
    {
        const bool branch_taken_0x200878 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 3));
        if (branch_taken_0x200878) {
            ctx->pc = 0x200960u;
            goto label_200960;
        }
    }
    ctx->pc = 0x200880u;
    // 0x200880: 0x24030232  addiu       $v1, $zero, 0x232
    ctx->pc = 0x200880u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 562));
    // 0x200884: 0x12430036  beq         $s2, $v1, . + 4 + (0x36 << 2)
    ctx->pc = 0x200884u;
    {
        const bool branch_taken_0x200884 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 3));
        if (branch_taken_0x200884) {
            ctx->pc = 0x200960u;
            goto label_200960;
        }
    }
    ctx->pc = 0x20088Cu;
    // 0x20088c: 0x2403022b  addiu       $v1, $zero, 0x22B
    ctx->pc = 0x20088cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 555));
    // 0x200890: 0x12430033  beq         $s2, $v1, . + 4 + (0x33 << 2)
    ctx->pc = 0x200890u;
    {
        const bool branch_taken_0x200890 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 3));
        if (branch_taken_0x200890) {
            ctx->pc = 0x200960u;
            goto label_200960;
        }
    }
    ctx->pc = 0x200898u;
    // 0x200898: 0x2403022a  addiu       $v1, $zero, 0x22A
    ctx->pc = 0x200898u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 554));
    // 0x20089c: 0x12430030  beq         $s2, $v1, . + 4 + (0x30 << 2)
    ctx->pc = 0x20089Cu;
    {
        const bool branch_taken_0x20089c = (GPR_U64(ctx, 18) == GPR_U64(ctx, 3));
        if (branch_taken_0x20089c) {
            ctx->pc = 0x200960u;
            goto label_200960;
        }
    }
    ctx->pc = 0x2008A4u;
    // 0x2008a4: 0x2403028a  addiu       $v1, $zero, 0x28A
    ctx->pc = 0x2008a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 650));
    // 0x2008a8: 0x1243002d  beq         $s2, $v1, . + 4 + (0x2D << 2)
    ctx->pc = 0x2008A8u;
    {
        const bool branch_taken_0x2008a8 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 3));
        if (branch_taken_0x2008a8) {
            ctx->pc = 0x200960u;
            goto label_200960;
        }
    }
    ctx->pc = 0x2008B0u;
    // 0x2008b0: 0x24030011  addiu       $v1, $zero, 0x11
    ctx->pc = 0x2008b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x2008b4: 0x1243002a  beq         $s2, $v1, . + 4 + (0x2A << 2)
    ctx->pc = 0x2008B4u;
    {
        const bool branch_taken_0x2008b4 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 3));
        if (branch_taken_0x2008b4) {
            ctx->pc = 0x200960u;
            goto label_200960;
        }
    }
    ctx->pc = 0x2008BCu;
    // 0x2008bc: 0x240300c5  addiu       $v1, $zero, 0xC5
    ctx->pc = 0x2008bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 197));
    // 0x2008c0: 0x12430027  beq         $s2, $v1, . + 4 + (0x27 << 2)
    ctx->pc = 0x2008C0u;
    {
        const bool branch_taken_0x2008c0 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 3));
        if (branch_taken_0x2008c0) {
            ctx->pc = 0x200960u;
            goto label_200960;
        }
    }
    ctx->pc = 0x2008C8u;
    // 0x2008c8: 0x240300c4  addiu       $v1, $zero, 0xC4
    ctx->pc = 0x2008c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 196));
    // 0x2008cc: 0x12430024  beq         $s2, $v1, . + 4 + (0x24 << 2)
    ctx->pc = 0x2008CCu;
    {
        const bool branch_taken_0x2008cc = (GPR_U64(ctx, 18) == GPR_U64(ctx, 3));
        if (branch_taken_0x2008cc) {
            ctx->pc = 0x200960u;
            goto label_200960;
        }
    }
    ctx->pc = 0x2008D4u;
    // 0x2008d4: 0x240300c3  addiu       $v1, $zero, 0xC3
    ctx->pc = 0x2008d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 195));
    // 0x2008d8: 0x12430021  beq         $s2, $v1, . + 4 + (0x21 << 2)
    ctx->pc = 0x2008D8u;
    {
        const bool branch_taken_0x2008d8 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 3));
        if (branch_taken_0x2008d8) {
            ctx->pc = 0x200960u;
            goto label_200960;
        }
    }
    ctx->pc = 0x2008E0u;
    // 0x2008e0: 0x240300c2  addiu       $v1, $zero, 0xC2
    ctx->pc = 0x2008e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 194));
    // 0x2008e4: 0x1243001e  beq         $s2, $v1, . + 4 + (0x1E << 2)
    ctx->pc = 0x2008E4u;
    {
        const bool branch_taken_0x2008e4 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 3));
        if (branch_taken_0x2008e4) {
            ctx->pc = 0x200960u;
            goto label_200960;
        }
    }
    ctx->pc = 0x2008ECu;
    // 0x2008ec: 0x240300c6  addiu       $v1, $zero, 0xC6
    ctx->pc = 0x2008ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 198));
    // 0x2008f0: 0x1243001b  beq         $s2, $v1, . + 4 + (0x1B << 2)
    ctx->pc = 0x2008F0u;
    {
        const bool branch_taken_0x2008f0 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 3));
        if (branch_taken_0x2008f0) {
            ctx->pc = 0x200960u;
            goto label_200960;
        }
    }
    ctx->pc = 0x2008F8u;
    // 0x2008f8: 0x240300c7  addiu       $v1, $zero, 0xC7
    ctx->pc = 0x2008f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 199));
    // 0x2008fc: 0x12430018  beq         $s2, $v1, . + 4 + (0x18 << 2)
    ctx->pc = 0x2008FCu;
    {
        const bool branch_taken_0x2008fc = (GPR_U64(ctx, 18) == GPR_U64(ctx, 3));
        if (branch_taken_0x2008fc) {
            ctx->pc = 0x200960u;
            goto label_200960;
        }
    }
    ctx->pc = 0x200904u;
    // 0x200904: 0x240300b6  addiu       $v1, $zero, 0xB6
    ctx->pc = 0x200904u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 182));
    // 0x200908: 0x12430015  beq         $s2, $v1, . + 4 + (0x15 << 2)
    ctx->pc = 0x200908u;
    {
        const bool branch_taken_0x200908 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 3));
        if (branch_taken_0x200908) {
            ctx->pc = 0x200960u;
            goto label_200960;
        }
    }
    ctx->pc = 0x200910u;
    // 0x200910: 0x2403002d  addiu       $v1, $zero, 0x2D
    ctx->pc = 0x200910u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 45));
    // 0x200914: 0x12430012  beq         $s2, $v1, . + 4 + (0x12 << 2)
    ctx->pc = 0x200914u;
    {
        const bool branch_taken_0x200914 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 3));
        if (branch_taken_0x200914) {
            ctx->pc = 0x200960u;
            goto label_200960;
        }
    }
    ctx->pc = 0x20091Cu;
    // 0x20091c: 0x2403002b  addiu       $v1, $zero, 0x2B
    ctx->pc = 0x20091cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 43));
    // 0x200920: 0x1243000f  beq         $s2, $v1, . + 4 + (0xF << 2)
    ctx->pc = 0x200920u;
    {
        const bool branch_taken_0x200920 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 3));
        if (branch_taken_0x200920) {
            ctx->pc = 0x200960u;
            goto label_200960;
        }
    }
    ctx->pc = 0x200928u;
    // 0x200928: 0x240302b4  addiu       $v1, $zero, 0x2B4
    ctx->pc = 0x200928u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 692));
    // 0x20092c: 0x1243000c  beq         $s2, $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x20092Cu;
    {
        const bool branch_taken_0x20092c = (GPR_U64(ctx, 18) == GPR_U64(ctx, 3));
        if (branch_taken_0x20092c) {
            ctx->pc = 0x200960u;
            goto label_200960;
        }
    }
    ctx->pc = 0x200934u;
    // 0x200934: 0x24030026  addiu       $v1, $zero, 0x26
    ctx->pc = 0x200934u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 38));
    // 0x200938: 0x12430009  beq         $s2, $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x200938u;
    {
        const bool branch_taken_0x200938 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 3));
        if (branch_taken_0x200938) {
            ctx->pc = 0x200960u;
            goto label_200960;
        }
    }
    ctx->pc = 0x200940u;
    // 0x200940: 0x24030034  addiu       $v1, $zero, 0x34
    ctx->pc = 0x200940u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 52));
    // 0x200944: 0x12430006  beq         $s2, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x200944u;
    {
        const bool branch_taken_0x200944 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 3));
        if (branch_taken_0x200944) {
            ctx->pc = 0x200960u;
            goto label_200960;
        }
    }
    ctx->pc = 0x20094Cu;
    // 0x20094c: 0x24030033  addiu       $v1, $zero, 0x33
    ctx->pc = 0x20094cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 51));
    // 0x200950: 0x12430003  beq         $s2, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x200950u;
    {
        const bool branch_taken_0x200950 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 3));
        if (branch_taken_0x200950) {
            ctx->pc = 0x200960u;
            goto label_200960;
        }
    }
    ctx->pc = 0x200958u;
    // 0x200958: 0x10000151  b           . + 4 + (0x151 << 2)
    ctx->pc = 0x200958u;
    {
        const bool branch_taken_0x200958 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x200958) {
            ctx->pc = 0x200EA0u;
            goto label_200ea0;
        }
    }
    ctx->pc = 0x200960u;
label_200960:
    // 0x200960: 0x96830030  lhu         $v1, 0x30($s4)
    ctx->pc = 0x200960u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 20), 48)));
    // 0x200964: 0x2405040c  addiu       $a1, $zero, 0x40C
    ctx->pc = 0x200964u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1036));
    // 0x200968: 0x10650084  beq         $v1, $a1, . + 4 + (0x84 << 2)
    ctx->pc = 0x200968u;
    {
        const bool branch_taken_0x200968 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 5));
        if (branch_taken_0x200968) {
            ctx->pc = 0x200B7Cu;
            goto label_200b7c;
        }
    }
    ctx->pc = 0x200970u;
    // 0x200970: 0x2405040b  addiu       $a1, $zero, 0x40B
    ctx->pc = 0x200970u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1035));
    // 0x200974: 0x10650081  beq         $v1, $a1, . + 4 + (0x81 << 2)
    ctx->pc = 0x200974u;
    {
        const bool branch_taken_0x200974 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 5));
        if (branch_taken_0x200974) {
            ctx->pc = 0x200B7Cu;
            goto label_200b7c;
        }
    }
    ctx->pc = 0x20097Cu;
    // 0x20097c: 0x2405040a  addiu       $a1, $zero, 0x40A
    ctx->pc = 0x20097cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1034));
    // 0x200980: 0x1065007e  beq         $v1, $a1, . + 4 + (0x7E << 2)
    ctx->pc = 0x200980u;
    {
        const bool branch_taken_0x200980 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 5));
        if (branch_taken_0x200980) {
            ctx->pc = 0x200B7Cu;
            goto label_200b7c;
        }
    }
    ctx->pc = 0x200988u;
    // 0x200988: 0x24050409  addiu       $a1, $zero, 0x409
    ctx->pc = 0x200988u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1033));
    // 0x20098c: 0x1065007b  beq         $v1, $a1, . + 4 + (0x7B << 2)
    ctx->pc = 0x20098Cu;
    {
        const bool branch_taken_0x20098c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 5));
        if (branch_taken_0x20098c) {
            ctx->pc = 0x200B7Cu;
            goto label_200b7c;
        }
    }
    ctx->pc = 0x200994u;
    // 0x200994: 0x24050486  addiu       $a1, $zero, 0x486
    ctx->pc = 0x200994u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1158));
    // 0x200998: 0x10650078  beq         $v1, $a1, . + 4 + (0x78 << 2)
    ctx->pc = 0x200998u;
    {
        const bool branch_taken_0x200998 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 5));
        if (branch_taken_0x200998) {
            ctx->pc = 0x200B7Cu;
            goto label_200b7c;
        }
    }
    ctx->pc = 0x2009A0u;
    // 0x2009a0: 0x24050487  addiu       $a1, $zero, 0x487
    ctx->pc = 0x2009a0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1159));
    // 0x2009a4: 0x10650075  beq         $v1, $a1, . + 4 + (0x75 << 2)
    ctx->pc = 0x2009A4u;
    {
        const bool branch_taken_0x2009a4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 5));
        if (branch_taken_0x2009a4) {
            ctx->pc = 0x200B7Cu;
            goto label_200b7c;
        }
    }
    ctx->pc = 0x2009ACu;
    // 0x2009ac: 0x24050408  addiu       $a1, $zero, 0x408
    ctx->pc = 0x2009acu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1032));
    // 0x2009b0: 0x10650072  beq         $v1, $a1, . + 4 + (0x72 << 2)
    ctx->pc = 0x2009B0u;
    {
        const bool branch_taken_0x2009b0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 5));
        if (branch_taken_0x2009b0) {
            ctx->pc = 0x200B7Cu;
            goto label_200b7c;
        }
    }
    ctx->pc = 0x2009B8u;
    // 0x2009b8: 0x2405038c  addiu       $a1, $zero, 0x38C
    ctx->pc = 0x2009b8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 908));
    // 0x2009bc: 0x1065006f  beq         $v1, $a1, . + 4 + (0x6F << 2)
    ctx->pc = 0x2009BCu;
    {
        const bool branch_taken_0x2009bc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 5));
        if (branch_taken_0x2009bc) {
            ctx->pc = 0x200B7Cu;
            goto label_200b7c;
        }
    }
    ctx->pc = 0x2009C4u;
    // 0x2009c4: 0x24050393  addiu       $a1, $zero, 0x393
    ctx->pc = 0x2009c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 915));
    // 0x2009c8: 0x1065006c  beq         $v1, $a1, . + 4 + (0x6C << 2)
    ctx->pc = 0x2009C8u;
    {
        const bool branch_taken_0x2009c8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 5));
        if (branch_taken_0x2009c8) {
            ctx->pc = 0x200B7Cu;
            goto label_200b7c;
        }
    }
    ctx->pc = 0x2009D0u;
    // 0x2009d0: 0x240500bf  addiu       $a1, $zero, 0xBF
    ctx->pc = 0x2009d0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 191));
    // 0x2009d4: 0x10650069  beq         $v1, $a1, . + 4 + (0x69 << 2)
    ctx->pc = 0x2009D4u;
    {
        const bool branch_taken_0x2009d4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 5));
        if (branch_taken_0x2009d4) {
            ctx->pc = 0x200B7Cu;
            goto label_200b7c;
        }
    }
    ctx->pc = 0x2009DCu;
    // 0x2009dc: 0x240502b8  addiu       $a1, $zero, 0x2B8
    ctx->pc = 0x2009dcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 696));
    // 0x2009e0: 0x10650066  beq         $v1, $a1, . + 4 + (0x66 << 2)
    ctx->pc = 0x2009E0u;
    {
        const bool branch_taken_0x2009e0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 5));
        if (branch_taken_0x2009e0) {
            ctx->pc = 0x200B7Cu;
            goto label_200b7c;
        }
    }
    ctx->pc = 0x2009E8u;
    // 0x2009e8: 0x240502bf  addiu       $a1, $zero, 0x2BF
    ctx->pc = 0x2009e8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 703));
    // 0x2009ec: 0x10650063  beq         $v1, $a1, . + 4 + (0x63 << 2)
    ctx->pc = 0x2009ECu;
    {
        const bool branch_taken_0x2009ec = (GPR_U64(ctx, 3) == GPR_U64(ctx, 5));
        if (branch_taken_0x2009ec) {
            ctx->pc = 0x200B7Cu;
            goto label_200b7c;
        }
    }
    ctx->pc = 0x2009F4u;
    // 0x2009f4: 0x240502be  addiu       $a1, $zero, 0x2BE
    ctx->pc = 0x2009f4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 702));
    // 0x2009f8: 0x10650060  beq         $v1, $a1, . + 4 + (0x60 << 2)
    ctx->pc = 0x2009F8u;
    {
        const bool branch_taken_0x2009f8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 5));
        if (branch_taken_0x2009f8) {
            ctx->pc = 0x200B7Cu;
            goto label_200b7c;
        }
    }
    ctx->pc = 0x200A00u;
    // 0x200a00: 0x240502bd  addiu       $a1, $zero, 0x2BD
    ctx->pc = 0x200a00u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 701));
    // 0x200a04: 0x1065005d  beq         $v1, $a1, . + 4 + (0x5D << 2)
    ctx->pc = 0x200A04u;
    {
        const bool branch_taken_0x200a04 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 5));
        if (branch_taken_0x200a04) {
            ctx->pc = 0x200B7Cu;
            goto label_200b7c;
        }
    }
    ctx->pc = 0x200A0Cu;
    // 0x200a0c: 0x240502c0  addiu       $a1, $zero, 0x2C0
    ctx->pc = 0x200a0cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 704));
    // 0x200a10: 0x1065005a  beq         $v1, $a1, . + 4 + (0x5A << 2)
    ctx->pc = 0x200A10u;
    {
        const bool branch_taken_0x200a10 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 5));
        if (branch_taken_0x200a10) {
            ctx->pc = 0x200B7Cu;
            goto label_200b7c;
        }
    }
    ctx->pc = 0x200A18u;
    // 0x200a18: 0x24050022  addiu       $a1, $zero, 0x22
    ctx->pc = 0x200a18u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 34));
    // 0x200a1c: 0x10650057  beq         $v1, $a1, . + 4 + (0x57 << 2)
    ctx->pc = 0x200A1Cu;
    {
        const bool branch_taken_0x200a1c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 5));
        if (branch_taken_0x200a1c) {
            ctx->pc = 0x200B7Cu;
            goto label_200b7c;
        }
    }
    ctx->pc = 0x200A24u;
    // 0x200a24: 0x24050023  addiu       $a1, $zero, 0x23
    ctx->pc = 0x200a24u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 35));
    // 0x200a28: 0x10650054  beq         $v1, $a1, . + 4 + (0x54 << 2)
    ctx->pc = 0x200A28u;
    {
        const bool branch_taken_0x200a28 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 5));
        if (branch_taken_0x200a28) {
            ctx->pc = 0x200B7Cu;
            goto label_200b7c;
        }
    }
    ctx->pc = 0x200A30u;
    // 0x200a30: 0x24050021  addiu       $a1, $zero, 0x21
    ctx->pc = 0x200a30u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
    // 0x200a34: 0x10650051  beq         $v1, $a1, . + 4 + (0x51 << 2)
    ctx->pc = 0x200A34u;
    {
        const bool branch_taken_0x200a34 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 5));
        if (branch_taken_0x200a34) {
            ctx->pc = 0x200B7Cu;
            goto label_200b7c;
        }
    }
    ctx->pc = 0x200A3Cu;
    // 0x200a3c: 0x24050016  addiu       $a1, $zero, 0x16
    ctx->pc = 0x200a3cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    // 0x200a40: 0x1065004e  beq         $v1, $a1, . + 4 + (0x4E << 2)
    ctx->pc = 0x200A40u;
    {
        const bool branch_taken_0x200a40 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 5));
        if (branch_taken_0x200a40) {
            ctx->pc = 0x200B7Cu;
            goto label_200b7c;
        }
    }
    ctx->pc = 0x200A48u;
    // 0x200a48: 0x24050017  addiu       $a1, $zero, 0x17
    ctx->pc = 0x200a48u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x200a4c: 0x1065004b  beq         $v1, $a1, . + 4 + (0x4B << 2)
    ctx->pc = 0x200A4Cu;
    {
        const bool branch_taken_0x200a4c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 5));
        if (branch_taken_0x200a4c) {
            ctx->pc = 0x200B7Cu;
            goto label_200b7c;
        }
    }
    ctx->pc = 0x200A54u;
    // 0x200a54: 0x24050015  addiu       $a1, $zero, 0x15
    ctx->pc = 0x200a54u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x200a58: 0x10650048  beq         $v1, $a1, . + 4 + (0x48 << 2)
    ctx->pc = 0x200A58u;
    {
        const bool branch_taken_0x200a58 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 5));
        if (branch_taken_0x200a58) {
            ctx->pc = 0x200B7Cu;
            goto label_200b7c;
        }
    }
    ctx->pc = 0x200A60u;
    // 0x200a60: 0x240500be  addiu       $a1, $zero, 0xBE
    ctx->pc = 0x200a60u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 190));
    // 0x200a64: 0x10650045  beq         $v1, $a1, . + 4 + (0x45 << 2)
    ctx->pc = 0x200A64u;
    {
        const bool branch_taken_0x200a64 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 5));
        if (branch_taken_0x200a64) {
            ctx->pc = 0x200B7Cu;
            goto label_200b7c;
        }
    }
    ctx->pc = 0x200A6Cu;
    // 0x200a6c: 0x24050293  addiu       $a1, $zero, 0x293
    ctx->pc = 0x200a6cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 659));
    // 0x200a70: 0x10650042  beq         $v1, $a1, . + 4 + (0x42 << 2)
    ctx->pc = 0x200A70u;
    {
        const bool branch_taken_0x200a70 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 5));
        if (branch_taken_0x200a70) {
            ctx->pc = 0x200B7Cu;
            goto label_200b7c;
        }
    }
    ctx->pc = 0x200A78u;
    // 0x200a78: 0x24050014  addiu       $a1, $zero, 0x14
    ctx->pc = 0x200a78u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x200a7c: 0x1065003f  beq         $v1, $a1, . + 4 + (0x3F << 2)
    ctx->pc = 0x200A7Cu;
    {
        const bool branch_taken_0x200a7c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 5));
        if (branch_taken_0x200a7c) {
            ctx->pc = 0x200B7Cu;
            goto label_200b7c;
        }
    }
    ctx->pc = 0x200A84u;
    // 0x200a84: 0x24050027  addiu       $a1, $zero, 0x27
    ctx->pc = 0x200a84u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 39));
    // 0x200a88: 0x1065003c  beq         $v1, $a1, . + 4 + (0x3C << 2)
    ctx->pc = 0x200A88u;
    {
        const bool branch_taken_0x200a88 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 5));
        if (branch_taken_0x200a88) {
            ctx->pc = 0x200B7Cu;
            goto label_200b7c;
        }
    }
    ctx->pc = 0x200A90u;
    // 0x200a90: 0x2405002a  addiu       $a1, $zero, 0x2A
    ctx->pc = 0x200a90u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 42));
    // 0x200a94: 0x10650039  beq         $v1, $a1, . + 4 + (0x39 << 2)
    ctx->pc = 0x200A94u;
    {
        const bool branch_taken_0x200a94 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 5));
        if (branch_taken_0x200a94) {
            ctx->pc = 0x200B7Cu;
            goto label_200b7c;
        }
    }
    ctx->pc = 0x200A9Cu;
    // 0x200a9c: 0x24050232  addiu       $a1, $zero, 0x232
    ctx->pc = 0x200a9cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 562));
    // 0x200aa0: 0x10650036  beq         $v1, $a1, . + 4 + (0x36 << 2)
    ctx->pc = 0x200AA0u;
    {
        const bool branch_taken_0x200aa0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 5));
        if (branch_taken_0x200aa0) {
            ctx->pc = 0x200B7Cu;
            goto label_200b7c;
        }
    }
    ctx->pc = 0x200AA8u;
    // 0x200aa8: 0x2405022b  addiu       $a1, $zero, 0x22B
    ctx->pc = 0x200aa8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 555));
    // 0x200aac: 0x10650033  beq         $v1, $a1, . + 4 + (0x33 << 2)
    ctx->pc = 0x200AACu;
    {
        const bool branch_taken_0x200aac = (GPR_U64(ctx, 3) == GPR_U64(ctx, 5));
        if (branch_taken_0x200aac) {
            ctx->pc = 0x200B7Cu;
            goto label_200b7c;
        }
    }
    ctx->pc = 0x200AB4u;
    // 0x200ab4: 0x2405022a  addiu       $a1, $zero, 0x22A
    ctx->pc = 0x200ab4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 554));
    // 0x200ab8: 0x10650030  beq         $v1, $a1, . + 4 + (0x30 << 2)
    ctx->pc = 0x200AB8u;
    {
        const bool branch_taken_0x200ab8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 5));
        if (branch_taken_0x200ab8) {
            ctx->pc = 0x200B7Cu;
            goto label_200b7c;
        }
    }
    ctx->pc = 0x200AC0u;
    // 0x200ac0: 0x2405028a  addiu       $a1, $zero, 0x28A
    ctx->pc = 0x200ac0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 650));
    // 0x200ac4: 0x1065002d  beq         $v1, $a1, . + 4 + (0x2D << 2)
    ctx->pc = 0x200AC4u;
    {
        const bool branch_taken_0x200ac4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 5));
        if (branch_taken_0x200ac4) {
            ctx->pc = 0x200B7Cu;
            goto label_200b7c;
        }
    }
    ctx->pc = 0x200ACCu;
    // 0x200acc: 0x24050011  addiu       $a1, $zero, 0x11
    ctx->pc = 0x200accu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x200ad0: 0x1065002a  beq         $v1, $a1, . + 4 + (0x2A << 2)
    ctx->pc = 0x200AD0u;
    {
        const bool branch_taken_0x200ad0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 5));
        if (branch_taken_0x200ad0) {
            ctx->pc = 0x200B7Cu;
            goto label_200b7c;
        }
    }
    ctx->pc = 0x200AD8u;
    // 0x200ad8: 0x240500c5  addiu       $a1, $zero, 0xC5
    ctx->pc = 0x200ad8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 197));
    // 0x200adc: 0x10650027  beq         $v1, $a1, . + 4 + (0x27 << 2)
    ctx->pc = 0x200ADCu;
    {
        const bool branch_taken_0x200adc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 5));
        if (branch_taken_0x200adc) {
            ctx->pc = 0x200B7Cu;
            goto label_200b7c;
        }
    }
    ctx->pc = 0x200AE4u;
    // 0x200ae4: 0x240500c4  addiu       $a1, $zero, 0xC4
    ctx->pc = 0x200ae4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 196));
    // 0x200ae8: 0x10650024  beq         $v1, $a1, . + 4 + (0x24 << 2)
    ctx->pc = 0x200AE8u;
    {
        const bool branch_taken_0x200ae8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 5));
        if (branch_taken_0x200ae8) {
            ctx->pc = 0x200B7Cu;
            goto label_200b7c;
        }
    }
    ctx->pc = 0x200AF0u;
    // 0x200af0: 0x240500c3  addiu       $a1, $zero, 0xC3
    ctx->pc = 0x200af0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 195));
    // 0x200af4: 0x10650021  beq         $v1, $a1, . + 4 + (0x21 << 2)
    ctx->pc = 0x200AF4u;
    {
        const bool branch_taken_0x200af4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 5));
        if (branch_taken_0x200af4) {
            ctx->pc = 0x200B7Cu;
            goto label_200b7c;
        }
    }
    ctx->pc = 0x200AFCu;
    // 0x200afc: 0x240500c2  addiu       $a1, $zero, 0xC2
    ctx->pc = 0x200afcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 194));
    // 0x200b00: 0x1065001e  beq         $v1, $a1, . + 4 + (0x1E << 2)
    ctx->pc = 0x200B00u;
    {
        const bool branch_taken_0x200b00 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 5));
        if (branch_taken_0x200b00) {
            ctx->pc = 0x200B7Cu;
            goto label_200b7c;
        }
    }
    ctx->pc = 0x200B08u;
    // 0x200b08: 0x240500c6  addiu       $a1, $zero, 0xC6
    ctx->pc = 0x200b08u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 198));
    // 0x200b0c: 0x1065001b  beq         $v1, $a1, . + 4 + (0x1B << 2)
    ctx->pc = 0x200B0Cu;
    {
        const bool branch_taken_0x200b0c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 5));
        if (branch_taken_0x200b0c) {
            ctx->pc = 0x200B7Cu;
            goto label_200b7c;
        }
    }
    ctx->pc = 0x200B14u;
    // 0x200b14: 0x240500c7  addiu       $a1, $zero, 0xC7
    ctx->pc = 0x200b14u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 199));
    // 0x200b18: 0x10650018  beq         $v1, $a1, . + 4 + (0x18 << 2)
    ctx->pc = 0x200B18u;
    {
        const bool branch_taken_0x200b18 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 5));
        if (branch_taken_0x200b18) {
            ctx->pc = 0x200B7Cu;
            goto label_200b7c;
        }
    }
    ctx->pc = 0x200B20u;
    // 0x200b20: 0x240500b6  addiu       $a1, $zero, 0xB6
    ctx->pc = 0x200b20u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 182));
    // 0x200b24: 0x10650015  beq         $v1, $a1, . + 4 + (0x15 << 2)
    ctx->pc = 0x200B24u;
    {
        const bool branch_taken_0x200b24 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 5));
        if (branch_taken_0x200b24) {
            ctx->pc = 0x200B7Cu;
            goto label_200b7c;
        }
    }
    ctx->pc = 0x200B2Cu;
    // 0x200b2c: 0x2405002d  addiu       $a1, $zero, 0x2D
    ctx->pc = 0x200b2cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 45));
    // 0x200b30: 0x10650012  beq         $v1, $a1, . + 4 + (0x12 << 2)
    ctx->pc = 0x200B30u;
    {
        const bool branch_taken_0x200b30 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 5));
        if (branch_taken_0x200b30) {
            ctx->pc = 0x200B7Cu;
            goto label_200b7c;
        }
    }
    ctx->pc = 0x200B38u;
    // 0x200b38: 0x2405002b  addiu       $a1, $zero, 0x2B
    ctx->pc = 0x200b38u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 43));
    // 0x200b3c: 0x1065000f  beq         $v1, $a1, . + 4 + (0xF << 2)
    ctx->pc = 0x200B3Cu;
    {
        const bool branch_taken_0x200b3c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 5));
        if (branch_taken_0x200b3c) {
            ctx->pc = 0x200B7Cu;
            goto label_200b7c;
        }
    }
    ctx->pc = 0x200B44u;
    // 0x200b44: 0x240502b4  addiu       $a1, $zero, 0x2B4
    ctx->pc = 0x200b44u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 692));
    // 0x200b48: 0x1065000c  beq         $v1, $a1, . + 4 + (0xC << 2)
    ctx->pc = 0x200B48u;
    {
        const bool branch_taken_0x200b48 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 5));
        if (branch_taken_0x200b48) {
            ctx->pc = 0x200B7Cu;
            goto label_200b7c;
        }
    }
    ctx->pc = 0x200B50u;
    // 0x200b50: 0x24050026  addiu       $a1, $zero, 0x26
    ctx->pc = 0x200b50u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 38));
    // 0x200b54: 0x10650009  beq         $v1, $a1, . + 4 + (0x9 << 2)
    ctx->pc = 0x200B54u;
    {
        const bool branch_taken_0x200b54 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 5));
        if (branch_taken_0x200b54) {
            ctx->pc = 0x200B7Cu;
            goto label_200b7c;
        }
    }
    ctx->pc = 0x200B5Cu;
    // 0x200b5c: 0x24050034  addiu       $a1, $zero, 0x34
    ctx->pc = 0x200b5cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 52));
    // 0x200b60: 0x10650006  beq         $v1, $a1, . + 4 + (0x6 << 2)
    ctx->pc = 0x200B60u;
    {
        const bool branch_taken_0x200b60 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 5));
        if (branch_taken_0x200b60) {
            ctx->pc = 0x200B7Cu;
            goto label_200b7c;
        }
    }
    ctx->pc = 0x200B68u;
    // 0x200b68: 0x24050033  addiu       $a1, $zero, 0x33
    ctx->pc = 0x200b68u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 51));
    // 0x200b6c: 0x10650003  beq         $v1, $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x200B6Cu;
    {
        const bool branch_taken_0x200b6c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 5));
        if (branch_taken_0x200b6c) {
            ctx->pc = 0x200B7Cu;
            goto label_200b7c;
        }
    }
    ctx->pc = 0x200B74u;
    // 0x200b74: 0x1000008d  b           . + 4 + (0x8D << 2)
    ctx->pc = 0x200B74u;
    {
        const bool branch_taken_0x200b74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x200b74) {
            ctx->pc = 0x200DACu;
            goto label_200dac;
        }
    }
    ctx->pc = 0x200B7Cu;
label_200b7c:
    // 0x200b7c: 0x44960000  mtc1        $s6, $f0
    ctx->pc = 0x200b7cu;
    { uint32_t bits = GPR_U32(ctx, 22); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x200b80: 0x0  nop
    ctx->pc = 0x200b80u;
    // NOP
    // 0x200b84: 0x468001a0  cvt.s.w     $f6, $f0
    ctx->pc = 0x200b84u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[6] = FPU_CVT_S_W(tmp); }
    // 0x200b88: 0x4606a034  c.lt.s      $f20, $f6
    ctx->pc = 0x200b88u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[6])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x200b8c: 0x45010102  bc1t        . + 4 + (0x102 << 2)
    ctx->pc = 0x200B8Cu;
    {
        const bool branch_taken_0x200b8c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x200b8c) {
            ctx->pc = 0x200F98u;
            goto label_200f98;
        }
    }
    ctx->pc = 0x200B94u;
    // 0x200b94: 0x44970000  mtc1        $s7, $f0
    ctx->pc = 0x200b94u;
    { uint32_t bits = GPR_U32(ctx, 23); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x200b98: 0x0  nop
    ctx->pc = 0x200b98u;
    // NOP
    // 0x200b9c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x200b9cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x200ba0: 0x4600a036  c.le.s      $f20, $f0
    ctx->pc = 0x200ba0u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x200ba4: 0x4501002d  bc1t        . + 4 + (0x2D << 2)
    ctx->pc = 0x200BA4u;
    {
        const bool branch_taken_0x200ba4 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x200ba4) {
            ctx->pc = 0x200C5Cu;
            goto label_200c5c;
        }
    }
    ctx->pc = 0x200BACu;
    // 0x200bac: 0x14720132  bne         $v1, $s2, . + 4 + (0x132 << 2)
    ctx->pc = 0x200BACu;
    {
        const bool branch_taken_0x200bac = (GPR_U64(ctx, 3) != GPR_U64(ctx, 18));
        if (branch_taken_0x200bac) {
            ctx->pc = 0x201078u;
            goto label_201078;
        }
    }
    ctx->pc = 0x200BB4u;
label_200bb4:
    // 0x200bb4: 0x8f8380d8  lw          $v1, -0x7F28($gp)
    ctx->pc = 0x200bb4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934744)));
    // 0x200bb8: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x200bb8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x200bbc: 0xc4600000  lwc1        $f0, 0x0($v1)
    ctx->pc = 0x200bbcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x200bc0: 0xe6800028  swc1        $f0, 0x28($s4)
    ctx->pc = 0x200bc0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 40), bits); }
    // 0x200bc4: 0x4400004  bltz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x200BC4u;
    {
        const bool branch_taken_0x200bc4 = (GPR_S64(ctx, 2) < 0);
        ctx->pc = 0x200BC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x200BC4u;
        // 0x200bc8: 0xa6930030  sh          $s3, 0x30($s4) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 20), 48), (uint16_t)GPR_U32(ctx, 19));
        ctx->in_delay_slot = false;
        if (branch_taken_0x200bc4) {
            ctx->pc = 0x200BD8u;
            goto label_200bd8;
        }
    }
    ctx->pc = 0x200BCCu;
    // 0x200bcc: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x200bccu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x200bd0: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x200BD0u;
    {
        const bool branch_taken_0x200bd0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x200BD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x200BD0u;
        // 0x200bd4: 0x46800020  cvt.s.w     $f0, $f0 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x200bd0) {
            ctx->pc = 0x200BF4u;
            goto label_200bf4;
        }
    }
    ctx->pc = 0x200BD8u;
label_200bd8:
    // 0x200bd8: 0x21842  srl         $v1, $v0, 1
    ctx->pc = 0x200bd8u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
    // 0x200bdc: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x200bdcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x200be0: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x200be0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x200be4: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x200be4u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x200be8: 0x0  nop
    ctx->pc = 0x200be8u;
    // NOP
    // 0x200bec: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x200becu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x200bf0: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x200bf0u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
label_200bf4:
    // 0x200bf4: 0xe6800038  swc1        $f0, 0x38($s4)
    ctx->pc = 0x200bf4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 56), bits); }
    // 0x200bf8: 0x3264ffff  andi        $a0, $s3, 0xFFFF
    ctx->pc = 0x200bf8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)65535);
    // 0x200bfc: 0xc080014  jal         func_200050
    ctx->pc = 0x200BFCu;
    SET_GPR_U32(ctx, 31, 0x200C04u);
    ctx->pc = 0x200C00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x200BFCu;
    // 0x200c00: 0xa6800034  sh          $zero, 0x34($s4) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 20), 52), (uint16_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x200050u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x200050u, 0x200BFCu, 0x200C04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x200C04u;
label_200c04:
    // 0x200c04: 0xae820004  sw          $v0, 0x4($s4)
    ctx->pc = 0x200c04u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 4), GPR_U32(ctx, 2));
    // 0x200c08: 0x96840030  lhu         $a0, 0x30($s4)
    ctx->pc = 0x200c08u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 20), 48)));
    // 0x200c0c: 0x2881059a  slti        $at, $a0, 0x59A
    ctx->pc = 0x200c0cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)1434) ? 1 : 0);
    // 0x200c10: 0x1020011c  beqz        $at, . + 4 + (0x11C << 2)
    ctx->pc = 0x200C10u;
    {
        const bool branch_taken_0x200c10 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x200c10) {
            ctx->pc = 0x201084u;
            goto label_201084;
        }
    }
    ctx->pc = 0x200C18u;
    // 0x200c18: 0x3083ffff  andi        $v1, $a0, 0xFFFF
    ctx->pc = 0x200c18u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
label_200c1c:
    // 0x200c1c: 0x8f8480d8  lw          $a0, -0x7F28($gp)
    ctx->pc = 0x200c1cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934744)));
    // 0x200c20: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x200c20u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x200c24: 0xc6810038  lwc1        $f1, 0x38($s4)
    ctx->pc = 0x200c24u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x200c28: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x200c28u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x200c2c: 0xc4602fd8  lwc1        $f0, 0x2FD8($v1)
    ctx->pc = 0x200c2cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 12248)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x200c30: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x200c30u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x200c34: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x200c34u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x200c38: 0x45000119  bc1f        . + 4 + (0x119 << 2)
    ctx->pc = 0x200C38u;
    {
        const bool branch_taken_0x200c38 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x200c38) {
            ctx->pc = 0x2010A0u;
            goto label_2010a0;
        }
    }
    ctx->pc = 0x200C40u;
    // 0x200c40: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x200c40u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x200c44: 0x0  nop
    ctx->pc = 0x200c44u;
    // NOP
    // 0x200c48: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x200c48u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x200c4c: 0x45010114  bc1t        . + 4 + (0x114 << 2)
    ctx->pc = 0x200C4Cu;
    {
        const bool branch_taken_0x200c4c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x200c4c) {
            ctx->pc = 0x2010A0u;
            goto label_2010a0;
        }
    }
    ctx->pc = 0x200C54u;
label_200c54:
    // 0x200c54: 0x10000139  b           . + 4 + (0x139 << 2)
    ctx->pc = 0x200C54u;
    {
        const bool branch_taken_0x200c54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x200C58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x200C54u;
        // 0x200c58: 0xdfbf00a0  ld          $ra, 0xA0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 160)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x200c54) {
            ctx->pc = 0x20113Cu;
            goto label_20113c;
        }
    }
    ctx->pc = 0x200C5Cu;
label_200c5c:
    // 0x200c5c: 0x449e0000  mtc1        $fp, $f0
    ctx->pc = 0x200c5cu;
    { uint32_t bits = GPR_U32(ctx, 30); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x200c60: 0x3c0242c8  lui         $v0, 0x42C8
    ctx->pc = 0x200c60u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17096 << 16));
    // 0x200c64: 0xc6850038  lwc1        $f5, 0x38($s4)
    ctx->pc = 0x200c64u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x200c68: 0x468000e0  cvt.s.w     $f3, $f0
    ctx->pc = 0x200c68u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[3] = FPU_CVT_S_W(tmp); }
    // 0x200c6c: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x200c6cu;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x200c70: 0x44822000  mtc1        $v0, $f4
    ctx->pc = 0x200c70u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x200c74: 0x468000a0  cvt.s.w     $f2, $f0
    ctx->pc = 0x200c74u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x200c78: 0x3c023f00  lui         $v0, 0x3F00
    ctx->pc = 0x200c78u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16128 << 16));
    // 0x200c7c: 0x44950000  mtc1        $s5, $f0
    ctx->pc = 0x200c7cu;
    { uint32_t bits = GPR_U32(ctx, 21); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x200c80: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x200c80u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x200c84: 0x0  nop
    ctx->pc = 0x200c84u;
    // NOP
    // 0x200c88: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x200c88u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x200c8c: 0x46062941  sub.s       $f5, $f5, $f6
    ctx->pc = 0x200c8cu;
    ctx->f[5] = FPU_SUB_S(ctx->f[5], ctx->f[6]);
    // 0x200c90: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x200c90u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x200c94: 0x46052042  mul.s       $f1, $f4, $f5
    ctx->pc = 0x200c94u;
    ctx->f[1] = FPU_MUL_S(ctx->f[4], ctx->f[5]);
    // 0x200c98: 0x46030843  div.s       $f1, $f1, $f3
    ctx->pc = 0x200c98u;
    { if (ctx->f[3] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = FPU_DIV_S(ctx->f[1], ctx->f[3]); }
    // 0x200c9c: 0x46011042  mul.s       $f1, $f2, $f1
    ctx->pc = 0x200c9cu;
    ctx->f[1] = FPU_MUL_S(ctx->f[2], ctx->f[1]);
    // 0x200ca0: 0x46040843  div.s       $f1, $f1, $f4
    ctx->pc = 0x200ca0u;
    { if (ctx->f[4] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = FPU_DIV_S(ctx->f[1], ctx->f[4]); }
    // 0x200ca4: 0x0  nop
    ctx->pc = 0x200ca4u;
    // NOP
    // 0x200ca8: 0x0  nop
    ctx->pc = 0x200ca8u;
    // NOP
    // 0x200cac: 0x6000004  bltz        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x200CACu;
    {
        const bool branch_taken_0x200cac = (GPR_S64(ctx, 16) < 0);
        ctx->pc = 0x200CB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x200CACu;
        // 0x200cb0: 0x46000d00  add.s       $f20, $f1, $f0 (Delay Slot)
        ctx->f[20] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x200cac) {
            ctx->pc = 0x200CC0u;
            goto label_200cc0;
        }
    }
    ctx->pc = 0x200CB4u;
    // 0x200cb4: 0x44900000  mtc1        $s0, $f0
    ctx->pc = 0x200cb4u;
    { uint32_t bits = GPR_U32(ctx, 16); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x200cb8: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x200CB8u;
    {
        const bool branch_taken_0x200cb8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x200CBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x200CB8u;
        // 0x200cbc: 0x46800020  cvt.s.w     $f0, $f0 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x200cb8) {
            ctx->pc = 0x200CDCu;
            goto label_200cdc;
        }
    }
    ctx->pc = 0x200CC0u;
label_200cc0:
    // 0x200cc0: 0x102042  srl         $a0, $s0, 1
    ctx->pc = 0x200cc0u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 16), 1));
    // 0x200cc4: 0x32020001  andi        $v0, $s0, 0x1
    ctx->pc = 0x200cc4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x200cc8: 0x822025  or          $a0, $a0, $v0
    ctx->pc = 0x200cc8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 2));
    // 0x200ccc: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x200cccu;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x200cd0: 0x0  nop
    ctx->pc = 0x200cd0u;
    // NOP
    // 0x200cd4: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x200cd4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x200cd8: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x200cd8u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
label_200cdc:
    // 0x200cdc: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x200cdcu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x200ce0: 0x45010012  bc1t        . + 4 + (0x12 << 2)
    ctx->pc = 0x200CE0u;
    {
        const bool branch_taken_0x200ce0 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x200ce0) {
            ctx->pc = 0x200D2Cu;
            goto label_200d2c;
        }
    }
    ctx->pc = 0x200CE8u;
    // 0x200ce8: 0x6000004  bltz        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x200CE8u;
    {
        const bool branch_taken_0x200ce8 = (GPR_S64(ctx, 16) < 0);
        if (branch_taken_0x200ce8) {
            ctx->pc = 0x200CFCu;
            goto label_200cfc;
        }
    }
    ctx->pc = 0x200CF0u;
    // 0x200cf0: 0x44900000  mtc1        $s0, $f0
    ctx->pc = 0x200cf0u;
    { uint32_t bits = GPR_U32(ctx, 16); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x200cf4: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x200CF4u;
    {
        const bool branch_taken_0x200cf4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x200CF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x200CF4u;
        // 0x200cf8: 0x46800020  cvt.s.w     $f0, $f0 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x200cf4) {
            ctx->pc = 0x200D18u;
            goto label_200d18;
        }
    }
    ctx->pc = 0x200CFCu;
label_200cfc:
    // 0x200cfc: 0x102042  srl         $a0, $s0, 1
    ctx->pc = 0x200cfcu;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 16), 1));
    // 0x200d00: 0x32020001  andi        $v0, $s0, 0x1
    ctx->pc = 0x200d00u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x200d04: 0x822025  or          $a0, $a0, $v0
    ctx->pc = 0x200d04u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 2));
    // 0x200d08: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x200d08u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x200d0c: 0x0  nop
    ctx->pc = 0x200d0cu;
    // NOP
    // 0x200d10: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x200d10u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x200d14: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x200d14u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
label_200d18:
    // 0x200d18: 0x4600a041  sub.s       $f1, $f20, $f0
    ctx->pc = 0x200d18u;
    ctx->f[1] = FPU_SUB_S(ctx->f[20], ctx->f[0]);
    // 0x200d1c: 0x44950000  mtc1        $s5, $f0
    ctx->pc = 0x200d1cu;
    { uint32_t bits = GPR_U32(ctx, 21); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x200d20: 0x0  nop
    ctx->pc = 0x200d20u;
    // NOP
    // 0x200d24: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x200d24u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x200d28: 0x46000d00  add.s       $f20, $f1, $f0
    ctx->pc = 0x200d28u;
    ctx->f[20] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
label_200d2c:
    // 0x200d2c: 0x147200de  bne         $v1, $s2, . + 4 + (0xDE << 2)
    ctx->pc = 0x200D2Cu;
    {
        const bool branch_taken_0x200d2c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 18));
        if (branch_taken_0x200d2c) {
            ctx->pc = 0x2010A8u;
            goto label_2010a8;
        }
    }
    ctx->pc = 0x200D34u;
label_200d34:
    // 0x200d34: 0x8f8280d8  lw          $v0, -0x7F28($gp)
    ctx->pc = 0x200d34u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934744)));
    // 0x200d38: 0x3264ffff  andi        $a0, $s3, 0xFFFF
    ctx->pc = 0x200d38u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)65535);
    // 0x200d3c: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x200d3cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x200d40: 0xe6800028  swc1        $f0, 0x28($s4)
    ctx->pc = 0x200d40u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 40), bits); }
    // 0x200d44: 0xa6930030  sh          $s3, 0x30($s4)
    ctx->pc = 0x200d44u;
    WRITE16(ADD32(GPR_U32(ctx, 20), 48), (uint16_t)GPR_U32(ctx, 19));
    // 0x200d48: 0xae800038  sw          $zero, 0x38($s4)
    ctx->pc = 0x200d48u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 56), GPR_U32(ctx, 0));
    // 0x200d4c: 0xc080014  jal         func_200050
    ctx->pc = 0x200D4Cu;
    SET_GPR_U32(ctx, 31, 0x200D54u);
    ctx->pc = 0x200D50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x200D4Cu;
    // 0x200d50: 0xa6800034  sh          $zero, 0x34($s4) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 20), 52), (uint16_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x200050u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x200050u, 0x200D4Cu, 0x200D54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x200D54u;
label_200d54:
    // 0x200d54: 0xae820004  sw          $v0, 0x4($s4)
    ctx->pc = 0x200d54u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 4), GPR_U32(ctx, 2));
    // 0x200d58: 0x96840030  lhu         $a0, 0x30($s4)
    ctx->pc = 0x200d58u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 20), 48)));
    // 0x200d5c: 0x2881059a  slti        $at, $a0, 0x59A
    ctx->pc = 0x200d5cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)1434) ? 1 : 0);
    // 0x200d60: 0x102000d4  beqz        $at, . + 4 + (0xD4 << 2)
    ctx->pc = 0x200D60u;
    {
        const bool branch_taken_0x200d60 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x200d60) {
            ctx->pc = 0x2010B4u;
            goto label_2010b4;
        }
    }
    ctx->pc = 0x200D68u;
    // 0x200d68: 0x3083ffff  andi        $v1, $a0, 0xFFFF
    ctx->pc = 0x200d68u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
label_200d6c:
    // 0x200d6c: 0x8f8480d8  lw          $a0, -0x7F28($gp)
    ctx->pc = 0x200d6cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934744)));
    // 0x200d70: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x200d70u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x200d74: 0xc6810038  lwc1        $f1, 0x38($s4)
    ctx->pc = 0x200d74u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x200d78: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x200d78u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x200d7c: 0xc4602fd8  lwc1        $f0, 0x2FD8($v1)
    ctx->pc = 0x200d7cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 12248)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x200d80: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x200d80u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x200d84: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x200d84u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x200d88: 0x450000d1  bc1f        . + 4 + (0xD1 << 2)
    ctx->pc = 0x200D88u;
    {
        const bool branch_taken_0x200d88 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x200d88) {
            ctx->pc = 0x2010D0u;
            goto label_2010d0;
        }
    }
    ctx->pc = 0x200D90u;
    // 0x200d90: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x200d90u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x200d94: 0x0  nop
    ctx->pc = 0x200d94u;
    // NOP
    // 0x200d98: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x200d98u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x200d9c: 0x450100cc  bc1t        . + 4 + (0xCC << 2)
    ctx->pc = 0x200D9Cu;
    {
        const bool branch_taken_0x200d9c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x200d9c) {
            ctx->pc = 0x2010D0u;
            goto label_2010d0;
        }
    }
    ctx->pc = 0x200DA4u;
label_200da4:
    // 0x200da4: 0x100000e4  b           . + 4 + (0xE4 << 2)
    ctx->pc = 0x200DA4u;
    {
        const bool branch_taken_0x200da4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x200DA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x200DA4u;
        // 0x200da8: 0xe6940038  swc1        $f20, 0x38($s4) (Delay Slot)
        { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 56), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x200da4) {
            ctx->pc = 0x201138u;
            goto label_201138;
        }
    }
    ctx->pc = 0x200DACu;
label_200dac:
    // 0x200dac: 0x44950000  mtc1        $s5, $f0
    ctx->pc = 0x200dacu;
    { uint32_t bits = GPR_U32(ctx, 21); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x200db0: 0x147200c9  bne         $v1, $s2, . + 4 + (0xC9 << 2)
    ctx->pc = 0x200DB0u;
    {
        const bool branch_taken_0x200db0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 18));
        ctx->pc = 0x200DB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x200DB0u;
        // 0x200db4: 0x46800520  cvt.s.w     $f20, $f0 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[20] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x200db0) {
            ctx->pc = 0x2010D8u;
            goto label_2010d8;
        }
    }
    ctx->pc = 0x200DB8u;
label_200db8:
    // 0x200db8: 0x8f8380d8  lw          $v1, -0x7F28($gp)
    ctx->pc = 0x200db8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934744)));
    // 0x200dbc: 0x3c024f00  lui         $v0, 0x4F00
    ctx->pc = 0x200dbcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20224 << 16));
    // 0x200dc0: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x200dc0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x200dc4: 0x0  nop
    ctx->pc = 0x200dc4u;
    // NOP
    // 0x200dc8: 0x46140036  c.le.s      $f0, $f20
    ctx->pc = 0x200dc8u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x200dcc: 0xc4610000  lwc1        $f1, 0x0($v1)
    ctx->pc = 0x200dccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x200dd0: 0xe6810028  swc1        $f1, 0x28($s4)
    ctx->pc = 0x200dd0u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 40), bits); }
    // 0x200dd4: 0x45010005  bc1t        . + 4 + (0x5 << 2)
    ctx->pc = 0x200DD4u;
    {
        const bool branch_taken_0x200dd4 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x200DD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x200DD4u;
        // 0x200dd8: 0xa6930030  sh          $s3, 0x30($s4) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 20), 48), (uint16_t)GPR_U32(ctx, 19));
        ctx->in_delay_slot = false;
        if (branch_taken_0x200dd4) {
            ctx->pc = 0x200DECu;
            goto label_200dec;
        }
    }
    ctx->pc = 0x200DDCu;
    // 0x200ddc: 0x4600a024  .word       0x4600A024                   # cvt.w.s     $f0, $f20 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x200ddcu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[20]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x200de0: 0x44040000  mfc1        $a0, $f0
    ctx->pc = 0x200de0u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 4, bits); }
    // 0x200de4: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x200DE4u;
    {
        const bool branch_taken_0x200de4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x200DE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x200DE4u;
        // 0x200de8: 0x3084ffff  andi        $a0, $a0, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x200de4) {
            ctx->pc = 0x200E08u;
            goto label_200e08;
        }
    }
    ctx->pc = 0x200DECu;
label_200dec:
    // 0x200dec: 0x4600a001  sub.s       $f0, $f20, $f0
    ctx->pc = 0x200decu;
    ctx->f[0] = FPU_SUB_S(ctx->f[20], ctx->f[0]);
    // 0x200df0: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x200df0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x200df4: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x200df4u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x200df8: 0x44040000  mfc1        $a0, $f0
    ctx->pc = 0x200df8u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 4, bits); }
    // 0x200dfc: 0x0  nop
    ctx->pc = 0x200dfcu;
    // NOP
    // 0x200e00: 0x822025  or          $a0, $a0, $v0
    ctx->pc = 0x200e00u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 2));
    // 0x200e04: 0x3084ffff  andi        $a0, $a0, 0xFFFF
    ctx->pc = 0x200e04u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
label_200e08:
    // 0x200e08: 0x4800004  bltz        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x200E08u;
    {
        const bool branch_taken_0x200e08 = (GPR_S64(ctx, 4) < 0);
        if (branch_taken_0x200e08) {
            ctx->pc = 0x200E1Cu;
            goto label_200e1c;
        }
    }
    ctx->pc = 0x200E10u;
    // 0x200e10: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x200e10u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x200e14: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x200E14u;
    {
        const bool branch_taken_0x200e14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x200E18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x200E14u;
        // 0x200e18: 0x46800020  cvt.s.w     $f0, $f0 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x200e14) {
            ctx->pc = 0x200E38u;
            goto label_200e38;
        }
    }
    ctx->pc = 0x200E1Cu;
label_200e1c:
    // 0x200e1c: 0x41842  srl         $v1, $a0, 1
    ctx->pc = 0x200e1cu;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 4), 1));
    // 0x200e20: 0x30820001  andi        $v0, $a0, 0x1
    ctx->pc = 0x200e20u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)1);
    // 0x200e24: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x200e24u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x200e28: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x200e28u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x200e2c: 0x0  nop
    ctx->pc = 0x200e2cu;
    // NOP
    // 0x200e30: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x200e30u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x200e34: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x200e34u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
label_200e38:
    // 0x200e38: 0xe6800038  swc1        $f0, 0x38($s4)
    ctx->pc = 0x200e38u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 56), bits); }
    // 0x200e3c: 0x3264ffff  andi        $a0, $s3, 0xFFFF
    ctx->pc = 0x200e3cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)65535);
    // 0x200e40: 0xc080014  jal         func_200050
    ctx->pc = 0x200E40u;
    SET_GPR_U32(ctx, 31, 0x200E48u);
    ctx->pc = 0x200E44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x200E40u;
    // 0x200e44: 0xa6800034  sh          $zero, 0x34($s4) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 20), 52), (uint16_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x200050u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x200050u, 0x200E40u, 0x200E48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x200E48u;
label_200e48:
    // 0x200e48: 0xae820004  sw          $v0, 0x4($s4)
    ctx->pc = 0x200e48u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 4), GPR_U32(ctx, 2));
    // 0x200e4c: 0x96840030  lhu         $a0, 0x30($s4)
    ctx->pc = 0x200e4cu;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 20), 48)));
    // 0x200e50: 0x2881059a  slti        $at, $a0, 0x59A
    ctx->pc = 0x200e50u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)1434) ? 1 : 0);
    // 0x200e54: 0x102000a3  beqz        $at, . + 4 + (0xA3 << 2)
    ctx->pc = 0x200E54u;
    {
        const bool branch_taken_0x200e54 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x200e54) {
            ctx->pc = 0x2010E4u;
            goto label_2010e4;
        }
    }
    ctx->pc = 0x200E5Cu;
    // 0x200e5c: 0x3083ffff  andi        $v1, $a0, 0xFFFF
    ctx->pc = 0x200e5cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
label_200e60:
    // 0x200e60: 0x8f8480d8  lw          $a0, -0x7F28($gp)
    ctx->pc = 0x200e60u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934744)));
    // 0x200e64: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x200e64u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x200e68: 0xc6810038  lwc1        $f1, 0x38($s4)
    ctx->pc = 0x200e68u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x200e6c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x200e6cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x200e70: 0xc4602fd8  lwc1        $f0, 0x2FD8($v1)
    ctx->pc = 0x200e70u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 12248)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x200e74: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x200e74u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x200e78: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x200e78u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x200e7c: 0x450000a0  bc1f        . + 4 + (0xA0 << 2)
    ctx->pc = 0x200E7Cu;
    {
        const bool branch_taken_0x200e7c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x200e7c) {
            ctx->pc = 0x201100u;
            goto label_201100;
        }
    }
    ctx->pc = 0x200E84u;
    // 0x200e84: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x200e84u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x200e88: 0x0  nop
    ctx->pc = 0x200e88u;
    // NOP
    // 0x200e8c: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x200e8cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x200e90: 0x4501009b  bc1t        . + 4 + (0x9B << 2)
    ctx->pc = 0x200E90u;
    {
        const bool branch_taken_0x200e90 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x200e90) {
            ctx->pc = 0x201100u;
            goto label_201100;
        }
    }
    ctx->pc = 0x200E98u;
label_200e98:
    // 0x200e98: 0x100000a7  b           . + 4 + (0xA7 << 2)
    ctx->pc = 0x200E98u;
    {
        const bool branch_taken_0x200e98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x200e98) {
            ctx->pc = 0x201138u;
            goto label_201138;
        }
    }
    ctx->pc = 0x200EA0u;
label_200ea0:
    // 0x200ea0: 0x44950000  mtc1        $s5, $f0
    ctx->pc = 0x200ea0u;
    { uint32_t bits = GPR_U32(ctx, 21); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x200ea4: 0x96820030  lhu         $v0, 0x30($s4)
    ctx->pc = 0x200ea4u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 20), 48)));
    // 0x200ea8: 0x14520097  bne         $v0, $s2, . + 4 + (0x97 << 2)
    ctx->pc = 0x200EA8u;
    {
        const bool branch_taken_0x200ea8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 18));
        ctx->pc = 0x200EACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x200EA8u;
        // 0x200eac: 0x468000a0  cvt.s.w     $f2, $f0 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x200ea8) {
            ctx->pc = 0x201108u;
            goto label_201108;
        }
    }
    ctx->pc = 0x200EB0u;
label_200eb0:
    // 0x200eb0: 0x8f8380d8  lw          $v1, -0x7F28($gp)
    ctx->pc = 0x200eb0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934744)));
    // 0x200eb4: 0x3c024f00  lui         $v0, 0x4F00
    ctx->pc = 0x200eb4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20224 << 16));
    // 0x200eb8: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x200eb8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x200ebc: 0x0  nop
    ctx->pc = 0x200ebcu;
    // NOP
    // 0x200ec0: 0x46020036  c.le.s      $f0, $f2
    ctx->pc = 0x200ec0u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x200ec4: 0xc4610000  lwc1        $f1, 0x0($v1)
    ctx->pc = 0x200ec4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x200ec8: 0xe6810028  swc1        $f1, 0x28($s4)
    ctx->pc = 0x200ec8u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 40), bits); }
    // 0x200ecc: 0x45010005  bc1t        . + 4 + (0x5 << 2)
    ctx->pc = 0x200ECCu;
    {
        const bool branch_taken_0x200ecc = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x200ED0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x200ECCu;
        // 0x200ed0: 0xa6930030  sh          $s3, 0x30($s4) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 20), 48), (uint16_t)GPR_U32(ctx, 19));
        ctx->in_delay_slot = false;
        if (branch_taken_0x200ecc) {
            ctx->pc = 0x200EE4u;
            goto label_200ee4;
        }
    }
    ctx->pc = 0x200ED4u;
    // 0x200ed4: 0x46001024  .word       0x46001024                   # cvt.w.s     $f0, $f2 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x200ed4u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[2]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x200ed8: 0x44040000  mfc1        $a0, $f0
    ctx->pc = 0x200ed8u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 4, bits); }
    // 0x200edc: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x200EDCu;
    {
        const bool branch_taken_0x200edc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x200EE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x200EDCu;
        // 0x200ee0: 0x3084ffff  andi        $a0, $a0, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x200edc) {
            ctx->pc = 0x200F00u;
            goto label_200f00;
        }
    }
    ctx->pc = 0x200EE4u;
label_200ee4:
    // 0x200ee4: 0x46001001  sub.s       $f0, $f2, $f0
    ctx->pc = 0x200ee4u;
    ctx->f[0] = FPU_SUB_S(ctx->f[2], ctx->f[0]);
    // 0x200ee8: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x200ee8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x200eec: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x200eecu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x200ef0: 0x44040000  mfc1        $a0, $f0
    ctx->pc = 0x200ef0u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 4, bits); }
    // 0x200ef4: 0x0  nop
    ctx->pc = 0x200ef4u;
    // NOP
    // 0x200ef8: 0x822025  or          $a0, $a0, $v0
    ctx->pc = 0x200ef8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 2));
    // 0x200efc: 0x3084ffff  andi        $a0, $a0, 0xFFFF
    ctx->pc = 0x200efcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
label_200f00:
    // 0x200f00: 0x4800004  bltz        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x200F00u;
    {
        const bool branch_taken_0x200f00 = (GPR_S64(ctx, 4) < 0);
        if (branch_taken_0x200f00) {
            ctx->pc = 0x200F14u;
            goto label_200f14;
        }
    }
    ctx->pc = 0x200F08u;
    // 0x200f08: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x200f08u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x200f0c: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x200F0Cu;
    {
        const bool branch_taken_0x200f0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x200F10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x200F0Cu;
        // 0x200f10: 0x46800020  cvt.s.w     $f0, $f0 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x200f0c) {
            ctx->pc = 0x200F30u;
            goto label_200f30;
        }
    }
    ctx->pc = 0x200F14u;
label_200f14:
    // 0x200f14: 0x41842  srl         $v1, $a0, 1
    ctx->pc = 0x200f14u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 4), 1));
    // 0x200f18: 0x30820001  andi        $v0, $a0, 0x1
    ctx->pc = 0x200f18u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)1);
    // 0x200f1c: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x200f1cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x200f20: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x200f20u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x200f24: 0x0  nop
    ctx->pc = 0x200f24u;
    // NOP
    // 0x200f28: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x200f28u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x200f2c: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x200f2cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
label_200f30:
    // 0x200f30: 0xe6800038  swc1        $f0, 0x38($s4)
    ctx->pc = 0x200f30u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 56), bits); }
    // 0x200f34: 0x3264ffff  andi        $a0, $s3, 0xFFFF
    ctx->pc = 0x200f34u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)65535);
    // 0x200f38: 0xc080014  jal         func_200050
    ctx->pc = 0x200F38u;
    SET_GPR_U32(ctx, 31, 0x200F40u);
    ctx->pc = 0x200F3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x200F38u;
    // 0x200f3c: 0xa6800034  sh          $zero, 0x34($s4) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 20), 52), (uint16_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x200050u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x200050u, 0x200F38u, 0x200F40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x200F40u;
label_200f40:
    // 0x200f40: 0xae820004  sw          $v0, 0x4($s4)
    ctx->pc = 0x200f40u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 4), GPR_U32(ctx, 2));
    // 0x200f44: 0x96840030  lhu         $a0, 0x30($s4)
    ctx->pc = 0x200f44u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 20), 48)));
    // 0x200f48: 0x2881059a  slti        $at, $a0, 0x59A
    ctx->pc = 0x200f48u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)1434) ? 1 : 0);
    // 0x200f4c: 0x10200071  beqz        $at, . + 4 + (0x71 << 2)
    ctx->pc = 0x200F4Cu;
    {
        const bool branch_taken_0x200f4c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x200f4c) {
            ctx->pc = 0x201114u;
            goto label_201114;
        }
    }
    ctx->pc = 0x200F54u;
    // 0x200f54: 0x3083ffff  andi        $v1, $a0, 0xFFFF
    ctx->pc = 0x200f54u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
label_200f58:
    // 0x200f58: 0x8f8480d8  lw          $a0, -0x7F28($gp)
    ctx->pc = 0x200f58u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934744)));
    // 0x200f5c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x200f5cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x200f60: 0xc6810038  lwc1        $f1, 0x38($s4)
    ctx->pc = 0x200f60u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x200f64: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x200f64u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x200f68: 0xc4602fd8  lwc1        $f0, 0x2FD8($v1)
    ctx->pc = 0x200f68u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 12248)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x200f6c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x200f6cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x200f70: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x200f70u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x200f74: 0x4500006e  bc1f        . + 4 + (0x6E << 2)
    ctx->pc = 0x200F74u;
    {
        const bool branch_taken_0x200f74 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x200f74) {
            ctx->pc = 0x201130u;
            goto label_201130;
        }
    }
    ctx->pc = 0x200F7Cu;
    // 0x200f7c: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x200f7cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x200f80: 0x0  nop
    ctx->pc = 0x200f80u;
    // NOP
    // 0x200f84: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x200f84u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x200f88: 0x45010069  bc1t        . + 4 + (0x69 << 2)
    ctx->pc = 0x200F88u;
    {
        const bool branch_taken_0x200f88 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x200f88) {
            ctx->pc = 0x201130u;
            goto label_201130;
        }
    }
    ctx->pc = 0x200F90u;
label_200f90:
    // 0x200f90: 0x10000069  b           . + 4 + (0x69 << 2)
    ctx->pc = 0x200F90u;
    {
        const bool branch_taken_0x200f90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x200f90) {
            ctx->pc = 0x201138u;
            goto label_201138;
        }
    }
    ctx->pc = 0x200F98u;
label_200f98:
    // 0x200f98: 0x1472002b  bne         $v1, $s2, . + 4 + (0x2B << 2)
    ctx->pc = 0x200F98u;
    {
        const bool branch_taken_0x200f98 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 18));
        if (branch_taken_0x200f98) {
            ctx->pc = 0x201048u;
            goto label_201048;
        }
    }
    ctx->pc = 0x200FA0u;
label_200fa0:
    // 0x200fa0: 0x8f8380d8  lw          $v1, -0x7F28($gp)
    ctx->pc = 0x200fa0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934744)));
    // 0x200fa4: 0x32a2ffff  andi        $v0, $s5, 0xFFFF
    ctx->pc = 0x200fa4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)65535);
    // 0x200fa8: 0xc4600000  lwc1        $f0, 0x0($v1)
    ctx->pc = 0x200fa8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x200fac: 0xe6800028  swc1        $f0, 0x28($s4)
    ctx->pc = 0x200facu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 40), bits); }
    // 0x200fb0: 0x4400004  bltz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x200FB0u;
    {
        const bool branch_taken_0x200fb0 = (GPR_S64(ctx, 2) < 0);
        ctx->pc = 0x200FB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x200FB0u;
        // 0x200fb4: 0xa6930030  sh          $s3, 0x30($s4) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 20), 48), (uint16_t)GPR_U32(ctx, 19));
        ctx->in_delay_slot = false;
        if (branch_taken_0x200fb0) {
            ctx->pc = 0x200FC4u;
            goto label_200fc4;
        }
    }
    ctx->pc = 0x200FB8u;
    // 0x200fb8: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x200fb8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x200fbc: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x200FBCu;
    {
        const bool branch_taken_0x200fbc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x200FC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x200FBCu;
        // 0x200fc0: 0x46800020  cvt.s.w     $f0, $f0 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x200fbc) {
            ctx->pc = 0x200FE0u;
            goto label_200fe0;
        }
    }
    ctx->pc = 0x200FC4u;
label_200fc4:
    // 0x200fc4: 0x21842  srl         $v1, $v0, 1
    ctx->pc = 0x200fc4u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
    // 0x200fc8: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x200fc8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x200fcc: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x200fccu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x200fd0: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x200fd0u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x200fd4: 0x0  nop
    ctx->pc = 0x200fd4u;
    // NOP
    // 0x200fd8: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x200fd8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x200fdc: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x200fdcu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
label_200fe0:
    // 0x200fe0: 0xe6800038  swc1        $f0, 0x38($s4)
    ctx->pc = 0x200fe0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 56), bits); }
    // 0x200fe4: 0x3264ffff  andi        $a0, $s3, 0xFFFF
    ctx->pc = 0x200fe4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)65535);
    // 0x200fe8: 0xc080014  jal         func_200050
    ctx->pc = 0x200FE8u;
    SET_GPR_U32(ctx, 31, 0x200FF0u);
    ctx->pc = 0x200FECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x200FE8u;
    // 0x200fec: 0xa6800034  sh          $zero, 0x34($s4) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 20), 52), (uint16_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x200050u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x200050u, 0x200FE8u, 0x200FF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x200FF0u;
label_200ff0:
    // 0x200ff0: 0xae820004  sw          $v0, 0x4($s4)
    ctx->pc = 0x200ff0u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 4), GPR_U32(ctx, 2));
    // 0x200ff4: 0x96840030  lhu         $a0, 0x30($s4)
    ctx->pc = 0x200ff4u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 20), 48)));
    // 0x200ff8: 0x2881059a  slti        $at, $a0, 0x59A
    ctx->pc = 0x200ff8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)1434) ? 1 : 0);
    // 0x200ffc: 0x10200015  beqz        $at, . + 4 + (0x15 << 2)
    ctx->pc = 0x200FFCu;
    {
        const bool branch_taken_0x200ffc = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x200ffc) {
            ctx->pc = 0x201054u;
            goto label_201054;
        }
    }
    ctx->pc = 0x201004u;
    // 0x201004: 0x3083ffff  andi        $v1, $a0, 0xFFFF
    ctx->pc = 0x201004u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
label_201008:
    // 0x201008: 0x8f8480d8  lw          $a0, -0x7F28($gp)
    ctx->pc = 0x201008u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934744)));
    // 0x20100c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x20100cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x201010: 0xc6810038  lwc1        $f1, 0x38($s4)
    ctx->pc = 0x201010u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x201014: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x201014u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x201018: 0xc4602fd8  lwc1        $f0, 0x2FD8($v1)
    ctx->pc = 0x201018u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 12248)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x20101c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x20101cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x201020: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x201020u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x201024: 0x45000012  bc1f        . + 4 + (0x12 << 2)
    ctx->pc = 0x201024u;
    {
        const bool branch_taken_0x201024 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x201024) {
            ctx->pc = 0x201070u;
            goto label_201070;
        }
    }
    ctx->pc = 0x20102Cu;
    // 0x20102c: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x20102cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x201030: 0x0  nop
    ctx->pc = 0x201030u;
    // NOP
    // 0x201034: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x201034u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x201038: 0x4501000d  bc1t        . + 4 + (0xD << 2)
    ctx->pc = 0x201038u;
    {
        const bool branch_taken_0x201038 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x201038) {
            ctx->pc = 0x201070u;
            goto label_201070;
        }
    }
    ctx->pc = 0x201040u;
label_201040:
    // 0x201040: 0x1000003d  b           . + 4 + (0x3D << 2)
    ctx->pc = 0x201040u;
    {
        const bool branch_taken_0x201040 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x201040) {
            ctx->pc = 0x201138u;
            goto label_201138;
        }
    }
    ctx->pc = 0x201048u;
label_201048:
    // 0x201048: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x201048u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x20104c: 0x1000ffd4  b           . + 4 + (-0x2C << 2)
    ctx->pc = 0x20104Cu;
    {
        const bool branch_taken_0x20104c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x201050u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20104Cu;
        // 0x201050: 0xa2820050  sb          $v0, 0x50($s4) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 20), 80), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20104c) {
            ctx->pc = 0x200FA0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_200fa0;
        }
    }
    ctx->pc = 0x201054u;
label_201054:
    // 0x201054: 0x8f8380d8  lw          $v1, -0x7F28($gp)
    ctx->pc = 0x201054u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934744)));
    // 0x201058: 0x2231821  addu        $v1, $s1, $v1
    ctx->pc = 0x201058u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 3)));
    // 0x20105c: 0x8c63178c  lw          $v1, 0x178C($v1)
    ctx->pc = 0x20105cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 6028)));
    // 0x201060: 0x10600035  beqz        $v1, . + 4 + (0x35 << 2)
    ctx->pc = 0x201060u;
    {
        const bool branch_taken_0x201060 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x201060) {
            ctx->pc = 0x201138u;
            goto label_201138;
        }
    }
    ctx->pc = 0x201068u;
    // 0x201068: 0x1000ffe7  b           . + 4 + (-0x19 << 2)
    ctx->pc = 0x201068u;
    {
        const bool branch_taken_0x201068 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20106Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x201068u;
        // 0x20106c: 0x3083ffff  andi        $v1, $a0, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x201068) {
            ctx->pc = 0x201008u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_201008;
        }
    }
    ctx->pc = 0x201070u;
label_201070:
    // 0x201070: 0x1000fff3  b           . + 4 + (-0xD << 2)
    ctx->pc = 0x201070u;
    {
        const bool branch_taken_0x201070 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x201074u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x201070u;
        // 0x201074: 0xae800038  sw          $zero, 0x38($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 56), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x201070) {
            ctx->pc = 0x201040u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_201040;
        }
    }
    ctx->pc = 0x201078u;
label_201078:
    // 0x201078: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x201078u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x20107c: 0x1000fecd  b           . + 4 + (-0x133 << 2)
    ctx->pc = 0x20107Cu;
    {
        const bool branch_taken_0x20107c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x201080u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20107Cu;
        // 0x201080: 0xa2830050  sb          $v1, 0x50($s4) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 20), 80), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20107c) {
            ctx->pc = 0x200BB4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_200bb4;
        }
    }
    ctx->pc = 0x201084u;
label_201084:
    // 0x201084: 0x8f8380d8  lw          $v1, -0x7F28($gp)
    ctx->pc = 0x201084u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934744)));
    // 0x201088: 0x2231821  addu        $v1, $s1, $v1
    ctx->pc = 0x201088u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 3)));
    // 0x20108c: 0x8c63178c  lw          $v1, 0x178C($v1)
    ctx->pc = 0x20108cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 6028)));
    // 0x201090: 0x10600029  beqz        $v1, . + 4 + (0x29 << 2)
    ctx->pc = 0x201090u;
    {
        const bool branch_taken_0x201090 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x201090) {
            ctx->pc = 0x201138u;
            goto label_201138;
        }
    }
    ctx->pc = 0x201098u;
    // 0x201098: 0x1000fee0  b           . + 4 + (-0x120 << 2)
    ctx->pc = 0x201098u;
    {
        const bool branch_taken_0x201098 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20109Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x201098u;
        // 0x20109c: 0x3083ffff  andi        $v1, $a0, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x201098) {
            ctx->pc = 0x200C1Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_200c1c;
        }
    }
    ctx->pc = 0x2010A0u;
label_2010a0:
    // 0x2010a0: 0x1000feec  b           . + 4 + (-0x114 << 2)
    ctx->pc = 0x2010A0u;
    {
        const bool branch_taken_0x2010a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2010A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2010A0u;
        // 0x2010a4: 0xae800038  sw          $zero, 0x38($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 56), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2010a0) {
            ctx->pc = 0x200C54u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_200c54;
        }
    }
    ctx->pc = 0x2010A8u;
label_2010a8:
    // 0x2010a8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2010a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2010ac: 0x1000ff21  b           . + 4 + (-0xDF << 2)
    ctx->pc = 0x2010ACu;
    {
        const bool branch_taken_0x2010ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2010B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2010ACu;
        // 0x2010b0: 0xa2820050  sb          $v0, 0x50($s4) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 20), 80), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2010ac) {
            ctx->pc = 0x200D34u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_200d34;
        }
    }
    ctx->pc = 0x2010B4u;
label_2010b4:
    // 0x2010b4: 0x8f8380d8  lw          $v1, -0x7F28($gp)
    ctx->pc = 0x2010b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934744)));
    // 0x2010b8: 0x2231821  addu        $v1, $s1, $v1
    ctx->pc = 0x2010b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 3)));
    // 0x2010bc: 0x8c63178c  lw          $v1, 0x178C($v1)
    ctx->pc = 0x2010bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 6028)));
    // 0x2010c0: 0x1060ff38  beqz        $v1, . + 4 + (-0xC8 << 2)
    ctx->pc = 0x2010C0u;
    {
        const bool branch_taken_0x2010c0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x2010c0) {
            ctx->pc = 0x200DA4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_200da4;
        }
    }
    ctx->pc = 0x2010C8u;
    // 0x2010c8: 0x1000ff28  b           . + 4 + (-0xD8 << 2)
    ctx->pc = 0x2010C8u;
    {
        const bool branch_taken_0x2010c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2010CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2010C8u;
        // 0x2010cc: 0x3083ffff  andi        $v1, $a0, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2010c8) {
            ctx->pc = 0x200D6Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_200d6c;
        }
    }
    ctx->pc = 0x2010D0u;
label_2010d0:
    // 0x2010d0: 0x1000ff34  b           . + 4 + (-0xCC << 2)
    ctx->pc = 0x2010D0u;
    {
        const bool branch_taken_0x2010d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2010D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2010D0u;
        // 0x2010d4: 0xae800038  sw          $zero, 0x38($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 56), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2010d0) {
            ctx->pc = 0x200DA4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_200da4;
        }
    }
    ctx->pc = 0x2010D8u;
label_2010d8:
    // 0x2010d8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2010d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2010dc: 0x1000ff36  b           . + 4 + (-0xCA << 2)
    ctx->pc = 0x2010DCu;
    {
        const bool branch_taken_0x2010dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2010E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2010DCu;
        // 0x2010e0: 0xa2820050  sb          $v0, 0x50($s4) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 20), 80), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2010dc) {
            ctx->pc = 0x200DB8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_200db8;
        }
    }
    ctx->pc = 0x2010E4u;
label_2010e4:
    // 0x2010e4: 0x8f8380d8  lw          $v1, -0x7F28($gp)
    ctx->pc = 0x2010e4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934744)));
    // 0x2010e8: 0x2231821  addu        $v1, $s1, $v1
    ctx->pc = 0x2010e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 3)));
    // 0x2010ec: 0x8c63178c  lw          $v1, 0x178C($v1)
    ctx->pc = 0x2010ecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 6028)));
    // 0x2010f0: 0x10600011  beqz        $v1, . + 4 + (0x11 << 2)
    ctx->pc = 0x2010F0u;
    {
        const bool branch_taken_0x2010f0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x2010f0) {
            ctx->pc = 0x201138u;
            goto label_201138;
        }
    }
    ctx->pc = 0x2010F8u;
    // 0x2010f8: 0x1000ff59  b           . + 4 + (-0xA7 << 2)
    ctx->pc = 0x2010F8u;
    {
        const bool branch_taken_0x2010f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2010FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2010F8u;
        // 0x2010fc: 0x3083ffff  andi        $v1, $a0, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2010f8) {
            ctx->pc = 0x200E60u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_200e60;
        }
    }
    ctx->pc = 0x201100u;
label_201100:
    // 0x201100: 0x1000ff65  b           . + 4 + (-0x9B << 2)
    ctx->pc = 0x201100u;
    {
        const bool branch_taken_0x201100 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x201104u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x201100u;
        // 0x201104: 0xae800038  sw          $zero, 0x38($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 56), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x201100) {
            ctx->pc = 0x200E98u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_200e98;
        }
    }
    ctx->pc = 0x201108u;
label_201108:
    // 0x201108: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x201108u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x20110c: 0x1000ff68  b           . + 4 + (-0x98 << 2)
    ctx->pc = 0x20110Cu;
    {
        const bool branch_taken_0x20110c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x201110u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20110Cu;
        // 0x201110: 0xa2820050  sb          $v0, 0x50($s4) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 20), 80), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20110c) {
            ctx->pc = 0x200EB0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_200eb0;
        }
    }
    ctx->pc = 0x201114u;
label_201114:
    // 0x201114: 0x8f8380d8  lw          $v1, -0x7F28($gp)
    ctx->pc = 0x201114u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934744)));
    // 0x201118: 0x2231821  addu        $v1, $s1, $v1
    ctx->pc = 0x201118u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 3)));
    // 0x20111c: 0x8c63178c  lw          $v1, 0x178C($v1)
    ctx->pc = 0x20111cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 6028)));
    // 0x201120: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x201120u;
    {
        const bool branch_taken_0x201120 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x201120) {
            ctx->pc = 0x201138u;
            goto label_201138;
        }
    }
    ctx->pc = 0x201128u;
    // 0x201128: 0x1000ff8b  b           . + 4 + (-0x75 << 2)
    ctx->pc = 0x201128u;
    {
        const bool branch_taken_0x201128 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20112Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x201128u;
        // 0x20112c: 0x3083ffff  andi        $v1, $a0, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x201128) {
            ctx->pc = 0x200F58u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_200f58;
        }
    }
    ctx->pc = 0x201130u;
label_201130:
    // 0x201130: 0x1000ff97  b           . + 4 + (-0x69 << 2)
    ctx->pc = 0x201130u;
    {
        const bool branch_taken_0x201130 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x201134u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x201130u;
        // 0x201134: 0xae800038  sw          $zero, 0x38($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 56), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x201130) {
            ctx->pc = 0x200F90u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_200f90;
        }
    }
    ctx->pc = 0x201138u;
label_201138:
    // 0x201138: 0xdfbf00a0  ld          $ra, 0xA0($sp)
    ctx->pc = 0x201138u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 160)));
label_20113c:
    // 0x20113c: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x20113cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x201140: 0x7bbe0090  lq          $fp, 0x90($sp)
    ctx->pc = 0x201140u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x201144: 0x7bb70080  lq          $s7, 0x80($sp)
    ctx->pc = 0x201144u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x201148: 0x7bb60070  lq          $s6, 0x70($sp)
    ctx->pc = 0x201148u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x20114c: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x20114cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x201150: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x201150u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x201154: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x201154u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x201158: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x201158u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x20115c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x20115cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x201160: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x201160u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x201164: 0x3e00008  jr          $ra
    ctx->pc = 0x201164u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x201168u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x201164u;
        // 0x201168: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x201164u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x20116Cu;
    // 0x20116c: 0x0  nop
    ctx->pc = 0x20116cu;
    // NOP
    // 0x201170: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x201170u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x201174: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x201174u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x201178: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x201178u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x20117c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x20117cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x201180: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x201180u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x201184: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x201184u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x201188: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x201188u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20118c: 0x2a012711  slti        $at, $s0, 0x2711
    ctx->pc = 0x20118cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)10001) ? 1 : 0);
    // 0x201190: 0x14200002  bnez        $at, . + 4 + (0x2 << 2)
    ctx->pc = 0x201190u;
    {
        const bool branch_taken_0x201190 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x201194u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x201190u;
        // 0x201194: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x201190) {
            ctx->pc = 0x20119Cu;
            goto label_20119c;
        }
    }
    ctx->pc = 0x201198u;
    // 0x201198: 0x24102710  addiu       $s0, $zero, 0x2710
    ctx->pc = 0x201198u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 10000));
label_20119c:
    // 0x20119c: 0x96430030  lhu         $v1, 0x30($s2)
    ctx->pc = 0x20119cu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 48)));
    // 0x2011a0: 0x3222ffff  andi        $v0, $s1, 0xFFFF
    ctx->pc = 0x2011a0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)65535);
    // 0x2011a4: 0x54620027  bnel        $v1, $v0, . + 4 + (0x27 << 2)
    ctx->pc = 0x2011A4u;
    {
        const bool branch_taken_0x2011a4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2011a4) {
            ctx->pc = 0x2011A8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2011A4u;
            // 0x2011a8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x201244u;
            goto label_201244;
        }
    }
    ctx->pc = 0x2011ACu;
label_2011ac:
    // 0x2011ac: 0x8f8280d8  lw          $v0, -0x7F28($gp)
    ctx->pc = 0x2011acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934744)));
    // 0x2011b0: 0x3224ffff  andi        $a0, $s1, 0xFFFF
    ctx->pc = 0x2011b0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)65535);
    // 0x2011b4: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x2011b4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2011b8: 0xe6400028  swc1        $f0, 0x28($s2)
    ctx->pc = 0x2011b8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 40), bits); }
    // 0x2011bc: 0xa6510030  sh          $s1, 0x30($s2)
    ctx->pc = 0x2011bcu;
    WRITE16(ADD32(GPR_U32(ctx, 18), 48), (uint16_t)GPR_U32(ctx, 17));
    // 0x2011c0: 0xae400038  sw          $zero, 0x38($s2)
    ctx->pc = 0x2011c0u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 56), GPR_U32(ctx, 0));
    // 0x2011c4: 0xc080014  jal         func_200050
    ctx->pc = 0x2011C4u;
    SET_GPR_U32(ctx, 31, 0x2011CCu);
    ctx->pc = 0x2011C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2011C4u;
    // 0x2011c8: 0xa6400034  sh          $zero, 0x34($s2) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 18), 52), (uint16_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x200050u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x200050u, 0x2011C4u, 0x2011CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2011CCu;
label_2011cc:
    // 0x2011cc: 0xae420004  sw          $v0, 0x4($s2)
    ctx->pc = 0x2011ccu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 2));
    // 0x2011d0: 0x96440030  lhu         $a0, 0x30($s2)
    ctx->pc = 0x2011d0u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 48)));
    // 0x2011d4: 0x2881059a  slti        $at, $a0, 0x59A
    ctx->pc = 0x2011d4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)1434) ? 1 : 0);
    // 0x2011d8: 0x5020001c  beql        $at, $zero, . + 4 + (0x1C << 2)
    ctx->pc = 0x2011D8u;
    {
        const bool branch_taken_0x2011d8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2011d8) {
            ctx->pc = 0x2011DCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2011D8u;
            // 0x2011dc: 0x8f8380d8  lw          $v1, -0x7F28($gp) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934744)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x20124Cu;
            goto label_20124c;
        }
    }
    ctx->pc = 0x2011E0u;
    // 0x2011e0: 0x8f8380d8  lw          $v1, -0x7F28($gp)
    ctx->pc = 0x2011e0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934744)));
label_2011e4:
    // 0x2011e4: 0x3082ffff  andi        $v0, $a0, 0xFFFF
    ctx->pc = 0x2011e4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x2011e8: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2011e8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x2011ec: 0xc6410038  lwc1        $f1, 0x38($s2)
    ctx->pc = 0x2011ecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2011f0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2011f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2011f4: 0xc4402fd8  lwc1        $f0, 0x2FD8($v0)
    ctx->pc = 0x2011f4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 12248)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2011f8: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x2011f8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x2011fc: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x2011fcu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x201200: 0x4500001a  bc1f        . + 4 + (0x1A << 2)
    ctx->pc = 0x201200u;
    {
        const bool branch_taken_0x201200 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x201200) {
            ctx->pc = 0x20126Cu;
            goto label_20126c;
        }
    }
    ctx->pc = 0x201208u;
    // 0x201208: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x201208u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x20120c: 0x0  nop
    ctx->pc = 0x20120cu;
    // NOP
    // 0x201210: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x201210u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x201214: 0x45010015  bc1t        . + 4 + (0x15 << 2)
    ctx->pc = 0x201214u;
    {
        const bool branch_taken_0x201214 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x201214) {
            ctx->pc = 0x20126Cu;
            goto label_20126c;
        }
    }
    ctx->pc = 0x20121Cu;
label_20121c:
    // 0x20121c: 0xc64c0028  lwc1        $f12, 0x28($s2)
    ctx->pc = 0x20121cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x201220: 0x3224ffff  andi        $a0, $s1, 0xFFFF
    ctx->pc = 0x201220u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)65535);
    // 0x201224: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x201224u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x201228: 0xc07fe00  jal         func_1FF800
    ctx->pc = 0x201228u;
    SET_GPR_U32(ctx, 31, 0x201230u);
    ctx->pc = 0x20122Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x201228u;
    // 0x20122c: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FF800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FF800u, 0x201228u, 0x201230u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x201230u;
label_201230:
    // 0x201230: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x201230u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x201234: 0x0  nop
    ctx->pc = 0x201234u;
    // NOP
    // 0x201238: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x201238u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x20123c: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x20123Cu;
    {
        const bool branch_taken_0x20123c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x201240u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20123Cu;
        // 0x201240: 0xe6400038  swc1        $f0, 0x38($s2) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 56), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x20123c) {
            ctx->pc = 0x201274u;
            goto label_201274;
        }
    }
    ctx->pc = 0x201244u;
label_201244:
    // 0x201244: 0x1000ffd9  b           . + 4 + (-0x27 << 2)
    ctx->pc = 0x201244u;
    {
        const bool branch_taken_0x201244 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x201248u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x201244u;
        // 0x201248: 0xa2420050  sb          $v0, 0x50($s2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 18), 80), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x201244) {
            ctx->pc = 0x2011ACu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2011ac;
        }
    }
    ctx->pc = 0x20124Cu;
label_20124c:
    // 0x20124c: 0x3222ffff  andi        $v0, $s1, 0xFFFF
    ctx->pc = 0x20124cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)65535);
    // 0x201250: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x201250u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x201254: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x201254u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x201258: 0x8c42178c  lw          $v0, 0x178C($v0)
    ctx->pc = 0x201258u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 6028)));
    // 0x20125c: 0x1040ffef  beqz        $v0, . + 4 + (-0x11 << 2)
    ctx->pc = 0x20125Cu;
    {
        const bool branch_taken_0x20125c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x20125c) {
            ctx->pc = 0x20121Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_20121c;
        }
    }
    ctx->pc = 0x201264u;
    // 0x201264: 0x1000ffdf  b           . + 4 + (-0x21 << 2)
    ctx->pc = 0x201264u;
    {
        const bool branch_taken_0x201264 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x201268u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x201264u;
        // 0x201268: 0x8f8380d8  lw          $v1, -0x7F28($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934744)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x201264) {
            ctx->pc = 0x2011E4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2011e4;
        }
    }
    ctx->pc = 0x20126Cu;
label_20126c:
    // 0x20126c: 0x1000ffeb  b           . + 4 + (-0x15 << 2)
    ctx->pc = 0x20126Cu;
    {
        const bool branch_taken_0x20126c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x201270u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20126Cu;
        // 0x201270: 0xae400038  sw          $zero, 0x38($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 56), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20126c) {
            ctx->pc = 0x20121Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_20121c;
        }
    }
    ctx->pc = 0x201274u;
label_201274:
    // 0x201274: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x201274u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x201278: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x201278u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x20127c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x20127cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x201280: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x201280u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x201284: 0x3e00008  jr          $ra
    ctx->pc = 0x201284u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x201288u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x201284u;
        // 0x201288: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x201284u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x20128Cu;
    // 0x20128c: 0x0  nop
    ctx->pc = 0x20128cu;
    // NOP
    // 0x201290: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x201290u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x201294: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x201294u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x201298: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x201298u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x20129c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x20129cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2012a0: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x2012a0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2012a4: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2012a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2012a8: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x2012a8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2012ac: 0x2a012711  slti        $at, $s0, 0x2711
    ctx->pc = 0x2012acu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)10001) ? 1 : 0);
    // 0x2012b0: 0x14200004  bnez        $at, . + 4 + (0x4 << 2)
    ctx->pc = 0x2012B0u;
    {
        const bool branch_taken_0x2012b0 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x2012B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2012B0u;
        // 0x2012b4: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2012b0) {
            ctx->pc = 0x2012C4u;
            goto label_2012c4;
        }
    }
    ctx->pc = 0x2012B8u;
    // 0x2012b8: 0x24022710  addiu       $v0, $zero, 0x2710
    ctx->pc = 0x2012b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10000));
    // 0x2012bc: 0x202001a  div         $zero, $s0, $v0
    ctx->pc = 0x2012bcu;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 16);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x2012c0: 0x8010  mfhi        $s0
    ctx->pc = 0x2012c0u;
    SET_GPR_U64(ctx, 16, ctx->hi);
label_2012c4:
    // 0x2012c4: 0x96430030  lhu         $v1, 0x30($s2)
    ctx->pc = 0x2012c4u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 48)));
    // 0x2012c8: 0x3222ffff  andi        $v0, $s1, 0xFFFF
    ctx->pc = 0x2012c8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)65535);
    // 0x2012cc: 0x54620027  bnel        $v1, $v0, . + 4 + (0x27 << 2)
    ctx->pc = 0x2012CCu;
    {
        const bool branch_taken_0x2012cc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2012cc) {
            ctx->pc = 0x2012D0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2012CCu;
            // 0x2012d0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x20136Cu;
            goto label_20136c;
        }
    }
    ctx->pc = 0x2012D4u;
label_2012d4:
    // 0x2012d4: 0x8f8280d8  lw          $v0, -0x7F28($gp)
    ctx->pc = 0x2012d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934744)));
    // 0x2012d8: 0x3224ffff  andi        $a0, $s1, 0xFFFF
    ctx->pc = 0x2012d8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)65535);
    // 0x2012dc: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x2012dcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2012e0: 0xe6400028  swc1        $f0, 0x28($s2)
    ctx->pc = 0x2012e0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 40), bits); }
    // 0x2012e4: 0xa6510030  sh          $s1, 0x30($s2)
    ctx->pc = 0x2012e4u;
    WRITE16(ADD32(GPR_U32(ctx, 18), 48), (uint16_t)GPR_U32(ctx, 17));
    // 0x2012e8: 0xae400038  sw          $zero, 0x38($s2)
    ctx->pc = 0x2012e8u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 56), GPR_U32(ctx, 0));
    // 0x2012ec: 0xc080014  jal         func_200050
    ctx->pc = 0x2012ECu;
    SET_GPR_U32(ctx, 31, 0x2012F4u);
    ctx->pc = 0x2012F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2012ECu;
    // 0x2012f0: 0xa6400034  sh          $zero, 0x34($s2) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 18), 52), (uint16_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x200050u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x200050u, 0x2012ECu, 0x2012F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2012F4u;
label_2012f4:
    // 0x2012f4: 0xae420004  sw          $v0, 0x4($s2)
    ctx->pc = 0x2012f4u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 2));
    // 0x2012f8: 0x96440030  lhu         $a0, 0x30($s2)
    ctx->pc = 0x2012f8u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 48)));
    // 0x2012fc: 0x2881059a  slti        $at, $a0, 0x59A
    ctx->pc = 0x2012fcu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)1434) ? 1 : 0);
    // 0x201300: 0x5020001c  beql        $at, $zero, . + 4 + (0x1C << 2)
    ctx->pc = 0x201300u;
    {
        const bool branch_taken_0x201300 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x201300) {
            ctx->pc = 0x201304u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x201300u;
            // 0x201304: 0x8f8380d8  lw          $v1, -0x7F28($gp) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934744)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x201374u;
            goto label_201374;
        }
    }
    ctx->pc = 0x201308u;
    // 0x201308: 0x8f8380d8  lw          $v1, -0x7F28($gp)
    ctx->pc = 0x201308u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934744)));
label_20130c:
    // 0x20130c: 0x3082ffff  andi        $v0, $a0, 0xFFFF
    ctx->pc = 0x20130cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x201310: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x201310u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x201314: 0xc6410038  lwc1        $f1, 0x38($s2)
    ctx->pc = 0x201314u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x201318: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x201318u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x20131c: 0xc4402fd8  lwc1        $f0, 0x2FD8($v0)
    ctx->pc = 0x20131cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 12248)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x201320: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x201320u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x201324: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x201324u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x201328: 0x4500001a  bc1f        . + 4 + (0x1A << 2)
    ctx->pc = 0x201328u;
    {
        const bool branch_taken_0x201328 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x201328) {
            ctx->pc = 0x201394u;
            goto label_201394;
        }
    }
    ctx->pc = 0x201330u;
    // 0x201330: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x201330u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x201334: 0x0  nop
    ctx->pc = 0x201334u;
    // NOP
    // 0x201338: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x201338u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x20133c: 0x45010015  bc1t        . + 4 + (0x15 << 2)
    ctx->pc = 0x20133Cu;
    {
        const bool branch_taken_0x20133c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x20133c) {
            ctx->pc = 0x201394u;
            goto label_201394;
        }
    }
    ctx->pc = 0x201344u;
label_201344:
    // 0x201344: 0xc64c0028  lwc1        $f12, 0x28($s2)
    ctx->pc = 0x201344u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x201348: 0x3224ffff  andi        $a0, $s1, 0xFFFF
    ctx->pc = 0x201348u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)65535);
    // 0x20134c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x20134cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x201350: 0xc07fe00  jal         func_1FF800
    ctx->pc = 0x201350u;
    SET_GPR_U32(ctx, 31, 0x201358u);
    ctx->pc = 0x201354u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x201350u;
    // 0x201354: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FF800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FF800u, 0x201350u, 0x201358u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x201358u;
label_201358:
    // 0x201358: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x201358u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x20135c: 0x0  nop
    ctx->pc = 0x20135cu;
    // NOP
    // 0x201360: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x201360u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x201364: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x201364u;
    {
        const bool branch_taken_0x201364 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x201368u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x201364u;
        // 0x201368: 0xe6400038  swc1        $f0, 0x38($s2) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 56), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x201364) {
            ctx->pc = 0x20139Cu;
            goto label_20139c;
        }
    }
    ctx->pc = 0x20136Cu;
label_20136c:
    // 0x20136c: 0x1000ffd9  b           . + 4 + (-0x27 << 2)
    ctx->pc = 0x20136Cu;
    {
        const bool branch_taken_0x20136c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x201370u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20136Cu;
        // 0x201370: 0xa2420050  sb          $v0, 0x50($s2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 18), 80), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20136c) {
            ctx->pc = 0x2012D4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2012d4;
        }
    }
    ctx->pc = 0x201374u;
label_201374:
    // 0x201374: 0x3222ffff  andi        $v0, $s1, 0xFFFF
    ctx->pc = 0x201374u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)65535);
    // 0x201378: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x201378u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x20137c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x20137cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x201380: 0x8c42178c  lw          $v0, 0x178C($v0)
    ctx->pc = 0x201380u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 6028)));
    // 0x201384: 0x1040ffef  beqz        $v0, . + 4 + (-0x11 << 2)
    ctx->pc = 0x201384u;
    {
        const bool branch_taken_0x201384 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x201384) {
            ctx->pc = 0x201344u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_201344;
        }
    }
    ctx->pc = 0x20138Cu;
    // 0x20138c: 0x1000ffdf  b           . + 4 + (-0x21 << 2)
    ctx->pc = 0x20138Cu;
    {
        const bool branch_taken_0x20138c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x201390u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20138Cu;
        // 0x201390: 0x8f8380d8  lw          $v1, -0x7F28($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934744)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20138c) {
            ctx->pc = 0x20130Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_20130c;
        }
    }
    ctx->pc = 0x201394u;
label_201394:
    // 0x201394: 0x1000ffeb  b           . + 4 + (-0x15 << 2)
    ctx->pc = 0x201394u;
    {
        const bool branch_taken_0x201394 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x201398u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x201394u;
        // 0x201398: 0xae400038  sw          $zero, 0x38($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 56), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x201394) {
            ctx->pc = 0x201344u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_201344;
        }
    }
    ctx->pc = 0x20139Cu;
label_20139c:
    // 0x20139c: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x20139cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2013a0: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2013a0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2013a4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2013a4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2013a8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2013a8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2013ac: 0x3e00008  jr          $ra
    ctx->pc = 0x2013ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2013B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2013ACu;
        // 0x2013b0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2013ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2013B4u;
    // 0x2013b4: 0x0  nop
    ctx->pc = 0x2013b4u;
    // NOP
    // 0x2013b8: 0x0  nop
    ctx->pc = 0x2013b8u;
    // NOP
    // 0x2013bc: 0x0  nop
    ctx->pc = 0x2013bcu;
    // NOP
    ctx->pc = 0x2013c0u;
}
