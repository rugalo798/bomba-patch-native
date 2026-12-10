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

// Function: sub_001D1870
// Address: 0x1d1870 - 0x1d19a0
void sub_001D1870_0x1d1870(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001D1870_0x1d1870");
#endif

    switch (ctx->pc) {
        case 0x1d1888u: goto label_1d1888;
        case 0x1d18a8u: goto label_1d18a8;
        case 0x1d18ecu: goto label_1d18ec;
        case 0x1d1904u: goto label_1d1904;
        case 0x1d1944u: goto label_1d1944;
        case 0x1d194cu: goto label_1d194c;
        case 0x1d1964u: goto label_1d1964;
        case 0x1d197cu: goto label_1d197c;
        default: break;
    }

    ctx->pc = 0x1d1870u;

    // 0x1d1870: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1d1870u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1d1874: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1d1874u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1d1878: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1d1878u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1d187c: 0x24050030  addiu       $a1, $zero, 0x30
    ctx->pc = 0x1d187cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x1d1880: 0xc053d10  jal         func_14F440
    ctx->pc = 0x1D1880u;
    SET_GPR_U32(ctx, 31, 0x1D1888u);
    ctx->pc = 0x1D1884u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D1880u;
    // 0x1d1884: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F440u, 0x1D1880u, 0x1D1888u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D1888u;
label_1d1888:
    // 0x1d1888: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1d1888u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d188c: 0x12000003  beqz        $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1D188Cu;
    {
        const bool branch_taken_0x1d188c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d188c) {
            ctx->pc = 0x1D189Cu;
            goto label_1d189c;
        }
    }
    ctx->pc = 0x1D1894u;
    // 0x1d1894: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1d1894u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1d1898: 0xa202002d  sb          $v0, 0x2D($s0)
    ctx->pc = 0x1d1898u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 45), (uint8_t)GPR_U32(ctx, 2));
label_1d189c:
    // 0x1d189c: 0x27a30020  addiu       $v1, $sp, 0x20
    ctx->pc = 0x1d189cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1d18a0: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x1D18A0u;
    {
        const bool branch_taken_0x1d18a0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D18A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D18A0u;
        // 0x1d18a4: 0x24020010  addiu       $v0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d18a0) {
            ctx->pc = 0x1D18C4u;
            goto label_1d18c4;
        }
    }
    ctx->pc = 0x1D18A8u;
label_1d18a8:
    // 0x1d18a8: 0xa0600000  sb          $zero, 0x0($v1)
    ctx->pc = 0x1d18a8u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x1d18ac: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x1d18acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x1d18b0: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x1d18b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x1d18b4: 0x0  nop
    ctx->pc = 0x1d18b4u;
    // NOP
    // 0x1d18b8: 0x0  nop
    ctx->pc = 0x1d18b8u;
    // NOP
    // 0x1d18bc: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1D18BCu;
    {
        const bool branch_taken_0x1d18bc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d18bc) {
            ctx->pc = 0x1D18A8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d18a8;
        }
    }
    ctx->pc = 0x1D18C4u;
label_1d18c4:
    // 0x1d18c4: 0x1200001d  beqz        $s0, . + 4 + (0x1D << 2)
    ctx->pc = 0x1D18C4u;
    {
        const bool branch_taken_0x1d18c4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d18c4) {
            ctx->pc = 0x1D193Cu;
            goto label_1d193c;
        }
    }
    ctx->pc = 0x1D18CCu;
    // 0x1d18cc: 0x27a20020  addiu       $v0, $sp, 0x20
    ctx->pc = 0x1d18ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1d18d0: 0x1040001a  beqz        $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x1D18D0u;
    {
        const bool branch_taken_0x1d18d0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d18d0) {
            ctx->pc = 0x1D193Cu;
            goto label_1d193c;
        }
    }
    ctx->pc = 0x1D18D8u;
    // 0x1d18d8: 0xc6010010  lwc1        $f1, 0x10($s0)
    ctx->pc = 0x1d18d8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1d18dc: 0xc7a00020  lwc1        $f0, 0x20($sp)
    ctx->pc = 0x1d18dcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d18e0: 0x46000832  c.eq.s      $f1, $f0
    ctx->pc = 0x1d18e0u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1d18e4: 0x45030007  bc1tl       . + 4 + (0x7 << 2)
    ctx->pc = 0x1D18E4u;
    {
        const bool branch_taken_0x1d18e4 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1d18e4) {
            ctx->pc = 0x1D18E8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1D18E4u;
            // 0x1d18e8: 0xc6010014  lwc1        $f1, 0x14($s0) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x1D1904u;
            goto label_1d1904;
        }
    }
    ctx->pc = 0x1D18ECu;
label_1d18ec:
    // 0x1d18ec: 0x7ba20020  lq          $v0, 0x20($sp)
    ctx->pc = 0x1d18ecu;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1d18f0: 0x7e020010  sq          $v0, 0x10($s0)
    ctx->pc = 0x1d18f0u;
    WRITE128(ADD32(GPR_U32(ctx, 16), 16), GPR_VEC(ctx, 2));
    // 0x1d18f4: 0x9202002f  lbu         $v0, 0x2F($s0)
    ctx->pc = 0x1d18f4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 47)));
    // 0x1d18f8: 0x34420001  ori         $v0, $v0, 0x1
    ctx->pc = 0x1d18f8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
    // 0x1d18fc: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x1D18FCu;
    {
        const bool branch_taken_0x1d18fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D1900u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D18FCu;
        // 0x1d1900: 0xa202002f  sb          $v0, 0x2F($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 47), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d18fc) {
            ctx->pc = 0x1D193Cu;
            goto label_1d193c;
        }
    }
    ctx->pc = 0x1D1904u;
label_1d1904:
    // 0x1d1904: 0xc7a00024  lwc1        $f0, 0x24($sp)
    ctx->pc = 0x1d1904u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d1908: 0x46000832  c.eq.s      $f1, $f0
    ctx->pc = 0x1d1908u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1d190c: 0x4500fff7  bc1f        . + 4 + (-0x9 << 2)
    ctx->pc = 0x1D190Cu;
    {
        const bool branch_taken_0x1d190c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1d190c) {
            ctx->pc = 0x1D18ECu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d18ec;
        }
    }
    ctx->pc = 0x1D1914u;
    // 0x1d1914: 0xc6010018  lwc1        $f1, 0x18($s0)
    ctx->pc = 0x1d1914u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1d1918: 0xc7a00028  lwc1        $f0, 0x28($sp)
    ctx->pc = 0x1d1918u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d191c: 0x46000832  c.eq.s      $f1, $f0
    ctx->pc = 0x1d191cu;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1d1920: 0x4500fff2  bc1f        . + 4 + (-0xE << 2)
    ctx->pc = 0x1D1920u;
    {
        const bool branch_taken_0x1d1920 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1d1920) {
            ctx->pc = 0x1D18ECu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d18ec;
        }
    }
    ctx->pc = 0x1D1928u;
    // 0x1d1928: 0xc601001c  lwc1        $f1, 0x1C($s0)
    ctx->pc = 0x1d1928u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1d192c: 0xc7a0002c  lwc1        $f0, 0x2C($sp)
    ctx->pc = 0x1d192cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 44)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d1930: 0x46000832  c.eq.s      $f1, $f0
    ctx->pc = 0x1d1930u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1d1934: 0x4500ffed  bc1f        . + 4 + (-0x13 << 2)
    ctx->pc = 0x1D1934u;
    {
        const bool branch_taken_0x1d1934 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1d1934) {
            ctx->pc = 0x1D18ECu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d18ec;
        }
    }
    ctx->pc = 0x1D193Cu;
label_1d193c:
    // 0x1d193c: 0xc0789bc  jal         func_1E26F0
    ctx->pc = 0x1D193Cu;
    SET_GPR_U32(ctx, 31, 0x1D1944u);
    ctx->pc = 0x1E26F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E26F0u, 0x1D193Cu, 0x1D1944u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D1944u;
label_1d1944:
    // 0x1d1944: 0xc078ad0  jal         func_1E2B40
    ctx->pc = 0x1D1944u;
    SET_GPR_U32(ctx, 31, 0x1D194Cu);
    ctx->pc = 0x1D1948u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D1944u;
    // 0x1d1948: 0xa202002e  sb          $v0, 0x2E($s0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 16), 46), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E2B40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E2B40u, 0x1D1944u, 0x1D194Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D194Cu;
label_1d194c:
    // 0x1d194c: 0xae020020  sw          $v0, 0x20($s0)
    ctx->pc = 0x1d194cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 2));
    // 0x1d1950: 0x3c06001d  lui         $a2, 0x1D
    ctx->pc = 0x1d1950u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)29 << 16));
    // 0x1d1954: 0x8e040020  lw          $a0, 0x20($s0)
    ctx->pc = 0x1d1954u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x1d1958: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1d1958u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d195c: 0xc078ab0  jal         func_1E2AC0
    ctx->pc = 0x1D195Cu;
    SET_GPR_U32(ctx, 31, 0x1D1964u);
    ctx->pc = 0x1D1960u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D195Cu;
    // 0x1d1960: 0x24c614b0  addiu       $a2, $a2, 0x14B0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 5296));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E2AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E2AC0u, 0x1D195Cu, 0x1D1964u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D1964u;
label_1d1964:
    // 0x1d1964: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x1d1964u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1d1968: 0x3c05001d  lui         $a1, 0x1D
    ctx->pc = 0x1d1968u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)29 << 16));
    // 0x1d196c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1d196cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d1970: 0xa202002f  sb          $v0, 0x2F($s0)
    ctx->pc = 0x1d1970u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 47), (uint8_t)GPR_U32(ctx, 2));
    // 0x1d1974: 0xc0785f4  jal         func_1E17D0
    ctx->pc = 0x1D1974u;
    SET_GPR_U32(ctx, 31, 0x1D197Cu);
    ctx->pc = 0x1D1978u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D1974u;
    // 0x1d1978: 0x24a51dd0  addiu       $a1, $a1, 0x1DD0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 7632));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E17D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E17D0u, 0x1D1974u, 0x1D197Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D197Cu;
label_1d197c:
    // 0x1d197c: 0xae020024  sw          $v0, 0x24($s0)
    ctx->pc = 0x1d197cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 2));
    // 0x1d1980: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1d1980u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d1984: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1d1984u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1d1988: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1d1988u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1d198c: 0x3e00008  jr          $ra
    ctx->pc = 0x1D198Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1D1990u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D198Cu;
        // 0x1d1990: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D198Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D1994u;
    // 0x1d1994: 0x0  nop
    ctx->pc = 0x1d1994u;
    // NOP
    // 0x1d1998: 0x0  nop
    ctx->pc = 0x1d1998u;
    // NOP
    // 0x1d199c: 0x0  nop
    ctx->pc = 0x1d199cu;
    // NOP
    ctx->pc = 0x1d19a0u;
}
