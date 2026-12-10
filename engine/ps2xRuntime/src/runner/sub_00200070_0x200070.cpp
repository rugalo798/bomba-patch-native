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

// Function: sub_00200070
// Address: 0x200070 - 0x2006b0
void sub_00200070_0x200070(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00200070_0x200070");
#endif

    switch (ctx->pc) {
        case 0x2000c0u: goto label_2000c0;
        case 0x2000f4u: goto label_2000f4;
        case 0x200124u: goto label_200124;
        case 0x200150u: goto label_200150;
        case 0x200168u: goto label_200168;
        case 0x2001a0u: goto label_2001a0;
        case 0x2001acu: goto label_2001ac;
        case 0x2001b4u: goto label_2001b4;
        case 0x2001c0u: goto label_2001c0;
        case 0x2001e4u: goto label_2001e4;
        case 0x2001ecu: goto label_2001ec;
        case 0x200200u: goto label_200200;
        case 0x200254u: goto label_200254;
        case 0x200274u: goto label_200274;
        case 0x20028cu: goto label_20028c;
        case 0x2002c4u: goto label_2002c4;
        case 0x2002d8u: goto label_2002d8;
        case 0x2002f0u: goto label_2002f0;
        case 0x2002f8u: goto label_2002f8;
        case 0x200304u: goto label_200304;
        case 0x200324u: goto label_200324;
        case 0x20032cu: goto label_20032c;
        case 0x2003a4u: goto label_2003a4;
        case 0x2003c4u: goto label_2003c4;
        case 0x2003dcu: goto label_2003dc;
        case 0x2003f8u: goto label_2003f8;
        case 0x200414u: goto label_200414;
        case 0x200428u: goto label_200428;
        case 0x20043cu: goto label_20043c;
        case 0x200448u: goto label_200448;
        case 0x200468u: goto label_200468;
        case 0x200470u: goto label_200470;
        case 0x2004c8u: goto label_2004c8;
        case 0x2004e8u: goto label_2004e8;
        case 0x2004f4u: goto label_2004f4;
        case 0x2004fcu: goto label_2004fc;
        case 0x20050cu: goto label_20050c;
        case 0x20056cu: goto label_20056c;
        case 0x200604u: goto label_200604;
        case 0x200630u: goto label_200630;
        case 0x200658u: goto label_200658;
        case 0x200660u: goto label_200660;
        case 0x200674u: goto label_200674;
        case 0x20069cu: goto label_20069c;
        default: break;
    }

    ctx->pc = 0x200070u;

    // 0x200070: 0x8f8380d8  lw          $v1, -0x7F28($gp)
    ctx->pc = 0x200070u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934744)));
    // 0x200074: 0x3082ffff  andi        $v0, $a0, 0xFFFF
    ctx->pc = 0x200074u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x200078: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x200078u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x20007c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x20007cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x200080: 0x3e00008  jr          $ra
    ctx->pc = 0x200080u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x200084u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x200080u;
        // 0x200084: 0x8c420004  lw          $v0, 0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x200080u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x200088u;
    // 0x200088: 0x0  nop
    ctx->pc = 0x200088u;
    // NOP
    // 0x20008c: 0x0  nop
    ctx->pc = 0x20008cu;
    // NOP
    // 0x200090: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x200090u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x200094: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x200094u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x200098: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x200098u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x20009c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x20009cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2000a0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x2000a0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2000a4: 0x94830030  lhu         $v1, 0x30($a0)
    ctx->pc = 0x2000a4u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 48)));
    // 0x2000a8: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x2000a8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2000ac: 0x3204ffff  andi        $a0, $s0, 0xFFFF
    ctx->pc = 0x2000acu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x2000b0: 0x1064004e  beq         $v1, $a0, . + 4 + (0x4E << 2)
    ctx->pc = 0x2000B0u;
    {
        const bool branch_taken_0x2000b0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        if (branch_taken_0x2000b0) {
            ctx->pc = 0x2001ECu;
            goto label_2001ec;
        }
    }
    ctx->pc = 0x2000B8u;
    // 0x2000b8: 0x1464003e  bne         $v1, $a0, . + 4 + (0x3E << 2)
    ctx->pc = 0x2000B8u;
    {
        const bool branch_taken_0x2000b8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        if (branch_taken_0x2000b8) {
            ctx->pc = 0x2001B4u;
            goto label_2001b4;
        }
    }
    ctx->pc = 0x2000C0u;
label_2000c0:
    // 0x2000c0: 0x8f8380d8  lw          $v1, -0x7F28($gp)
    ctx->pc = 0x2000c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934744)));
    // 0x2000c4: 0x3c024f00  lui         $v0, 0x4F00
    ctx->pc = 0x2000c4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20224 << 16));
    // 0x2000c8: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x2000c8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2000cc: 0x0  nop
    ctx->pc = 0x2000ccu;
    // NOP
    // 0x2000d0: 0x460c0036  c.le.s      $f0, $f12
    ctx->pc = 0x2000d0u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[12])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2000d4: 0xc4610000  lwc1        $f1, 0x0($v1)
    ctx->pc = 0x2000d4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2000d8: 0xe6210028  swc1        $f1, 0x28($s1)
    ctx->pc = 0x2000d8u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 40), bits); }
    // 0x2000dc: 0x45010005  bc1t        . + 4 + (0x5 << 2)
    ctx->pc = 0x2000DCu;
    {
        const bool branch_taken_0x2000dc = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x2000E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2000DCu;
        // 0x2000e0: 0xa6300030  sh          $s0, 0x30($s1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 17), 48), (uint16_t)GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2000dc) {
            ctx->pc = 0x2000F4u;
            goto label_2000f4;
        }
    }
    ctx->pc = 0x2000E4u;
    // 0x2000e4: 0x46006024  .word       0x46006024                   # cvt.w.s     $f0, $f12 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x2000e4u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[12]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x2000e8: 0x44040000  mfc1        $a0, $f0
    ctx->pc = 0x2000e8u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 4, bits); }
    // 0x2000ec: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x2000ECu;
    {
        const bool branch_taken_0x2000ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2000F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2000ECu;
        // 0x2000f0: 0x3084ffff  andi        $a0, $a0, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2000ec) {
            ctx->pc = 0x200110u;
            goto label_200110;
        }
    }
    ctx->pc = 0x2000F4u;
label_2000f4:
    // 0x2000f4: 0x46006001  sub.s       $f0, $f12, $f0
    ctx->pc = 0x2000f4u;
    ctx->f[0] = FPU_SUB_S(ctx->f[12], ctx->f[0]);
    // 0x2000f8: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x2000f8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x2000fc: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x2000fcu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x200100: 0x44040000  mfc1        $a0, $f0
    ctx->pc = 0x200100u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 4, bits); }
    // 0x200104: 0x0  nop
    ctx->pc = 0x200104u;
    // NOP
    // 0x200108: 0x822025  or          $a0, $a0, $v0
    ctx->pc = 0x200108u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 2));
    // 0x20010c: 0x3084ffff  andi        $a0, $a0, 0xFFFF
    ctx->pc = 0x20010cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
label_200110:
    // 0x200110: 0x4800004  bltz        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x200110u;
    {
        const bool branch_taken_0x200110 = (GPR_S64(ctx, 4) < 0);
        if (branch_taken_0x200110) {
            ctx->pc = 0x200124u;
            goto label_200124;
        }
    }
    ctx->pc = 0x200118u;
    // 0x200118: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x200118u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x20011c: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x20011Cu;
    {
        const bool branch_taken_0x20011c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x200120u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20011Cu;
        // 0x200120: 0x46800020  cvt.s.w     $f0, $f0 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x20011c) {
            ctx->pc = 0x200140u;
            goto label_200140;
        }
    }
    ctx->pc = 0x200124u;
label_200124:
    // 0x200124: 0x41842  srl         $v1, $a0, 1
    ctx->pc = 0x200124u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 4), 1));
    // 0x200128: 0x30820001  andi        $v0, $a0, 0x1
    ctx->pc = 0x200128u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)1);
    // 0x20012c: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x20012cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x200130: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x200130u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x200134: 0x0  nop
    ctx->pc = 0x200134u;
    // NOP
    // 0x200138: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x200138u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x20013c: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x20013cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
label_200140:
    // 0x200140: 0xe6200038  swc1        $f0, 0x38($s1)
    ctx->pc = 0x200140u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 56), bits); }
    // 0x200144: 0x3204ffff  andi        $a0, $s0, 0xFFFF
    ctx->pc = 0x200144u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x200148: 0xc080014  jal         func_200050
    ctx->pc = 0x200148u;
    SET_GPR_U32(ctx, 31, 0x200150u);
    ctx->pc = 0x20014Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x200148u;
    // 0x20014c: 0xa6200034  sh          $zero, 0x34($s1) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 17), 52), (uint16_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x200050u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x200050u, 0x200148u, 0x200150u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x200150u;
label_200150:
    // 0x200150: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x200150u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
    // 0x200154: 0x96240030  lhu         $a0, 0x30($s1)
    ctx->pc = 0x200154u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 48)));
    // 0x200158: 0x2881059a  slti        $at, $a0, 0x59A
    ctx->pc = 0x200158u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)1434) ? 1 : 0);
    // 0x20015c: 0x10200018  beqz        $at, . + 4 + (0x18 << 2)
    ctx->pc = 0x20015Cu;
    {
        const bool branch_taken_0x20015c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x20015c) {
            ctx->pc = 0x2001C0u;
            goto label_2001c0;
        }
    }
    ctx->pc = 0x200164u;
    // 0x200164: 0x8f8380d8  lw          $v1, -0x7F28($gp)
    ctx->pc = 0x200164u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934744)));
label_200168:
    // 0x200168: 0x3082ffff  andi        $v0, $a0, 0xFFFF
    ctx->pc = 0x200168u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x20016c: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x20016cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x200170: 0xc6210038  lwc1        $f1, 0x38($s1)
    ctx->pc = 0x200170u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x200174: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x200174u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x200178: 0xc4402fd8  lwc1        $f0, 0x2FD8($v0)
    ctx->pc = 0x200178u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 12248)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x20017c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x20017cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x200180: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x200180u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x200184: 0x45000017  bc1f        . + 4 + (0x17 << 2)
    ctx->pc = 0x200184u;
    {
        const bool branch_taken_0x200184 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x200184) {
            ctx->pc = 0x2001E4u;
            goto label_2001e4;
        }
    }
    ctx->pc = 0x20018Cu;
    // 0x20018c: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x20018cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x200190: 0x0  nop
    ctx->pc = 0x200190u;
    // NOP
    // 0x200194: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x200194u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x200198: 0x45010012  bc1t        . + 4 + (0x12 << 2)
    ctx->pc = 0x200198u;
    {
        const bool branch_taken_0x200198 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x200198) {
            ctx->pc = 0x2001E4u;
            goto label_2001e4;
        }
    }
    ctx->pc = 0x2001A0u;
label_2001a0:
    // 0x2001a0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2001a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2001a4: 0xc07fc34  jal         func_1FF0D0
    ctx->pc = 0x2001A4u;
    SET_GPR_U32(ctx, 31, 0x2001ACu);
    ctx->pc = 0x2001A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2001A4u;
    // 0x2001a8: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FF0D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FF0D0u, 0x2001A4u, 0x2001ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2001ACu;
label_2001ac:
    // 0x2001ac: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x2001ACu;
    {
        const bool branch_taken_0x2001ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2001B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2001ACu;
        // 0x2001b0: 0xdfbf0020  ld          $ra, 0x20($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2001ac) {
            ctx->pc = 0x2001F0u;
            goto label_2001f0;
        }
    }
    ctx->pc = 0x2001B4u;
label_2001b4:
    // 0x2001b4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2001b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2001b8: 0x1000ffc1  b           . + 4 + (-0x3F << 2)
    ctx->pc = 0x2001B8u;
    {
        const bool branch_taken_0x2001b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2001BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2001B8u;
        // 0x2001bc: 0xa2220050  sb          $v0, 0x50($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 80), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2001b8) {
            ctx->pc = 0x2000C0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2000c0;
        }
    }
    ctx->pc = 0x2001C0u;
label_2001c0:
    // 0x2001c0: 0x8f8380d8  lw          $v1, -0x7F28($gp)
    ctx->pc = 0x2001c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934744)));
    // 0x2001c4: 0x3202ffff  andi        $v0, $s0, 0xFFFF
    ctx->pc = 0x2001c4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x2001c8: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2001c8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x2001cc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2001ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2001d0: 0x8c42178c  lw          $v0, 0x178C($v0)
    ctx->pc = 0x2001d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 6028)));
    // 0x2001d4: 0x1040fff2  beqz        $v0, . + 4 + (-0xE << 2)
    ctx->pc = 0x2001D4u;
    {
        const bool branch_taken_0x2001d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2001d4) {
            ctx->pc = 0x2001A0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2001a0;
        }
    }
    ctx->pc = 0x2001DCu;
    // 0x2001dc: 0x1000ffe2  b           . + 4 + (-0x1E << 2)
    ctx->pc = 0x2001DCu;
    {
        const bool branch_taken_0x2001dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2001E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2001DCu;
        // 0x2001e0: 0x8f8380d8  lw          $v1, -0x7F28($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934744)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2001dc) {
            ctx->pc = 0x200168u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_200168;
        }
    }
    ctx->pc = 0x2001E4u;
label_2001e4:
    // 0x2001e4: 0x1000ffee  b           . + 4 + (-0x12 << 2)
    ctx->pc = 0x2001E4u;
    {
        const bool branch_taken_0x2001e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2001E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2001E4u;
        // 0x2001e8: 0xae200038  sw          $zero, 0x38($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 56), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2001e4) {
            ctx->pc = 0x2001A0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2001a0;
        }
    }
    ctx->pc = 0x2001ECu;
label_2001ec:
    // 0x2001ec: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x2001ecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_2001f0:
    // 0x2001f0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2001f0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2001f4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2001f4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2001f8: 0x3e00008  jr          $ra
    ctx->pc = 0x2001F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2001FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2001F8u;
        // 0x2001fc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2001F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x200200u;
label_200200:
    // 0x200200: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x200200u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x200204: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x200204u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x200208: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x200208u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x20020c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x20020cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x200210: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x200210u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x200214: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x200214u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x200218: 0x8c830004  lw          $v1, 0x4($a0)
    ctx->pc = 0x200218u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x20021c: 0x94720004  lhu         $s2, 0x4($v1)
    ctx->pc = 0x20021cu;
    SET_GPR_ZE32(ctx, 18, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x200220: 0x94700006  lhu         $s0, 0x6($v1)
    ctx->pc = 0x200220u;
    SET_GPR_ZE32(ctx, 16, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 6)));
    // 0x200224: 0x2a412711  slti        $at, $s2, 0x2711
    ctx->pc = 0x200224u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)10001) ? 1 : 0);
    // 0x200228: 0x14200004  bnez        $at, . + 4 + (0x4 << 2)
    ctx->pc = 0x200228u;
    {
        const bool branch_taken_0x200228 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x20022Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x200228u;
        // 0x20022c: 0x80982d  daddu       $s3, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x200228) {
            ctx->pc = 0x20023Cu;
            goto label_20023c;
        }
    }
    ctx->pc = 0x200230u;
    // 0x200230: 0x24022710  addiu       $v0, $zero, 0x2710
    ctx->pc = 0x200230u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10000));
    // 0x200234: 0x242001a  div         $zero, $s2, $v0
    ctx->pc = 0x200234u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 18);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x200238: 0x9010  mfhi        $s2
    ctx->pc = 0x200238u;
    SET_GPR_U64(ctx, 18, ctx->hi);
label_20023c:
    // 0x20023c: 0x90640000  lbu         $a0, 0x0($v1)
    ctx->pc = 0x20023cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x200240: 0x3202ffff  andi        $v0, $s0, 0xFFFF
    ctx->pc = 0x200240u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x200244: 0x96630030  lhu         $v1, 0x30($s3)
    ctx->pc = 0x200244u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 48)));
    // 0x200248: 0x4263c  dsll32      $a0, $a0, 24
    ctx->pc = 0x200248u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << (32 + 24));
    // 0x20024c: 0x1462002a  bne         $v1, $v0, . + 4 + (0x2A << 2)
    ctx->pc = 0x20024Cu;
    {
        const bool branch_taken_0x20024c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x200250u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20024Cu;
        // 0x200250: 0x48ffe  dsrl32      $s1, $a0, 31 (Delay Slot)
        SET_GPR_U64(ctx, 17, GPR_U64(ctx, 4) >> (32 + 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20024c) {
            ctx->pc = 0x2002F8u;
            goto label_2002f8;
        }
    }
    ctx->pc = 0x200254u;
label_200254:
    // 0x200254: 0x8f8280d8  lw          $v0, -0x7F28($gp)
    ctx->pc = 0x200254u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934744)));
    // 0x200258: 0x3204ffff  andi        $a0, $s0, 0xFFFF
    ctx->pc = 0x200258u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x20025c: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x20025cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x200260: 0xe6600028  swc1        $f0, 0x28($s3)
    ctx->pc = 0x200260u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 40), bits); }
    // 0x200264: 0xa6700030  sh          $s0, 0x30($s3)
    ctx->pc = 0x200264u;
    WRITE16(ADD32(GPR_U32(ctx, 19), 48), (uint16_t)GPR_U32(ctx, 16));
    // 0x200268: 0xae600038  sw          $zero, 0x38($s3)
    ctx->pc = 0x200268u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 56), GPR_U32(ctx, 0));
    // 0x20026c: 0xc080014  jal         func_200050
    ctx->pc = 0x20026Cu;
    SET_GPR_U32(ctx, 31, 0x200274u);
    ctx->pc = 0x200270u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20026Cu;
    // 0x200270: 0xa6600034  sh          $zero, 0x34($s3) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 19), 52), (uint16_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x200050u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x200050u, 0x20026Cu, 0x200274u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x200274u;
label_200274:
    // 0x200274: 0xae620004  sw          $v0, 0x4($s3)
    ctx->pc = 0x200274u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 4), GPR_U32(ctx, 2));
    // 0x200278: 0x96640030  lhu         $a0, 0x30($s3)
    ctx->pc = 0x200278u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 48)));
    // 0x20027c: 0x2881059a  slti        $at, $a0, 0x59A
    ctx->pc = 0x20027cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)1434) ? 1 : 0);
    // 0x200280: 0x50200020  beql        $at, $zero, . + 4 + (0x20 << 2)
    ctx->pc = 0x200280u;
    {
        const bool branch_taken_0x200280 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x200280) {
            ctx->pc = 0x200284u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x200280u;
            // 0x200284: 0x8f8380d8  lw          $v1, -0x7F28($gp) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934744)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x200304u;
            goto label_200304;
        }
    }
    ctx->pc = 0x200288u;
    // 0x200288: 0x8f8380d8  lw          $v1, -0x7F28($gp)
    ctx->pc = 0x200288u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934744)));
label_20028c:
    // 0x20028c: 0x3082ffff  andi        $v0, $a0, 0xFFFF
    ctx->pc = 0x20028cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x200290: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x200290u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x200294: 0xc6610038  lwc1        $f1, 0x38($s3)
    ctx->pc = 0x200294u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x200298: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x200298u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x20029c: 0xc4402fd8  lwc1        $f0, 0x2FD8($v0)
    ctx->pc = 0x20029cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 12248)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2002a0: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x2002a0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x2002a4: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x2002a4u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2002a8: 0x4500001e  bc1f        . + 4 + (0x1E << 2)
    ctx->pc = 0x2002A8u;
    {
        const bool branch_taken_0x2002a8 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x2002a8) {
            ctx->pc = 0x200324u;
            goto label_200324;
        }
    }
    ctx->pc = 0x2002B0u;
    // 0x2002b0: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x2002b0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2002b4: 0x0  nop
    ctx->pc = 0x2002b4u;
    // NOP
    // 0x2002b8: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x2002b8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2002bc: 0x45010019  bc1t        . + 4 + (0x19 << 2)
    ctx->pc = 0x2002BCu;
    {
        const bool branch_taken_0x2002bc = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x2002bc) {
            ctx->pc = 0x200324u;
            goto label_200324;
        }
    }
    ctx->pc = 0x2002C4u;
label_2002c4:
    // 0x2002c4: 0xc66c0028  lwc1        $f12, 0x28($s3)
    ctx->pc = 0x2002c4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x2002c8: 0x3204ffff  andi        $a0, $s0, 0xFFFF
    ctx->pc = 0x2002c8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x2002cc: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x2002ccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2002d0: 0xc07fe00  jal         func_1FF800
    ctx->pc = 0x2002D0u;
    SET_GPR_U32(ctx, 31, 0x2002D8u);
    ctx->pc = 0x2002D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2002D0u;
    // 0x2002d4: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FF800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FF800u, 0x2002D0u, 0x2002D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2002D8u;
label_2002d8:
    // 0x2002d8: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x2002d8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2002dc: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x2002dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2002e0: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x2002e0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x2002e4: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x2002e4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x2002e8: 0xc07fc34  jal         func_1FF0D0
    ctx->pc = 0x2002E8u;
    SET_GPR_U32(ctx, 31, 0x2002F0u);
    ctx->pc = 0x2002ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2002E8u;
    // 0x2002ec: 0xe6600038  swc1        $f0, 0x38($s3) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 56), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FF0D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FF0D0u, 0x2002E8u, 0x2002F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2002F0u;
label_2002f0:
    // 0x2002f0: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x2002F0u;
    {
        const bool branch_taken_0x2002f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2002F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2002F0u;
        // 0x2002f4: 0xdfbf0040  ld          $ra, 0x40($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2002f0) {
            ctx->pc = 0x20032Cu;
            goto label_20032c;
        }
    }
    ctx->pc = 0x2002F8u;
label_2002f8:
    // 0x2002f8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2002f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2002fc: 0x1000ffd5  b           . + 4 + (-0x2B << 2)
    ctx->pc = 0x2002FCu;
    {
        const bool branch_taken_0x2002fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x200300u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2002FCu;
        // 0x200300: 0xa2620050  sb          $v0, 0x50($s3) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 19), 80), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2002fc) {
            ctx->pc = 0x200254u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_200254;
        }
    }
    ctx->pc = 0x200304u;
label_200304:
    // 0x200304: 0x3202ffff  andi        $v0, $s0, 0xFFFF
    ctx->pc = 0x200304u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x200308: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x200308u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x20030c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x20030cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x200310: 0x8c42178c  lw          $v0, 0x178C($v0)
    ctx->pc = 0x200310u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 6028)));
    // 0x200314: 0x1040ffeb  beqz        $v0, . + 4 + (-0x15 << 2)
    ctx->pc = 0x200314u;
    {
        const bool branch_taken_0x200314 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x200314) {
            ctx->pc = 0x2002C4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2002c4;
        }
    }
    ctx->pc = 0x20031Cu;
    // 0x20031c: 0x1000ffdb  b           . + 4 + (-0x25 << 2)
    ctx->pc = 0x20031Cu;
    {
        const bool branch_taken_0x20031c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x200320u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20031Cu;
        // 0x200320: 0x8f8380d8  lw          $v1, -0x7F28($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934744)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20031c) {
            ctx->pc = 0x20028Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_20028c;
        }
    }
    ctx->pc = 0x200324u;
label_200324:
    // 0x200324: 0x1000ffe7  b           . + 4 + (-0x19 << 2)
    ctx->pc = 0x200324u;
    {
        const bool branch_taken_0x200324 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x200328u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x200324u;
        // 0x200328: 0xae600038  sw          $zero, 0x38($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 56), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x200324) {
            ctx->pc = 0x2002C4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2002c4;
        }
    }
    ctx->pc = 0x20032Cu;
label_20032c:
    // 0x20032c: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x20032cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x200330: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x200330u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x200334: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x200334u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x200338: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x200338u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x20033c: 0x3e00008  jr          $ra
    ctx->pc = 0x20033Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x200340u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20033Cu;
        // 0x200340: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x20033Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x200344u;
    // 0x200344: 0x0  nop
    ctx->pc = 0x200344u;
    // NOP
    // 0x200348: 0x0  nop
    ctx->pc = 0x200348u;
    // NOP
    // 0x20034c: 0x0  nop
    ctx->pc = 0x20034cu;
    // NOP
    // 0x200350: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x200350u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x200354: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x200354u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x200358: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x200358u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x20035c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x20035cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x200360: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x200360u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x200364: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x200364u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x200368: 0x8c830004  lw          $v1, 0x4($a0)
    ctx->pc = 0x200368u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x20036c: 0x94720004  lhu         $s2, 0x4($v1)
    ctx->pc = 0x20036cu;
    SET_GPR_ZE32(ctx, 18, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x200370: 0x94700006  lhu         $s0, 0x6($v1)
    ctx->pc = 0x200370u;
    SET_GPR_ZE32(ctx, 16, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 6)));
    // 0x200374: 0x2a412711  slti        $at, $s2, 0x2711
    ctx->pc = 0x200374u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)10001) ? 1 : 0);
    // 0x200378: 0x14200004  bnez        $at, . + 4 + (0x4 << 2)
    ctx->pc = 0x200378u;
    {
        const bool branch_taken_0x200378 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x20037Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x200378u;
        // 0x20037c: 0x80982d  daddu       $s3, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x200378) {
            ctx->pc = 0x20038Cu;
            goto label_20038c;
        }
    }
    ctx->pc = 0x200380u;
    // 0x200380: 0x24022710  addiu       $v0, $zero, 0x2710
    ctx->pc = 0x200380u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10000));
    // 0x200384: 0x242001a  div         $zero, $s2, $v0
    ctx->pc = 0x200384u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 18);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x200388: 0x9010  mfhi        $s2
    ctx->pc = 0x200388u;
    SET_GPR_U64(ctx, 18, ctx->hi);
label_20038c:
    // 0x20038c: 0x90640000  lbu         $a0, 0x0($v1)
    ctx->pc = 0x20038cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x200390: 0x3202ffff  andi        $v0, $s0, 0xFFFF
    ctx->pc = 0x200390u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x200394: 0x96630030  lhu         $v1, 0x30($s3)
    ctx->pc = 0x200394u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 48)));
    // 0x200398: 0x4263c  dsll32      $a0, $a0, 24
    ctx->pc = 0x200398u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << (32 + 24));
    // 0x20039c: 0x14620027  bne         $v1, $v0, . + 4 + (0x27 << 2)
    ctx->pc = 0x20039Cu;
    {
        const bool branch_taken_0x20039c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x2003A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20039Cu;
        // 0x2003a0: 0x48ffe  dsrl32      $s1, $a0, 31 (Delay Slot)
        SET_GPR_U64(ctx, 17, GPR_U64(ctx, 4) >> (32 + 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20039c) {
            ctx->pc = 0x20043Cu;
            goto label_20043c;
        }
    }
    ctx->pc = 0x2003A4u;
label_2003a4:
    // 0x2003a4: 0x8f8280d8  lw          $v0, -0x7F28($gp)
    ctx->pc = 0x2003a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934744)));
    // 0x2003a8: 0x3204ffff  andi        $a0, $s0, 0xFFFF
    ctx->pc = 0x2003a8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x2003ac: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x2003acu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2003b0: 0xe6600028  swc1        $f0, 0x28($s3)
    ctx->pc = 0x2003b0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 40), bits); }
    // 0x2003b4: 0xa6700030  sh          $s0, 0x30($s3)
    ctx->pc = 0x2003b4u;
    WRITE16(ADD32(GPR_U32(ctx, 19), 48), (uint16_t)GPR_U32(ctx, 16));
    // 0x2003b8: 0xae600038  sw          $zero, 0x38($s3)
    ctx->pc = 0x2003b8u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 56), GPR_U32(ctx, 0));
    // 0x2003bc: 0xc080014  jal         func_200050
    ctx->pc = 0x2003BCu;
    SET_GPR_U32(ctx, 31, 0x2003C4u);
    ctx->pc = 0x2003C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2003BCu;
    // 0x2003c0: 0xa6600034  sh          $zero, 0x34($s3) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 19), 52), (uint16_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x200050u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x200050u, 0x2003BCu, 0x2003C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2003C4u;
label_2003c4:
    // 0x2003c4: 0xae620004  sw          $v0, 0x4($s3)
    ctx->pc = 0x2003c4u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 4), GPR_U32(ctx, 2));
    // 0x2003c8: 0x96640030  lhu         $a0, 0x30($s3)
    ctx->pc = 0x2003c8u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 48)));
    // 0x2003cc: 0x2881059a  slti        $at, $a0, 0x59A
    ctx->pc = 0x2003ccu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)1434) ? 1 : 0);
    // 0x2003d0: 0x5020001d  beql        $at, $zero, . + 4 + (0x1D << 2)
    ctx->pc = 0x2003D0u;
    {
        const bool branch_taken_0x2003d0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2003d0) {
            ctx->pc = 0x2003D4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2003D0u;
            // 0x2003d4: 0x8f8380d8  lw          $v1, -0x7F28($gp) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934744)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x200448u;
            goto label_200448;
        }
    }
    ctx->pc = 0x2003D8u;
    // 0x2003d8: 0x8f8380d8  lw          $v1, -0x7F28($gp)
    ctx->pc = 0x2003d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934744)));
label_2003dc:
    // 0x2003dc: 0x3082ffff  andi        $v0, $a0, 0xFFFF
    ctx->pc = 0x2003dcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x2003e0: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2003e0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x2003e4: 0xc6610038  lwc1        $f1, 0x38($s3)
    ctx->pc = 0x2003e4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2003e8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2003e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2003ec: 0xc4402fd8  lwc1        $f0, 0x2FD8($v0)
    ctx->pc = 0x2003ecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 12248)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2003f0: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x2003f0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x2003f4: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x2003f4u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_2003f8:
    // 0x2003f8: 0x4500001b  bc1f        . + 4 + (0x1B << 2)
    ctx->pc = 0x2003F8u;
    {
        const bool branch_taken_0x2003f8 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x2003f8) {
            ctx->pc = 0x200468u;
            goto label_200468;
        }
    }
    ctx->pc = 0x200400u;
    // 0x200400: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x200400u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x200404: 0x0  nop
    ctx->pc = 0x200404u;
    // NOP
    // 0x200408: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x200408u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x20040c: 0x45010016  bc1t        . + 4 + (0x16 << 2)
    ctx->pc = 0x20040Cu;
    {
        const bool branch_taken_0x20040c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x20040c) {
            ctx->pc = 0x200468u;
            goto label_200468;
        }
    }
    ctx->pc = 0x200414u;
label_200414:
    // 0x200414: 0xc66c0028  lwc1        $f12, 0x28($s3)
    ctx->pc = 0x200414u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x200418: 0x3204ffff  andi        $a0, $s0, 0xFFFF
    ctx->pc = 0x200418u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x20041c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x20041cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x200420: 0xc07fe00  jal         func_1FF800
    ctx->pc = 0x200420u;
    SET_GPR_U32(ctx, 31, 0x200428u);
    ctx->pc = 0x200424u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x200420u;
    // 0x200424: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FF800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FF800u, 0x200420u, 0x200428u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x200428u;
label_200428:
    // 0x200428: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x200428u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x20042c: 0x0  nop
    ctx->pc = 0x20042cu;
    // NOP
    // 0x200430: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x200430u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x200434: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x200434u;
    {
        const bool branch_taken_0x200434 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x200438u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x200434u;
        // 0x200438: 0xe6600038  swc1        $f0, 0x38($s3) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 56), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x200434) {
            ctx->pc = 0x200470u;
            goto label_200470;
        }
    }
    ctx->pc = 0x20043Cu;
label_20043c:
    // 0x20043c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x20043cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x200440: 0x1000ffd8  b           . + 4 + (-0x28 << 2)
    ctx->pc = 0x200440u;
    {
        const bool branch_taken_0x200440 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x200444u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x200440u;
        // 0x200444: 0xa2620050  sb          $v0, 0x50($s3) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 19), 80), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x200440) {
            ctx->pc = 0x2003A4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2003a4;
        }
    }
    ctx->pc = 0x200448u;
label_200448:
    // 0x200448: 0x3202ffff  andi        $v0, $s0, 0xFFFF
    ctx->pc = 0x200448u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x20044c: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x20044cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x200450: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x200450u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x200454: 0x8c42178c  lw          $v0, 0x178C($v0)
    ctx->pc = 0x200454u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 6028)));
    // 0x200458: 0x1040ffee  beqz        $v0, . + 4 + (-0x12 << 2)
    ctx->pc = 0x200458u;
    {
        const bool branch_taken_0x200458 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x200458) {
            ctx->pc = 0x200414u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_200414;
        }
    }
    ctx->pc = 0x200460u;
    // 0x200460: 0x1000ffde  b           . + 4 + (-0x22 << 2)
    ctx->pc = 0x200460u;
    {
        const bool branch_taken_0x200460 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x200464u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x200460u;
        // 0x200464: 0x8f8380d8  lw          $v1, -0x7F28($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934744)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x200460) {
            ctx->pc = 0x2003DCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2003dc;
        }
    }
    ctx->pc = 0x200468u;
label_200468:
    // 0x200468: 0x1000ffea  b           . + 4 + (-0x16 << 2)
    ctx->pc = 0x200468u;
    {
        const bool branch_taken_0x200468 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20046Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x200468u;
        // 0x20046c: 0xae600038  sw          $zero, 0x38($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 56), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x200468) {
            ctx->pc = 0x200414u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_200414;
        }
    }
    ctx->pc = 0x200470u;
label_200470:
    // 0x200470: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x200470u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x200474: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x200474u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x200478: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x200478u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x20047c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x20047cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x200480: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x200480u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x200484: 0x3e00008  jr          $ra
    ctx->pc = 0x200484u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x200488u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x200484u;
        // 0x200488: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x200484u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x20048Cu;
    // 0x20048c: 0x0  nop
    ctx->pc = 0x20048cu;
    // NOP
    // 0x200490: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x200490u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x200494: 0x30a7ffff  andi        $a3, $a1, 0xFFFF
    ctx->pc = 0x200494u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x200498: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x200498u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x20049c: 0x30c200ff  andi        $v0, $a2, 0xFF
    ctx->pc = 0x20049cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x2004a0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2004a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2004a4: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2004a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2004a8: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x2004a8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2004ac: 0x94880030  lhu         $t0, 0x30($a0)
    ctx->pc = 0x2004acu;
    SET_GPR_ZE32(ctx, 8, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 48)));
    // 0x2004b0: 0x9083002d  lbu         $v1, 0x2D($a0)
    ctx->pc = 0x2004b0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 45)));
    // 0x2004b4: 0x1078026  xor         $s0, $t0, $a3
    ctx->pc = 0x2004b4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 8) ^ GPR_U64(ctx, 7));
    // 0x2004b8: 0x14620010  bne         $v1, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x2004B8u;
    {
        const bool branch_taken_0x2004b8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x2004BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2004B8u;
        // 0x2004bc: 0x10802b  sltu        $s0, $zero, $s0 (Delay Slot)
        SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2004b8) {
            ctx->pc = 0x2004FCu;
            goto label_2004fc;
        }
    }
    ctx->pc = 0x2004C0u;
    // 0x2004c0: 0xc0801ac  jal         func_2006B0
    ctx->pc = 0x2004C0u;
    SET_GPR_U32(ctx, 31, 0x2004C8u);
    ctx->pc = 0x2004C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2004C0u;
    // 0x2004c4: 0xc62c0038  lwc1        $f12, 0x38($s1) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x2006B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2006B0u, 0x2004C0u, 0x2004C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2004C8u;
label_2004c8:
    // 0x2004c8: 0x12000074  beqz        $s0, . + 4 + (0x74 << 2)
    ctx->pc = 0x2004C8u;
    {
        const bool branch_taken_0x2004c8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x2004c8) {
            ctx->pc = 0x20069Cu;
            goto label_20069c;
        }
    }
    ctx->pc = 0x2004D0u;
    // 0x2004d0: 0x96240030  lhu         $a0, 0x30($s1)
    ctx->pc = 0x2004d0u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 48)));
    // 0x2004d4: 0x240300c7  addiu       $v1, $zero, 0xC7
    ctx->pc = 0x2004d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 199));
    // 0x2004d8: 0x10830003  beq         $a0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x2004D8u;
    {
        const bool branch_taken_0x2004d8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x2004d8) {
            ctx->pc = 0x2004E8u;
            goto label_2004e8;
        }
    }
    ctx->pc = 0x2004E0u;
    // 0x2004e0: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x2004E0u;
    {
        const bool branch_taken_0x2004e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2004e0) {
            ctx->pc = 0x2004F4u;
            goto label_2004f4;
        }
    }
    ctx->pc = 0x2004E8u;
label_2004e8:
    // 0x2004e8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2004e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2004ec: 0xc07fc34  jal         func_1FF0D0
    ctx->pc = 0x2004ECu;
    SET_GPR_U32(ctx, 31, 0x2004F4u);
    ctx->pc = 0x2004F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2004ECu;
    // 0x2004f0: 0x24050006  addiu       $a1, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FF0D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FF0D0u, 0x2004ECu, 0x2004F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2004F4u;
label_2004f4:
    // 0x2004f4: 0x1000006a  b           . + 4 + (0x6A << 2)
    ctx->pc = 0x2004F4u;
    {
        const bool branch_taken_0x2004f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2004F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2004F4u;
        // 0x2004f8: 0xdfbf0020  ld          $ra, 0x20($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2004f4) {
            ctx->pc = 0x2006A0u;
            goto label_2006a0;
        }
    }
    ctx->pc = 0x2004FCu;
label_2004fc:
    // 0x2004fc: 0xa226002d  sb          $a2, 0x2D($s1)
    ctx->pc = 0x2004fcu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 45), (uint8_t)GPR_U32(ctx, 6));
    // 0x200500: 0xc62c0038  lwc1        $f12, 0x38($s1)
    ctx->pc = 0x200500u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x200504: 0xc0801ac  jal         func_2006B0
    ctx->pc = 0x200504u;
    SET_GPR_U32(ctx, 31, 0x20050Cu);
    ctx->pc = 0x200508u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x200504u;
    // 0x200508: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2006B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2006B0u, 0x200504u, 0x20050Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20050Cu;
label_20050c:
    // 0x20050c: 0x96260030  lhu         $a2, 0x30($s1)
    ctx->pc = 0x20050cu;
    SET_GPR_ZE32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 48)));
    // 0x200510: 0x2403038c  addiu       $v1, $zero, 0x38C
    ctx->pc = 0x200510u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 908));
    // 0x200514: 0x8f8580d8  lw          $a1, -0x7F28($gp)
    ctx->pc = 0x200514u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934744)));
    // 0x200518: 0x62080  sll         $a0, $a2, 2
    ctx->pc = 0x200518u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x20051c: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x20051cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x200520: 0x10c30012  beq         $a2, $v1, . + 4 + (0x12 << 2)
    ctx->pc = 0x200520u;
    {
        const bool branch_taken_0x200520 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 3));
        ctx->pc = 0x200524u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x200520u;
        // 0x200524: 0x90852fd8  lbu         $a1, 0x2FD8($a0) (Delay Slot)
        SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 12248)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x200520) {
            ctx->pc = 0x20056Cu;
            goto label_20056c;
        }
    }
    ctx->pc = 0x200528u;
    // 0x200528: 0x24030393  addiu       $v1, $zero, 0x393
    ctx->pc = 0x200528u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 915));
    // 0x20052c: 0x10c3000f  beq         $a2, $v1, . + 4 + (0xF << 2)
    ctx->pc = 0x20052Cu;
    {
        const bool branch_taken_0x20052c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 3));
        if (branch_taken_0x20052c) {
            ctx->pc = 0x20056Cu;
            goto label_20056c;
        }
    }
    ctx->pc = 0x200534u;
    // 0x200534: 0x240302b8  addiu       $v1, $zero, 0x2B8
    ctx->pc = 0x200534u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 696));
    // 0x200538: 0x10c3000c  beq         $a2, $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x200538u;
    {
        const bool branch_taken_0x200538 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 3));
        if (branch_taken_0x200538) {
            ctx->pc = 0x20056Cu;
            goto label_20056c;
        }
    }
    ctx->pc = 0x200540u;
    // 0x200540: 0x240300bf  addiu       $v1, $zero, 0xBF
    ctx->pc = 0x200540u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 191));
    // 0x200544: 0x10c30009  beq         $a2, $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x200544u;
    {
        const bool branch_taken_0x200544 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 3));
        if (branch_taken_0x200544) {
            ctx->pc = 0x20056Cu;
            goto label_20056c;
        }
    }
    ctx->pc = 0x20054Cu;
    // 0x20054c: 0x240300b6  addiu       $v1, $zero, 0xB6
    ctx->pc = 0x20054cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 182));
    // 0x200550: 0x10c30006  beq         $a2, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x200550u;
    {
        const bool branch_taken_0x200550 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 3));
        if (branch_taken_0x200550) {
            ctx->pc = 0x20056Cu;
            goto label_20056c;
        }
    }
    ctx->pc = 0x200558u;
    // 0x200558: 0x240302c0  addiu       $v1, $zero, 0x2C0
    ctx->pc = 0x200558u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 704));
    // 0x20055c: 0x10c30003  beq         $a2, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x20055Cu;
    {
        const bool branch_taken_0x20055c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 3));
        if (branch_taken_0x20055c) {
            ctx->pc = 0x20056Cu;
            goto label_20056c;
        }
    }
    ctx->pc = 0x200564u;
    // 0x200564: 0x10000028  b           . + 4 + (0x28 << 2)
    ctx->pc = 0x200564u;
    {
        const bool branch_taken_0x200564 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x200568u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x200564u;
        // 0x200568: 0x30a300ff  andi        $v1, $a1, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x200564) {
            ctx->pc = 0x200608u;
            goto label_200608;
        }
    }
    ctx->pc = 0x20056Cu;
label_20056c:
    // 0x20056c: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x20056cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x200570: 0xc6210038  lwc1        $f1, 0x38($s1)
    ctx->pc = 0x200570u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x200574: 0x90640001  lbu         $a0, 0x1($v1)
    ctx->pc = 0x200574u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 1)));
    // 0x200578: 0x42040  sll         $a0, $a0, 1
    ctx->pc = 0x200578u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x20057c: 0x90630002  lbu         $v1, 0x2($v1)
    ctx->pc = 0x20057cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 2)));
    // 0x200580: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x200580u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x200584: 0x0  nop
    ctx->pc = 0x200584u;
    // NOP
    // 0x200588: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x200588u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x20058c: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x20058cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x200590: 0x45010042  bc1t        . + 4 + (0x42 << 2)
    ctx->pc = 0x200590u;
    {
        const bool branch_taken_0x200590 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x200594u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x200590u;
        // 0x200594: 0x32840  sll         $a1, $v1, 1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x200590) {
            ctx->pc = 0x20069Cu;
            goto label_20069c;
        }
    }
    ctx->pc = 0x200598u;
    // 0x200598: 0x44850000  mtc1        $a1, $f0
    ctx->pc = 0x200598u;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x20059c: 0x0  nop
    ctx->pc = 0x20059cu;
    // NOP
    // 0x2005a0: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x2005a0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x2005a4: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x2005a4u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2005a8: 0x4500003c  bc1f        . + 4 + (0x3C << 2)
    ctx->pc = 0x2005A8u;
    {
        const bool branch_taken_0x2005a8 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x2005a8) {
            ctx->pc = 0x20069Cu;
            goto label_20069c;
        }
    }
    ctx->pc = 0x2005B0u;
    // 0x2005b0: 0xa42023  subu        $a0, $a1, $a0
    ctx->pc = 0x2005b0u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x2005b4: 0x4810003  bgez        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2005B4u;
    {
        const bool branch_taken_0x2005b4 = (GPR_S64(ctx, 4) >= 0);
        ctx->pc = 0x2005B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2005B4u;
        // 0x2005b8: 0x41843  sra         $v1, $a0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 4), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2005b4) {
            ctx->pc = 0x2005C4u;
            goto label_2005c4;
        }
    }
    ctx->pc = 0x2005BCu;
    // 0x2005bc: 0x24830001  addiu       $v1, $a0, 0x1
    ctx->pc = 0x2005bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x2005c0: 0x31843  sra         $v1, $v1, 1
    ctx->pc = 0x2005c0u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 1));
label_2005c4:
    // 0x2005c4: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x2005c4u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x2005c8: 0x44850000  mtc1        $a1, $f0
    ctx->pc = 0x2005c8u;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2005cc: 0x0  nop
    ctx->pc = 0x2005ccu;
    // NOP
    // 0x2005d0: 0x468008a0  cvt.s.w     $f2, $f1
    ctx->pc = 0x2005d0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x2005d4: 0xc6210038  lwc1        $f1, 0x38($s1)
    ctx->pc = 0x2005d4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2005d8: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x2005d8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x2005dc: 0x46020840  add.s       $f1, $f1, $f2
    ctx->pc = 0x2005dcu;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[2]);
    // 0x2005e0: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x2005e0u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2005e4: 0x4501ffb8  bc1t        . + 4 + (-0x48 << 2)
    ctx->pc = 0x2005E4u;
    {
        const bool branch_taken_0x2005e4 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x2005E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2005E4u;
        // 0x2005e8: 0xe6210038  swc1        $f1, 0x38($s1) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 56), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2005e4) {
            ctx->pc = 0x2004C8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2004c8;
        }
    }
    ctx->pc = 0x2005ECu;
    // 0x2005ec: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x2005ecu;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2005f0: 0x0  nop
    ctx->pc = 0x2005f0u;
    // NOP
    // 0x2005f4: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x2005f4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x2005f8: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x2005f8u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x2005fc: 0x1000ffb2  b           . + 4 + (-0x4E << 2)
    ctx->pc = 0x2005FCu;
    {
        const bool branch_taken_0x2005fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x200600u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2005FCu;
        // 0x200600: 0xe6200038  swc1        $f0, 0x38($s1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 56), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2005fc) {
            ctx->pc = 0x2004C8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2004c8;
        }
    }
    ctx->pc = 0x200604u;
label_200604:
    // 0x200604: 0x30a300ff  andi        $v1, $a1, 0xFF
    ctx->pc = 0x200604u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
label_200608:
    // 0x200608: 0x31842  srl         $v1, $v1, 1
    ctx->pc = 0x200608u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 3), 1));
    // 0x20060c: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x20060cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x200610: 0xc6200038  lwc1        $f0, 0x38($s1)
    ctx->pc = 0x200610u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x200614: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x200614u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x200618: 0x46010040  add.s       $f1, $f0, $f1
    ctx->pc = 0x200618u;
    ctx->f[1] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x20061c: 0x4a00004  bltz        $a1, . + 4 + (0x4 << 2)
    ctx->pc = 0x20061Cu;
    {
        const bool branch_taken_0x20061c = (GPR_S64(ctx, 5) < 0);
        ctx->pc = 0x200620u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20061Cu;
        // 0x200620: 0xe6210038  swc1        $f1, 0x38($s1) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 56), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x20061c) {
            ctx->pc = 0x200630u;
            goto label_200630;
        }
    }
    ctx->pc = 0x200624u;
    // 0x200624: 0x44850000  mtc1        $a1, $f0
    ctx->pc = 0x200624u;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x200628: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x200628u;
    {
        const bool branch_taken_0x200628 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20062Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x200628u;
        // 0x20062c: 0x46800020  cvt.s.w     $f0, $f0 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x200628) {
            ctx->pc = 0x20064Cu;
            goto label_20064c;
        }
    }
    ctx->pc = 0x200630u;
label_200630:
    // 0x200630: 0x52042  srl         $a0, $a1, 1
    ctx->pc = 0x200630u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 5), 1));
    // 0x200634: 0x30a30001  andi        $v1, $a1, 0x1
    ctx->pc = 0x200634u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
    // 0x200638: 0x832025  or          $a0, $a0, $v1
    ctx->pc = 0x200638u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x20063c: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x20063cu;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x200640: 0x0  nop
    ctx->pc = 0x200640u;
    // NOP
    // 0x200644: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x200644u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x200648: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x200648u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
label_20064c:
    // 0x20064c: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x20064cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x200650: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x200650u;
    {
        const bool branch_taken_0x200650 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x200650) {
            ctx->pc = 0x200660u;
            goto label_200660;
        }
    }
    ctx->pc = 0x200658u;
label_200658:
    // 0x200658: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x200658u;
    {
        const bool branch_taken_0x200658 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x200658) {
            ctx->pc = 0x20069Cu;
            goto label_20069c;
        }
    }
    ctx->pc = 0x200660u;
label_200660:
    // 0x200660: 0x4a00004  bltz        $a1, . + 4 + (0x4 << 2)
    ctx->pc = 0x200660u;
    {
        const bool branch_taken_0x200660 = (GPR_S64(ctx, 5) < 0);
        ctx->pc = 0x200664u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x200660u;
        // 0x200664: 0xc6210038  lwc1        $f1, 0x38($s1) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x200660) {
            ctx->pc = 0x200674u;
            goto label_200674;
        }
    }
    ctx->pc = 0x200668u;
    // 0x200668: 0x44850000  mtc1        $a1, $f0
    ctx->pc = 0x200668u;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x20066c: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x20066Cu;
    {
        const bool branch_taken_0x20066c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x200670u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20066Cu;
        // 0x200670: 0x46800020  cvt.s.w     $f0, $f0 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x20066c) {
            ctx->pc = 0x200690u;
            goto label_200690;
        }
    }
    ctx->pc = 0x200674u;
label_200674:
    // 0x200674: 0x52042  srl         $a0, $a1, 1
    ctx->pc = 0x200674u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 5), 1));
    // 0x200678: 0x30a30001  andi        $v1, $a1, 0x1
    ctx->pc = 0x200678u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
    // 0x20067c: 0x832025  or          $a0, $a0, $v1
    ctx->pc = 0x20067cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x200680: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x200680u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x200684: 0x0  nop
    ctx->pc = 0x200684u;
    // NOP
    // 0x200688: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x200688u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x20068c: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x20068cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
label_200690:
    // 0x200690: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x200690u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x200694: 0x1000fff0  b           . + 4 + (-0x10 << 2)
    ctx->pc = 0x200694u;
    {
        const bool branch_taken_0x200694 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x200698u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x200694u;
        // 0x200698: 0xe6200038  swc1        $f0, 0x38($s1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 56), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x200694) {
            ctx->pc = 0x200658u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_200658;
        }
    }
    ctx->pc = 0x20069Cu;
label_20069c:
    // 0x20069c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x20069cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_2006a0:
    // 0x2006a0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2006a0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2006a4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2006a4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2006a8: 0x3e00008  jr          $ra
    ctx->pc = 0x2006A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2006ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2006A8u;
        // 0x2006ac: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2006A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2006B0u;
}
