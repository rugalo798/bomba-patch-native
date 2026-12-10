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

// Function: sub_0012C010
// Address: 0x12c010 - 0x12c240
void sub_0012C010_0x12c010(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0012C010_0x12c010");
#endif

    switch (ctx->pc) {
        case 0x12c010u: goto label_12c010;
        case 0x12c014u: goto label_12c014;
        case 0x12c018u: goto label_12c018;
        case 0x12c01cu: goto label_12c01c;
        case 0x12c020u: goto label_12c020;
        case 0x12c024u: goto label_12c024;
        case 0x12c028u: goto label_12c028;
        case 0x12c02cu: goto label_12c02c;
        case 0x12c030u: goto label_12c030;
        case 0x12c034u: goto label_12c034;
        case 0x12c038u: goto label_12c038;
        case 0x12c03cu: goto label_12c03c;
        case 0x12c040u: goto label_12c040;
        case 0x12c044u: goto label_12c044;
        case 0x12c048u: goto label_12c048;
        case 0x12c04cu: goto label_12c04c;
        case 0x12c050u: goto label_12c050;
        case 0x12c054u: goto label_12c054;
        case 0x12c058u: goto label_12c058;
        case 0x12c05cu: goto label_12c05c;
        case 0x12c060u: goto label_12c060;
        case 0x12c064u: goto label_12c064;
        case 0x12c068u: goto label_12c068;
        case 0x12c06cu: goto label_12c06c;
        case 0x12c070u: goto label_12c070;
        case 0x12c074u: goto label_12c074;
        case 0x12c078u: goto label_12c078;
        case 0x12c07cu: goto label_12c07c;
        case 0x12c080u: goto label_12c080;
        case 0x12c084u: goto label_12c084;
        case 0x12c088u: goto label_12c088;
        case 0x12c08cu: goto label_12c08c;
        case 0x12c090u: goto label_12c090;
        case 0x12c094u: goto label_12c094;
        case 0x12c098u: goto label_12c098;
        case 0x12c09cu: goto label_12c09c;
        case 0x12c0a0u: goto label_12c0a0;
        case 0x12c0a4u: goto label_12c0a4;
        case 0x12c0a8u: goto label_12c0a8;
        case 0x12c0acu: goto label_12c0ac;
        case 0x12c0b0u: goto label_12c0b0;
        case 0x12c0b4u: goto label_12c0b4;
        case 0x12c0b8u: goto label_12c0b8;
        case 0x12c0bcu: goto label_12c0bc;
        case 0x12c0c0u: goto label_12c0c0;
        case 0x12c0c4u: goto label_12c0c4;
        case 0x12c0c8u: goto label_12c0c8;
        case 0x12c0ccu: goto label_12c0cc;
        case 0x12c0d0u: goto label_12c0d0;
        case 0x12c0d4u: goto label_12c0d4;
        case 0x12c0d8u: goto label_12c0d8;
        case 0x12c0dcu: goto label_12c0dc;
        case 0x12c0e0u: goto label_12c0e0;
        case 0x12c0e4u: goto label_12c0e4;
        case 0x12c0e8u: goto label_12c0e8;
        case 0x12c0ecu: goto label_12c0ec;
        case 0x12c0f0u: goto label_12c0f0;
        case 0x12c0f4u: goto label_12c0f4;
        case 0x12c0f8u: goto label_12c0f8;
        case 0x12c0fcu: goto label_12c0fc;
        case 0x12c100u: goto label_12c100;
        case 0x12c104u: goto label_12c104;
        case 0x12c108u: goto label_12c108;
        case 0x12c10cu: goto label_12c10c;
        case 0x12c110u: goto label_12c110;
        case 0x12c114u: goto label_12c114;
        case 0x12c118u: goto label_12c118;
        case 0x12c11cu: goto label_12c11c;
        case 0x12c120u: goto label_12c120;
        case 0x12c124u: goto label_12c124;
        case 0x12c128u: goto label_12c128;
        case 0x12c12cu: goto label_12c12c;
        case 0x12c130u: goto label_12c130;
        case 0x12c134u: goto label_12c134;
        case 0x12c138u: goto label_12c138;
        case 0x12c13cu: goto label_12c13c;
        case 0x12c140u: goto label_12c140;
        case 0x12c144u: goto label_12c144;
        case 0x12c148u: goto label_12c148;
        case 0x12c14cu: goto label_12c14c;
        case 0x12c150u: goto label_12c150;
        case 0x12c154u: goto label_12c154;
        case 0x12c158u: goto label_12c158;
        case 0x12c15cu: goto label_12c15c;
        case 0x12c160u: goto label_12c160;
        case 0x12c164u: goto label_12c164;
        case 0x12c168u: goto label_12c168;
        case 0x12c16cu: goto label_12c16c;
        case 0x12c170u: goto label_12c170;
        case 0x12c174u: goto label_12c174;
        case 0x12c178u: goto label_12c178;
        case 0x12c17cu: goto label_12c17c;
        case 0x12c180u: goto label_12c180;
        case 0x12c184u: goto label_12c184;
        case 0x12c188u: goto label_12c188;
        case 0x12c18cu: goto label_12c18c;
        case 0x12c190u: goto label_12c190;
        case 0x12c194u: goto label_12c194;
        case 0x12c198u: goto label_12c198;
        case 0x12c19cu: goto label_12c19c;
        case 0x12c1a0u: goto label_12c1a0;
        case 0x12c1a4u: goto label_12c1a4;
        case 0x12c1a8u: goto label_12c1a8;
        case 0x12c1acu: goto label_12c1ac;
        case 0x12c1b0u: goto label_12c1b0;
        case 0x12c1b4u: goto label_12c1b4;
        case 0x12c1b8u: goto label_12c1b8;
        case 0x12c1bcu: goto label_12c1bc;
        case 0x12c1c0u: goto label_12c1c0;
        case 0x12c1c4u: goto label_12c1c4;
        case 0x12c1c8u: goto label_12c1c8;
        case 0x12c1ccu: goto label_12c1cc;
        case 0x12c1d0u: goto label_12c1d0;
        case 0x12c1d4u: goto label_12c1d4;
        case 0x12c1d8u: goto label_12c1d8;
        case 0x12c1dcu: goto label_12c1dc;
        case 0x12c1e0u: goto label_12c1e0;
        case 0x12c1e4u: goto label_12c1e4;
        case 0x12c1e8u: goto label_12c1e8;
        case 0x12c1ecu: goto label_12c1ec;
        case 0x12c1f0u: goto label_12c1f0;
        case 0x12c1f4u: goto label_12c1f4;
        case 0x12c1f8u: goto label_12c1f8;
        case 0x12c1fcu: goto label_12c1fc;
        case 0x12c200u: goto label_12c200;
        case 0x12c204u: goto label_12c204;
        case 0x12c208u: goto label_12c208;
        case 0x12c20cu: goto label_12c20c;
        case 0x12c210u: goto label_12c210;
        case 0x12c214u: goto label_12c214;
        case 0x12c218u: goto label_12c218;
        case 0x12c21cu: goto label_12c21c;
        case 0x12c220u: goto label_12c220;
        case 0x12c224u: goto label_12c224;
        case 0x12c228u: goto label_12c228;
        case 0x12c22cu: goto label_12c22c;
        case 0x12c230u: goto label_12c230;
        case 0x12c234u: goto label_12c234;
        case 0x12c238u: goto label_12c238;
        case 0x12c23cu: goto label_12c23c;
        default: break;
    }

    ctx->pc = 0x12c010u;

label_12c010:
    // 0x12c010: 0x3c03003e  lui         $v1, 0x3E
    ctx->pc = 0x12c010u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)62 << 16));
label_12c014:
    // 0x12c014: 0x3c05003e  lui         $a1, 0x3E
    ctx->pc = 0x12c014u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)62 << 16));
label_12c018:
    // 0x12c018: 0x8c68b1c8  lw          $t0, -0x4E38($v1)
    ctx->pc = 0x12c018u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294947272)));
label_12c01c:
    // 0x12c01c: 0x3c03003e  lui         $v1, 0x3E
    ctx->pc = 0x12c01cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)62 << 16));
label_12c020:
    // 0x12c020: 0x25060010  addiu       $a2, $t0, 0x10
    ctx->pc = 0x12c020u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 8), 16));
label_12c024:
    // 0x12c024: 0x8c67b1cc  lw          $a3, -0x4E34($v1)
    ctx->pc = 0x12c024u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294947276)));
label_12c028:
    // 0x12c028: 0xaca6b1c8  sw          $a2, -0x4E38($a1)
    ctx->pc = 0x12c028u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 4294947272), GPR_U32(ctx, 6));
label_12c02c:
    // 0x12c02c: 0x3c03003e  lui         $v1, 0x3E
    ctx->pc = 0x12c02cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)62 << 16));
label_12c030:
    // 0x12c030: 0x24e50010  addiu       $a1, $a3, 0x10
    ctx->pc = 0x12c030u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 7), 16));
label_12c034:
    // 0x12c034: 0xac65b1cc  sw          $a1, -0x4E34($v1)
    ctx->pc = 0x12c034u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4294947276), GPR_U32(ctx, 5));
label_12c038:
    // 0x12c038: 0xc5000000  lwc1        $f0, 0x0($t0)
    ctx->pc = 0x12c038u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 8), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_12c03c:
    // 0x12c03c: 0xe4800080  swc1        $f0, 0x80($a0)
    ctx->pc = 0x12c03cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 128), bits); }
label_12c040:
    // 0x12c040: 0xc5000004  lwc1        $f0, 0x4($t0)
    ctx->pc = 0x12c040u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 8), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_12c044:
    // 0x12c044: 0xe4800084  swc1        $f0, 0x84($a0)
    ctx->pc = 0x12c044u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 132), bits); }
label_12c048:
    // 0x12c048: 0xc5000008  lwc1        $f0, 0x8($t0)
    ctx->pc = 0x12c048u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 8), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_12c04c:
    // 0x12c04c: 0xe4800088  swc1        $f0, 0x88($a0)
    ctx->pc = 0x12c04cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 136), bits); }
label_12c050:
    // 0x12c050: 0xc500000c  lwc1        $f0, 0xC($t0)
    ctx->pc = 0x12c050u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 8), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_12c054:
    // 0x12c054: 0xe480008c  swc1        $f0, 0x8C($a0)
    ctx->pc = 0x12c054u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 140), bits); }
label_12c058:
    // 0x12c058: 0xc4e00000  lwc1        $f0, 0x0($a3)
    ctx->pc = 0x12c058u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_12c05c:
    // 0x12c05c: 0xe4800090  swc1        $f0, 0x90($a0)
    ctx->pc = 0x12c05cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 144), bits); }
label_12c060:
    // 0x12c060: 0xc4e00004  lwc1        $f0, 0x4($a3)
    ctx->pc = 0x12c060u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_12c064:
    // 0x12c064: 0xe4800094  swc1        $f0, 0x94($a0)
    ctx->pc = 0x12c064u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 148), bits); }
label_12c068:
    // 0x12c068: 0xc4e00008  lwc1        $f0, 0x8($a3)
    ctx->pc = 0x12c068u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_12c06c:
    // 0x12c06c: 0xe4800098  swc1        $f0, 0x98($a0)
    ctx->pc = 0x12c06cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 152), bits); }
label_12c070:
    // 0x12c070: 0xc4e0000c  lwc1        $f0, 0xC($a3)
    ctx->pc = 0x12c070u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_12c074:
    // 0x12c074: 0x3e00008  jr          $ra
label_12c078:
    if (ctx->pc == 0x12C078u) {
        ctx->pc = 0x12C078u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12C074u;
        // 0x12c078: 0xe480009c  swc1        $f0, 0x9C($a0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 156), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x12C07Cu;
        goto label_12c07c;
    }
    ctx->pc = 0x12C074u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x12C078u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12C074u;
        // 0x12c078: 0xe480009c  swc1        $f0, 0x9C($a0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 156), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12C074u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x12C07Cu;
label_12c07c:
    // 0x12c07c: 0x0  nop
    ctx->pc = 0x12c07cu;
    // NOP
label_12c080:
    // 0x12c080: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x12c080u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
label_12c084:
    // 0x12c084: 0xffbf00a0  sd          $ra, 0xA0($sp)
    ctx->pc = 0x12c084u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 31));
label_12c088:
    // 0x12c088: 0x7fbe0090  sq          $fp, 0x90($sp)
    ctx->pc = 0x12c088u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 30));
label_12c08c:
    // 0x12c08c: 0x7fb70080  sq          $s7, 0x80($sp)
    ctx->pc = 0x12c08cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 23));
label_12c090:
    // 0x12c090: 0x7fb60070  sq          $s6, 0x70($sp)
    ctx->pc = 0x12c090u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 22));
label_12c094:
    // 0x12c094: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x12c094u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
label_12c098:
    // 0x12c098: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x12c098u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
label_12c09c:
    // 0x12c09c: 0xa0a82d  daddu       $s5, $a1, $zero
    ctx->pc = 0x12c09cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_12c0a0:
    // 0x12c0a0: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x12c0a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
label_12c0a4:
    // 0x12c0a4: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x12c0a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
label_12c0a8:
    // 0x12c0a8: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x12c0a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_12c0ac:
    // 0x12c0ac: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x12c0acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_12c0b0:
    // 0x12c0b0: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x12c0b0u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
label_12c0b4:
    // 0x12c0b4: 0x8ca30004  lw          $v1, 0x4($a1)
    ctx->pc = 0x12c0b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_12c0b8:
    // 0x12c0b8: 0x46006506  mov.s       $f20, $f12
    ctx->pc = 0x12c0b8u;
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
label_12c0bc:
    // 0x12c0bc: 0x30670008  andi        $a3, $v1, 0x8
    ctx->pc = 0x12c0bcu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)8);
label_12c0c0:
    // 0x12c0c0: 0x14e00045  bnez        $a3, . + 4 + (0x45 << 2)
label_12c0c4:
    if (ctx->pc == 0x12C0C4u) {
        ctx->pc = 0x12C0C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12C0C0u;
        // 0x12c0c4: 0x30680002  andi        $t0, $v1, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 8, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)2);
        ctx->in_delay_slot = false;
        ctx->pc = 0x12C0C8u;
        goto label_12c0c8;
    }
    ctx->pc = 0x12C0C0u;
    {
        const bool branch_taken_0x12c0c0 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 0));
        ctx->pc = 0x12C0C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12C0C0u;
        // 0x12c0c4: 0x30680002  andi        $t0, $v1, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 8, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)2);
        ctx->in_delay_slot = false;
        if (branch_taken_0x12c0c0) {
            ctx->pc = 0x12C1D8u;
            goto label_12c1d8;
        }
    }
    ctx->pc = 0x12C0C8u;
label_12c0c8:
    // 0x12c0c8: 0x1100000c  beqz        $t0, . + 4 + (0xC << 2)
label_12c0cc:
    if (ctx->pc == 0x12C0CCu) {
        ctx->pc = 0x12C0D0u;
        goto label_12c0d0;
    }
    ctx->pc = 0x12C0C8u;
    {
        const bool branch_taken_0x12c0c8 = (GPR_U64(ctx, 8) == GPR_U64(ctx, 0));
        if (branch_taken_0x12c0c8) {
            ctx->pc = 0x12C0FCu;
            goto label_12c0fc;
        }
    }
    ctx->pc = 0x12C0D0u;
label_12c0d0:
    // 0x12c0d0: 0x10e00003  beqz        $a3, . + 4 + (0x3 << 2)
label_12c0d4:
    if (ctx->pc == 0x12C0D4u) {
        ctx->pc = 0x12C0D8u;
        goto label_12c0d8;
    }
    ctx->pc = 0x12C0D0u;
    {
        const bool branch_taken_0x12c0d0 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        if (branch_taken_0x12c0d0) {
            ctx->pc = 0x12C0E0u;
            goto label_12c0e0;
        }
    }
    ctx->pc = 0x12C0D8u;
label_12c0d8:
    // 0x12c0d8: 0x10000003  b           . + 4 + (0x3 << 2)
label_12c0dc:
    if (ctx->pc == 0x12C0DCu) {
        ctx->pc = 0x12C0DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12C0D8u;
        // 0x12c0dc: 0xb02d  daddu       $s6, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x12C0E0u;
        goto label_12c0e0;
    }
    ctx->pc = 0x12C0D8u;
    {
        const bool branch_taken_0x12c0d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12C0DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12C0D8u;
        // 0x12c0dc: 0xb02d  daddu       $s6, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12c0d8) {
            ctx->pc = 0x12C0E8u;
            goto label_12c0e8;
        }
    }
    ctx->pc = 0x12C0E0u;
label_12c0e0:
    // 0x12c0e0: 0x3c160013  lui         $s6, 0x13
    ctx->pc = 0x12c0e0u;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)19 << 16));
label_12c0e4:
    // 0x12c0e4: 0x26d6c790  addiu       $s6, $s6, -0x3870
    ctx->pc = 0x12c0e4u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 4294952848));
label_12c0e8:
    // 0x12c0e8: 0x3c170013  lui         $s7, 0x13
    ctx->pc = 0x12c0e8u;
    SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)19 << 16));
label_12c0ec:
    // 0x12c0ec: 0x3c1e0013  lui         $fp, 0x13
    ctx->pc = 0x12c0ecu;
    SET_GPR_S32(ctx, 30, (int32_t)((uint32_t)19 << 16));
label_12c0f0:
    // 0x12c0f0: 0x26f7c4b0  addiu       $s7, $s7, -0x3B50
    ctx->pc = 0x12c0f0u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 23), 4294952112));
label_12c0f4:
    // 0x12c0f4: 0x1000000b  b           . + 4 + (0xB << 2)
label_12c0f8:
    if (ctx->pc == 0x12C0F8u) {
        ctx->pc = 0x12C0F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12C0F4u;
        // 0x12c0f8: 0x27dec240  addiu       $fp, $fp, -0x3DC0 (Delay Slot)
        SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 30), 4294951488));
        ctx->in_delay_slot = false;
        ctx->pc = 0x12C0FCu;
        goto label_12c0fc;
    }
    ctx->pc = 0x12C0F4u;
    {
        const bool branch_taken_0x12c0f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12C0F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12C0F4u;
        // 0x12c0f8: 0x27dec240  addiu       $fp, $fp, -0x3DC0 (Delay Slot)
        SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 30), 4294951488));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12c0f4) {
            ctx->pc = 0x12C124u;
            goto label_12c124;
        }
    }
    ctx->pc = 0x12C0FCu;
label_12c0fc:
    // 0x12c0fc: 0x10e00003  beqz        $a3, . + 4 + (0x3 << 2)
label_12c100:
    if (ctx->pc == 0x12C100u) {
        ctx->pc = 0x12C104u;
        goto label_12c104;
    }
    ctx->pc = 0x12C0FCu;
    {
        const bool branch_taken_0x12c0fc = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        if (branch_taken_0x12c0fc) {
            ctx->pc = 0x12C10Cu;
            goto label_12c10c;
        }
    }
    ctx->pc = 0x12C104u;
label_12c104:
    // 0x12c104: 0x10000003  b           . + 4 + (0x3 << 2)
label_12c108:
    if (ctx->pc == 0x12C108u) {
        ctx->pc = 0x12C108u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12C104u;
        // 0x12c108: 0xb02d  daddu       $s6, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x12C10Cu;
        goto label_12c10c;
    }
    ctx->pc = 0x12C104u;
    {
        const bool branch_taken_0x12c104 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12C108u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12C104u;
        // 0x12c108: 0xb02d  daddu       $s6, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12c104) {
            ctx->pc = 0x12C114u;
            goto label_12c114;
        }
    }
    ctx->pc = 0x12C10Cu;
label_12c10c:
    // 0x12c10c: 0x3c160013  lui         $s6, 0x13
    ctx->pc = 0x12c10cu;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)19 << 16));
label_12c110:
    // 0x12c110: 0x26d6c900  addiu       $s6, $s6, -0x3700
    ctx->pc = 0x12c110u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 4294953216));
label_12c114:
    // 0x12c114: 0x3c170013  lui         $s7, 0x13
    ctx->pc = 0x12c114u;
    SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)19 << 16));
label_12c118:
    // 0x12c118: 0x3c1e0013  lui         $fp, 0x13
    ctx->pc = 0x12c118u;
    SET_GPR_S32(ctx, 30, (int32_t)((uint32_t)19 << 16));
label_12c11c:
    // 0x12c11c: 0x26f7c730  addiu       $s7, $s7, -0x38D0
    ctx->pc = 0x12c11cu;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 23), 4294952752));
label_12c120:
    // 0x12c120: 0x27dec3a0  addiu       $fp, $fp, -0x3C60
    ctx->pc = 0x12c120u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 30), 4294951840));
label_12c124:
    // 0x12c124: 0x8c940000  lw          $s4, 0x0($a0)
    ctx->pc = 0x12c124u;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_12c128:
    // 0x12c128: 0x8cc30004  lw          $v1, 0x4($a2)
    ctx->pc = 0x12c128u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_12c12c:
    // 0x12c12c: 0x8ea50014  lw          $a1, 0x14($s5)
    ctx->pc = 0x12c12cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 20)));
label_12c130:
    // 0x12c130: 0x8ea40018  lw          $a0, 0x18($s5)
    ctx->pc = 0x12c130u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 24)));
label_12c134:
    // 0x12c134: 0x2a38021  addu        $s0, $s5, $v1
    ctx->pc = 0x12c134u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 3)));
label_12c138:
    // 0x12c138: 0x2a59021  addu        $s2, $s5, $a1
    ctx->pc = 0x12c138u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 5)));
label_12c13c:
    // 0x12c13c: 0x12800024  beqz        $s4, . + 4 + (0x24 << 2)
label_12c140:
    if (ctx->pc == 0x12C140u) {
        ctx->pc = 0x12C140u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12C13Cu;
        // 0x12c140: 0x2a48821  addu        $s1, $s5, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x12C144u;
        goto label_12c144;
    }
    ctx->pc = 0x12C13Cu;
    {
        const bool branch_taken_0x12c13c = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x12C140u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12C13Cu;
        // 0x12c140: 0x2a48821  addu        $s1, $s5, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12c13c) {
            ctx->pc = 0x12C1D0u;
            goto label_12c1d0;
        }
    }
    ctx->pc = 0x12C144u;
label_12c144:
    // 0x12c144: 0x8e430000  lw          $v1, 0x0($s2)
    ctx->pc = 0x12c144u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_12c148:
    // 0x12c148: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x12c148u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_12c14c:
    // 0x12c14c: 0x2a31821  addu        $v1, $s5, $v1
    ctx->pc = 0x12c14cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 3)));
label_12c150:
    // 0x12c150: 0x10400026  beqz        $v0, . + 4 + (0x26 << 2)
label_12c154:
    if (ctx->pc == 0x12C154u) {
        ctx->pc = 0x12C154u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12C150u;
        // 0x12c154: 0x24650004  addiu       $a1, $v1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x12C158u;
        goto label_12c158;
    }
    ctx->pc = 0x12C150u;
    {
        const bool branch_taken_0x12c150 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x12C154u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12C150u;
        // 0x12c154: 0x24650004  addiu       $a1, $v1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12c150) {
            ctx->pc = 0x12C1ECu;
            goto label_12c1ec;
        }
    }
    ctx->pc = 0x12C158u;
label_12c158:
    // 0x12c158: 0x92060000  lbu         $a2, 0x0($s0)
    ctx->pc = 0x12c158u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
label_12c15c:
    // 0x12c15c: 0x2a21021  addu        $v0, $s5, $v0
    ctx->pc = 0x12c15cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 2)));
label_12c160:
    // 0x12c160: 0x24530004  addiu       $s3, $v0, 0x4
    ctx->pc = 0x12c160u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
label_12c164:
    // 0x12c164: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x12c164u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_12c168:
    // 0x12c168: 0x2c0f809  jalr        $s6
label_12c16c:
    if (ctx->pc == 0x12C16Cu) {
        ctx->pc = 0x12C16Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12C168u;
        // 0x12c16c: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
        ctx->f[12] = FPU_MOV_S(ctx->f[20]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x12C170u;
        goto label_12c170;
    }
    ctx->pc = 0x12C168u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 22);
        SET_GPR_U32(ctx, 31, 0x12C170u);
        ctx->pc = 0x12C16Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12C168u;
        // 0x12c16c: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
        ctx->f[12] = FPU_MOV_S(ctx->f[20]);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12C168u, 0x12C170u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x12C170u;
label_12c170:
    // 0x12c170: 0x82820103  lb          $v0, 0x103($s4)
    ctx->pc = 0x12c170u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 20), 259)));
label_12c174:
    // 0x12c174: 0x30420080  andi        $v0, $v0, 0x80
    ctx->pc = 0x12c174u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)128);
label_12c178:
    // 0x12c178: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
label_12c17c:
    if (ctx->pc == 0x12C17Cu) {
        ctx->pc = 0x12C180u;
        goto label_12c180;
    }
    ctx->pc = 0x12C178u;
    {
        const bool branch_taken_0x12c178 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x12c178) {
            ctx->pc = 0x12C1A0u;
            goto label_12c1a0;
        }
    }
    ctx->pc = 0x12C180u;
label_12c180:
    // 0x12c180: 0x92060001  lbu         $a2, 0x1($s0)
    ctx->pc = 0x12c180u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
label_12c184:
    // 0x12c184: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x12c184u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_12c188:
    // 0x12c188: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x12c188u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_12c18c:
    // 0x12c18c: 0x3c0f809  jalr        $fp
label_12c190:
    if (ctx->pc == 0x12C190u) {
        ctx->pc = 0x12C190u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12C18Cu;
        // 0x12c190: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
        ctx->f[12] = FPU_MOV_S(ctx->f[20]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x12C194u;
        goto label_12c194;
    }
    ctx->pc = 0x12C18Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 30);
        SET_GPR_U32(ctx, 31, 0x12C194u);
        ctx->pc = 0x12C190u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12C18Cu;
        // 0x12c190: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
        ctx->f[12] = FPU_MOV_S(ctx->f[20]);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12C18Cu, 0x12C194u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x12C194u;
label_12c194:
    // 0x12c194: 0x10000008  b           . + 4 + (0x8 << 2)
label_12c198:
    if (ctx->pc == 0x12C198u) {
        ctx->pc = 0x12C19Cu;
        goto label_12c19c;
    }
    ctx->pc = 0x12C194u;
    {
        const bool branch_taken_0x12c194 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x12c194) {
            ctx->pc = 0x12C1B8u;
            goto label_12c1b8;
        }
    }
    ctx->pc = 0x12C19Cu;
label_12c19c:
    // 0x12c19c: 0x0  nop
    ctx->pc = 0x12c19cu;
    // NOP
label_12c1a0:
    // 0x12c1a0: 0x92060001  lbu         $a2, 0x1($s0)
    ctx->pc = 0x12c1a0u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
label_12c1a4:
    // 0x12c1a4: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x12c1a4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_12c1a8:
    // 0x12c1a8: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x12c1a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_12c1ac:
    // 0x12c1ac: 0x2e0f809  jalr        $s7
label_12c1b0:
    if (ctx->pc == 0x12C1B0u) {
        ctx->pc = 0x12C1B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12C1ACu;
        // 0x12c1b0: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
        ctx->f[12] = FPU_MOV_S(ctx->f[20]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x12C1B4u;
        goto label_12c1b4;
    }
    ctx->pc = 0x12C1ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 23);
        SET_GPR_U32(ctx, 31, 0x12C1B4u);
        ctx->pc = 0x12C1B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12C1ACu;
        // 0x12c1b0: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
        ctx->f[12] = FPU_MOV_S(ctx->f[20]);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12C1ACu, 0x12C1B4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x12C1B4u;
label_12c1b4:
    // 0x12c1b4: 0x0  nop
    ctx->pc = 0x12c1b4u;
    // NOP
label_12c1b8:
    // 0x12c1b8: 0x8e940104  lw          $s4, 0x104($s4)
    ctx->pc = 0x12c1b8u;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 260)));
label_12c1bc:
    // 0x12c1bc: 0x26520004  addiu       $s2, $s2, 0x4
    ctx->pc = 0x12c1bcu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
label_12c1c0:
    // 0x12c1c0: 0x26310004  addiu       $s1, $s1, 0x4
    ctx->pc = 0x12c1c0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
label_12c1c4:
    // 0x12c1c4: 0x1680ffdf  bnez        $s4, . + 4 + (-0x21 << 2)
label_12c1c8:
    if (ctx->pc == 0x12C1C8u) {
        ctx->pc = 0x12C1C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12C1C4u;
        // 0x12c1c8: 0x26100002  addiu       $s0, $s0, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x12C1CCu;
        goto label_12c1cc;
    }
    ctx->pc = 0x12C1C4u;
    {
        const bool branch_taken_0x12c1c4 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        ctx->pc = 0x12C1C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12C1C4u;
        // 0x12c1c8: 0x26100002  addiu       $s0, $s0, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12c1c4) {
            ctx->pc = 0x12C144u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12c144;
        }
    }
    ctx->pc = 0x12C1CCu;
label_12c1cc:
    // 0x12c1cc: 0x0  nop
    ctx->pc = 0x12c1ccu;
    // NOP
label_12c1d0:
    // 0x12c1d0: 0x1000000d  b           . + 4 + (0xD << 2)
label_12c1d4:
    if (ctx->pc == 0x12C1D4u) {
        ctx->pc = 0x12C1D8u;
        goto label_12c1d8;
    }
    ctx->pc = 0x12C1D0u;
    {
        const bool branch_taken_0x12c1d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x12c1d0) {
            ctx->pc = 0x12C208u;
            goto label_12c208;
        }
    }
    ctx->pc = 0x12C1D8u;
label_12c1d8:
    // 0x12c1d8: 0x8085001d  lb          $a1, 0x1D($a0)
    ctx->pc = 0x12c1d8u;
    SET_GPR_S32(ctx, 5, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 29)));
label_12c1dc:
    // 0x12c1dc: 0x2403ff80  addiu       $v1, $zero, -0x80
    ctx->pc = 0x12c1dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967168));
label_12c1e0:
    // 0x12c1e0: 0xa31825  or          $v1, $a1, $v1
    ctx->pc = 0x12c1e0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) | GPR_U64(ctx, 3));
label_12c1e4:
    // 0x12c1e4: 0x1000ffb8  b           . + 4 + (-0x48 << 2)
label_12c1e8:
    if (ctx->pc == 0x12C1E8u) {
        ctx->pc = 0x12C1E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12C1E4u;
        // 0x12c1e8: 0xa083001d  sb          $v1, 0x1D($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 29), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x12C1ECu;
        goto label_12c1ec;
    }
    ctx->pc = 0x12C1E4u;
    {
        const bool branch_taken_0x12c1e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12C1E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12C1E4u;
        // 0x12c1e8: 0xa083001d  sb          $v1, 0x1D($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 29), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12c1e4) {
            ctx->pc = 0x12C0C8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12c0c8;
        }
    }
    ctx->pc = 0x12C1ECu;
label_12c1ec:
    // 0x12c1ec: 0x92060000  lbu         $a2, 0x0($s0)
    ctx->pc = 0x12c1ecu;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
label_12c1f0:
    // 0x12c1f0: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x12c1f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_12c1f4:
    // 0x12c1f4: 0x2c0f809  jalr        $s6
label_12c1f8:
    if (ctx->pc == 0x12C1F8u) {
        ctx->pc = 0x12C1F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12C1F4u;
        // 0x12c1f8: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
        ctx->f[12] = FPU_MOV_S(ctx->f[20]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x12C1FCu;
        goto label_12c1fc;
    }
    ctx->pc = 0x12C1F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 22);
        SET_GPR_U32(ctx, 31, 0x12C1FCu);
        ctx->pc = 0x12C1F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12C1F4u;
        // 0x12c1f8: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
        ctx->f[12] = FPU_MOV_S(ctx->f[20]);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12C1F4u, 0x12C1FCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x12C1FCu;
label_12c1fc:
    // 0x12c1fc: 0x1000ffee  b           . + 4 + (-0x12 << 2)
label_12c200:
    if (ctx->pc == 0x12C200u) {
        ctx->pc = 0x12C200u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12C1FCu;
        // 0x12c200: 0xae8000c8  sw          $zero, 0xC8($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 200), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x12C204u;
        goto label_12c204;
    }
    ctx->pc = 0x12C1FCu;
    {
        const bool branch_taken_0x12c1fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12C200u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12C1FCu;
        // 0x12c200: 0xae8000c8  sw          $zero, 0xC8($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 200), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12c1fc) {
            ctx->pc = 0x12C1B8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12c1b8;
        }
    }
    ctx->pc = 0x12C204u;
label_12c204:
    // 0x12c204: 0x0  nop
    ctx->pc = 0x12c204u;
    // NOP
label_12c208:
    // 0x12c208: 0xdfbf00a0  ld          $ra, 0xA0($sp)
    ctx->pc = 0x12c208u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 160)));
label_12c20c:
    // 0x12c20c: 0x7bbe0090  lq          $fp, 0x90($sp)
    ctx->pc = 0x12c20cu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_12c210:
    // 0x12c210: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x12c210u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
label_12c214:
    // 0x12c214: 0x7bb70080  lq          $s7, 0x80($sp)
    ctx->pc = 0x12c214u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_12c218:
    // 0x12c218: 0x7bb60070  lq          $s6, 0x70($sp)
    ctx->pc = 0x12c218u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_12c21c:
    // 0x12c21c: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x12c21cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_12c220:
    // 0x12c220: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x12c220u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_12c224:
    // 0x12c224: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x12c224u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_12c228:
    // 0x12c228: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x12c228u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_12c22c:
    // 0x12c22c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x12c22cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_12c230:
    // 0x12c230: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x12c230u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_12c234:
    // 0x12c234: 0x3e00008  jr          $ra
label_12c238:
    if (ctx->pc == 0x12C238u) {
        ctx->pc = 0x12C238u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12C234u;
        // 0x12c238: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = 0x12C23Cu;
        goto label_12c23c;
    }
    ctx->pc = 0x12C234u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x12C238u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12C234u;
        // 0x12c238: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12C234u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x12C23Cu;
label_12c23c:
    // 0x12c23c: 0x0  nop
    ctx->pc = 0x12c23cu;
    // NOP
    ctx->pc = 0x12c240u;
}
