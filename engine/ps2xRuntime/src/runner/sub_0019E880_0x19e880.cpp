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

// Function: sub_0019E880
// Address: 0x19e880 - 0x19eb90
void sub_0019E880_0x19e880(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0019E880_0x19e880");
#endif

    switch (ctx->pc) {
        case 0x19e904u: goto label_19e904;
        case 0x19e930u: goto label_19e930;
        case 0x19e93cu: goto label_19e93c;
        case 0x19e948u: goto label_19e948;
        case 0x19e954u: goto label_19e954;
        case 0x19e960u: goto label_19e960;
        case 0x19e96cu: goto label_19e96c;
        case 0x19e978u: goto label_19e978;
        case 0x19e984u: goto label_19e984;
        case 0x19e990u: goto label_19e990;
        case 0x19e9c4u: goto label_19e9c4;
        case 0x19ea20u: goto label_19ea20;
        case 0x19ea64u: goto label_19ea64;
        case 0x19eac0u: goto label_19eac0;
        case 0x19eb0cu: goto label_19eb0c;
        case 0x19eb24u: goto label_19eb24;
        case 0x19eb2cu: goto label_19eb2c;
        case 0x19eb34u: goto label_19eb34;
        case 0x19eb3cu: goto label_19eb3c;
        case 0x19eb48u: goto label_19eb48;
        case 0x19e8b0u: goto label_19e8b0;
        default: break;
    }

    ctx->pc = 0x19e880u;

    // 0x19e880: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x19e880u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x19e884: 0xa064f9c0  sb          $a0, -0x640($v1)
    ctx->pc = 0x19e884u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x4FF9C0u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x4FF9C0u, _value); } while (0);
    // 0x19e888: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x19e888u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x19e88c: 0xa065f9c5  sb          $a1, -0x63B($v1)
    ctx->pc = 0x19e88cu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 5)); ps2TraceGuestWrite(rdram, 0x4FF9C5u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x4FF9C5u, _value); } while (0);
    // 0x19e890: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x19e890u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x19e894: 0xa066f9c6  sb          $a2, -0x63A($v1)
    ctx->pc = 0x19e894u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 6)); ps2TraceGuestWrite(rdram, 0x4FF9C6u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x4FF9C6u, _value); } while (0);
    // 0x19e898: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x19e898u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x19e89c: 0x3e00008  jr          $ra
    ctx->pc = 0x19E89Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19E8A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19E89Cu;
        // 0x19e8a0: 0xa067f9c7  sb          $a3, -0x639($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 4294965703), (uint8_t)GPR_U32(ctx, 7));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19E89Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19E8A4u;
    // 0x19e8a4: 0x0  nop
    ctx->pc = 0x19e8a4u;
    // NOP
    // 0x19e8a8: 0x0  nop
    ctx->pc = 0x19e8a8u;
    // NOP
    // 0x19e8ac: 0x0  nop
    ctx->pc = 0x19e8acu;
    // NOP
label_19e8b0:
    // 0x19e8b0: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x19e8b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x19e8b4: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x19e8b4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x19e8b8: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x19e8b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x19e8bc: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x19e8bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x19e8c0: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x19e8c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x19e8c4: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x19e8c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x19e8c8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x19e8c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x19e8cc: 0xe7b90014  swc1        $f25, 0x14($sp)
    ctx->pc = 0x19e8ccu;
    { float f = ctx->f[25]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
    // 0x19e8d0: 0xe7b80010  swc1        $f24, 0x10($sp)
    ctx->pc = 0x19e8d0u;
    { float f = ctx->f[24]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x19e8d4: 0xe7b7000c  swc1        $f23, 0xC($sp)
    ctx->pc = 0x19e8d4u;
    { float f = ctx->f[23]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 12), bits); }
    // 0x19e8d8: 0xe7b60008  swc1        $f22, 0x8($sp)
    ctx->pc = 0x19e8d8u;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
    // 0x19e8dc: 0xe7b50004  swc1        $f21, 0x4($sp)
    ctx->pc = 0x19e8dcu;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x19e8e0: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x19e8e0u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x19e8e4: 0x8c70fe34  lw          $s0, -0x1CC($v1)
    ctx->pc = 0x19e8e4u;
    SET_GPR_S32(ctx, 16, (int32_t)FAST_READ32(0x4FFE34u));
    // 0x19e8e8: 0x8e0300b0  lw          $v1, 0xB0($s0)
    ctx->pc = 0x19e8e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 176)));
    // 0x19e8ec: 0x10600096  beqz        $v1, . + 4 + (0x96 << 2)
    ctx->pc = 0x19E8ECu;
    {
        const bool branch_taken_0x19e8ec = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x19e8ec) {
            ctx->pc = 0x19EB48u;
            goto label_19eb48;
        }
    }
    ctx->pc = 0x19E8F4u;
    // 0x19e8f4: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x19e8f4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x19e8f8: 0x8c42ffec  lw          $v0, -0x14($v0)
    ctx->pc = 0x19e8f8u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x4FFFECu));
    // 0x19e8fc: 0x1440008b  bnez        $v0, . + 4 + (0x8B << 2)
    ctx->pc = 0x19E8FCu;
    {
        const bool branch_taken_0x19e8fc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x19e8fc) {
            ctx->pc = 0x19EB2Cu;
            goto label_19eb2c;
        }
    }
    ctx->pc = 0x19E904u;
label_19e904:
    // 0x19e904: 0x8e0200c8  lw          $v0, 0xC8($s0)
    ctx->pc = 0x19e904u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 200)));
    // 0x19e908: 0x2c410009  sltiu       $at, $v0, 0x9
    ctx->pc = 0x19e908u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)9) ? 1 : 0);
    // 0x19e90c: 0x10200008  beqz        $at, . + 4 + (0x8 << 2)
    ctx->pc = 0x19E90Cu;
    {
        const bool branch_taken_0x19e90c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x19e90c) {
            ctx->pc = 0x19E930u;
            goto label_19e930;
        }
    }
    ctx->pc = 0x19E914u;
    // 0x19e914: 0x3c03003b  lui         $v1, 0x3B
    ctx->pc = 0x19e914u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)59 << 16));
    // 0x19e918: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x19e918u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x19e91c: 0x2463ec90  addiu       $v1, $v1, -0x1370
    ctx->pc = 0x19e91cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294962320));
    // 0x19e920: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x19e920u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x19e924: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x19e924u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x19e928: 0x400008  jr          $v0
    ctx->pc = 0x19E928u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x19E930u: goto label_19e930;
            case 0x19E93Cu: goto label_19e93c;
            case 0x19E948u: goto label_19e948;
            case 0x19E954u: goto label_19e954;
            case 0x19E960u: goto label_19e960;
            case 0x19E96Cu: goto label_19e96c;
            case 0x19E978u: goto label_19e978;
            case 0x19E984u: goto label_19e984;
            case 0x19E990u: goto label_19e990;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19E928u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x19E930u;
label_19e930:
    // 0x19e930: 0x24120002  addiu       $s2, $zero, 0x2
    ctx->pc = 0x19e930u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x19e934: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x19E934u;
    {
        const bool branch_taken_0x19e934 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19E938u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19E934u;
        // 0x19e938: 0x240882d  daddu       $s1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19e934) {
            ctx->pc = 0x19E998u;
            goto label_19e998;
        }
    }
    ctx->pc = 0x19E93Cu;
label_19e93c:
    // 0x19e93c: 0x24120002  addiu       $s2, $zero, 0x2
    ctx->pc = 0x19e93cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x19e940: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x19E940u;
    {
        const bool branch_taken_0x19e940 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19E944u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19E940u;
        // 0x19e944: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19e940) {
            ctx->pc = 0x19E998u;
            goto label_19e998;
        }
    }
    ctx->pc = 0x19E948u;
label_19e948:
    // 0x19e948: 0x24120002  addiu       $s2, $zero, 0x2
    ctx->pc = 0x19e948u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x19e94c: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x19E94Cu;
    {
        const bool branch_taken_0x19e94c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19E950u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19E94Cu;
        // 0x19e950: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19e94c) {
            ctx->pc = 0x19E998u;
            goto label_19e998;
        }
    }
    ctx->pc = 0x19E954u;
label_19e954:
    // 0x19e954: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x19e954u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x19e958: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x19E958u;
    {
        const bool branch_taken_0x19e958 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19E95Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19E958u;
        // 0x19e95c: 0x24110002  addiu       $s1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19e958) {
            ctx->pc = 0x19E998u;
            goto label_19e998;
        }
    }
    ctx->pc = 0x19E960u;
label_19e960:
    // 0x19e960: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x19e960u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x19e964: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x19E964u;
    {
        const bool branch_taken_0x19e964 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19E968u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19E964u;
        // 0x19e968: 0x240882d  daddu       $s1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19e964) {
            ctx->pc = 0x19E998u;
            goto label_19e998;
        }
    }
    ctx->pc = 0x19E96Cu;
label_19e96c:
    // 0x19e96c: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x19e96cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x19e970: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x19E970u;
    {
        const bool branch_taken_0x19e970 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19E974u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19E970u;
        // 0x19e974: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19e970) {
            ctx->pc = 0x19E998u;
            goto label_19e998;
        }
    }
    ctx->pc = 0x19E978u;
label_19e978:
    // 0x19e978: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x19e978u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19e97c: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x19E97Cu;
    {
        const bool branch_taken_0x19e97c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19E980u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19E97Cu;
        // 0x19e980: 0x24110002  addiu       $s1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19e97c) {
            ctx->pc = 0x19E998u;
            goto label_19e998;
        }
    }
    ctx->pc = 0x19E984u;
label_19e984:
    // 0x19e984: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x19e984u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19e988: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x19E988u;
    {
        const bool branch_taken_0x19e988 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19E98Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19E988u;
        // 0x19e98c: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19e988) {
            ctx->pc = 0x19E998u;
            goto label_19e998;
        }
    }
    ctx->pc = 0x19E990u;
label_19e990:
    // 0x19e990: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x19e990u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19e994: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x19e994u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_19e998:
    // 0x19e998: 0xc60000b4  lwc1        $f0, 0xB4($s0)
    ctx->pc = 0x19e998u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 180)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x19e99c: 0x3c023e4c  lui         $v0, 0x3E4C
    ctx->pc = 0x19e99cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15948 << 16));
    // 0x19e9a0: 0x3442cccd  ori         $v0, $v0, 0xCCCD
    ctx->pc = 0x19e9a0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)52429);
    // 0x19e9a4: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x19e9a4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x19e9a8: 0xc6170000  lwc1        $f23, 0x0($s0)
    ctx->pc = 0x19e9a8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[23] = f; }
    // 0x19e9ac: 0x46000d42  mul.s       $f21, $f1, $f0
    ctx->pc = 0x19e9acu;
    ctx->f[21] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x19e9b0: 0x4617a834  c.lt.s      $f21, $f23
    ctx->pc = 0x19e9b0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[21], ctx->f[23])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x19e9b4: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x19E9B4u;
    {
        const bool branch_taken_0x19e9b4 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x19E9B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19E9B4u;
        // 0x19e9b8: 0xc6160004  lwc1        $f22, 0x4($s0) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x19e9b4) {
            ctx->pc = 0x19E9C4u;
            goto label_19e9c4;
        }
    }
    ctx->pc = 0x19E9BCu;
    // 0x19e9bc: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x19E9BCu;
    {
        const bool branch_taken_0x19e9bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19E9C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19E9BCu;
        // 0x19e9c0: 0x4600bd46  mov.s       $f21, $f23 (Delay Slot)
        ctx->f[21] = FPU_MOV_S(ctx->f[23]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x19e9bc) {
            ctx->pc = 0x19E9D4u;
            goto label_19e9d4;
        }
    }
    ctx->pc = 0x19E9C4u;
label_19e9c4:
    // 0x19e9c4: 0x4616a836  c.le.s      $f21, $f22
    ctx->pc = 0x19e9c4u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[21], ctx->f[22])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x19e9c8: 0x45010002  bc1t        . + 4 + (0x2 << 2)
    ctx->pc = 0x19E9C8u;
    {
        const bool branch_taken_0x19e9c8 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x19e9c8) {
            ctx->pc = 0x19E9D4u;
            goto label_19e9d4;
        }
    }
    ctx->pc = 0x19E9D0u;
    // 0x19e9d0: 0x4600b546  mov.s       $f21, $f22
    ctx->pc = 0x19e9d0u;
    ctx->f[21] = FPU_MOV_S(ctx->f[22]);
label_19e9d4:
    // 0x19e9d4: 0xc60200b8  lwc1        $f2, 0xB8($s0)
    ctx->pc = 0x19e9d4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 184)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x19e9d8: 0x3c023e4c  lui         $v0, 0x3E4C
    ctx->pc = 0x19e9d8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15948 << 16));
    // 0x19e9dc: 0x3442cccd  ori         $v0, $v0, 0xCCCD
    ctx->pc = 0x19e9dcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)52429);
    // 0x19e9e0: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x19e9e0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x19e9e4: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x19e9e4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x19e9e8: 0x0  nop
    ctx->pc = 0x19e9e8u;
    // NOP
    // 0x19e9ec: 0x46150018  adda.s      $f0, $f21
    ctx->pc = 0x19e9ecu;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[0], ctx->f[21]));
    // 0x19e9f0: 0x46020e5d  msub.s      $f25, $f1, $f2
    ctx->pc = 0x19e9f0u;
    ctx->f[25] = FPU_SUB_S(ctx->f_acc, FPU_MUL_S(ctx->f[1], ctx->f[2]));
    // 0x19e9f4: 0x4617c834  c.lt.s      $f25, $f23
    ctx->pc = 0x19e9f4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[25], ctx->f[23])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x19e9f8: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x19E9F8u;
    {
        const bool branch_taken_0x19e9f8 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x19e9f8) {
            ctx->pc = 0x19EA04u;
            goto label_19ea04;
        }
    }
    ctx->pc = 0x19EA00u;
    // 0x19ea00: 0x4600be46  mov.s       $f25, $f23
    ctx->pc = 0x19ea00u;
    ctx->f[25] = FPU_MOV_S(ctx->f[23]);
label_19ea04:
    // 0x19ea04: 0xc60000c0  lwc1        $f0, 0xC0($s0)
    ctx->pc = 0x19ea04u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 192)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x19ea08: 0x3c023e4c  lui         $v0, 0x3E4C
    ctx->pc = 0x19ea08u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15948 << 16));
    // 0x19ea0c: 0x3442cccd  ori         $v0, $v0, 0xCCCD
    ctx->pc = 0x19ea0cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)52429);
    // 0x19ea10: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x19ea10u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19ea14: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x19ea14u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x19ea18: 0x0  nop
    ctx->pc = 0x19ea18u;
    // NOP
    // 0x19ea1c: 0x46000e02  mul.s       $f24, $f1, $f0
    ctx->pc = 0x19ea1cu;
    ctx->f[24] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
label_19ea20:
    // 0x19ea20: 0x253082a  slt         $at, $s2, $s3
    ctx->pc = 0x19ea20u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 19)) ? 1 : 0);
    // 0x19ea24: 0x1420000c  bnez        $at, . + 4 + (0xC << 2)
    ctx->pc = 0x19EA24u;
    {
        const bool branch_taken_0x19ea24 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x19ea24) {
            ctx->pc = 0x19EA58u;
            goto label_19ea58;
        }
    }
    ctx->pc = 0x19EA2Cu;
    // 0x19ea2c: 0x44930800  mtc1        $s3, $f1
    ctx->pc = 0x19ea2cu;
    { uint32_t bits = GPR_U32(ctx, 19); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x19ea30: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x19ea30u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x19ea34: 0x0  nop
    ctx->pc = 0x19ea34u;
    // NOP
    // 0x19ea38: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x19ea38u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x19ea3c: 0x46190018  adda.s      $f0, $f25
    ctx->pc = 0x19ea3cu;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[0], ctx->f[25]));
    // 0x19ea40: 0x46180d1d  msub.s      $f20, $f1, $f24
    ctx->pc = 0x19ea40u;
    ctx->f[20] = FPU_SUB_S(ctx->f_acc, FPU_MUL_S(ctx->f[1], ctx->f[24]));
    // 0x19ea44: 0x4617a034  c.lt.s      $f20, $f23
    ctx->pc = 0x19ea44u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[23])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x19ea48: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x19EA48u;
    {
        const bool branch_taken_0x19ea48 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x19ea48) {
            ctx->pc = 0x19EA58u;
            goto label_19ea58;
        }
    }
    ctx->pc = 0x19EA50u;
    // 0x19ea50: 0x4600bd06  mov.s       $f20, $f23
    ctx->pc = 0x19ea50u;
    ctx->f[20] = FPU_MOV_S(ctx->f[23]);
    // 0x19ea54: 0x0  nop
    ctx->pc = 0x19ea54u;
    // NOP
label_19ea58:
    // 0x19ea58: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x19ea58u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19ea5c: 0xc04e464  jal         func_139190
    ctx->pc = 0x19EA5Cu;
    SET_GPR_U32(ctx, 31, 0x19EA64u);
    ctx->pc = 0x19EA60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19EA5Cu;
    // 0x19ea60: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x139190u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x139190u, 0x19EA5Cu, 0x19EA64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19EA64u;
label_19ea64:
    // 0x19ea64: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x19ea64u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x19ea68: 0x2a610003  slti        $at, $s3, 0x3
    ctx->pc = 0x19ea68u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 19) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x19ea6c: 0x1420ffec  bnez        $at, . + 4 + (-0x14 << 2)
    ctx->pc = 0x19EA6Cu;
    {
        const bool branch_taken_0x19ea6c = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x19ea6c) {
            ctx->pc = 0x19EA20u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_19ea20;
        }
    }
    ctx->pc = 0x19EA74u;
    // 0x19ea74: 0xc60200bc  lwc1        $f2, 0xBC($s0)
    ctx->pc = 0x19ea74u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 188)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x19ea78: 0x3c023e4c  lui         $v0, 0x3E4C
    ctx->pc = 0x19ea78u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15948 << 16));
    // 0x19ea7c: 0x3442cccd  ori         $v0, $v0, 0xCCCD
    ctx->pc = 0x19ea7cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)52429);
    // 0x19ea80: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x19ea80u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x19ea84: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x19ea84u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x19ea88: 0x0  nop
    ctx->pc = 0x19ea88u;
    // NOP
    // 0x19ea8c: 0x46150018  adda.s      $f0, $f21
    ctx->pc = 0x19ea8cu;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[0], ctx->f[21]));
    // 0x19ea90: 0x46020ddc  madd.s      $f23, $f1, $f2
    ctx->pc = 0x19ea90u;
    ctx->f[23] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[1], ctx->f[2]));
    // 0x19ea94: 0x4616b836  c.le.s      $f23, $f22
    ctx->pc = 0x19ea94u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[23], ctx->f[22])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x19ea98: 0x45010002  bc1t        . + 4 + (0x2 << 2)
    ctx->pc = 0x19EA98u;
    {
        const bool branch_taken_0x19ea98 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x19EA9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19EA98u;
        // 0x19ea9c: 0x4600cd06  mov.s       $f20, $f25 (Delay Slot)
        ctx->f[20] = FPU_MOV_S(ctx->f[25]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x19ea98) {
            ctx->pc = 0x19EAA4u;
            goto label_19eaa4;
        }
    }
    ctx->pc = 0x19EAA0u;
    // 0x19eaa0: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x19eaa0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_19eaa4:
    // 0x19eaa4: 0xc60000c4  lwc1        $f0, 0xC4($s0)
    ctx->pc = 0x19eaa4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 196)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x19eaa8: 0x3c023e4c  lui         $v0, 0x3E4C
    ctx->pc = 0x19eaa8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15948 << 16));
    // 0x19eaac: 0x3442cccd  ori         $v0, $v0, 0xCCCD
    ctx->pc = 0x19eaacu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)52429);
    // 0x19eab0: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x19eab0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x19eab4: 0x0  nop
    ctx->pc = 0x19eab4u;
    // NOP
    // 0x19eab8: 0x46000d42  mul.s       $f21, $f1, $f0
    ctx->pc = 0x19eab8u;
    ctx->f[21] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x19eabc: 0x2410ffff  addiu       $s0, $zero, -0x1
    ctx->pc = 0x19eabcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_19eac0:
    // 0x19eac0: 0x101023  negu        $v0, $s0
    ctx->pc = 0x19eac0u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 16)));
    // 0x19eac4: 0x222082a  slt         $at, $s1, $v0
    ctx->pc = 0x19eac4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x19eac8: 0x1420000d  bnez        $at, . + 4 + (0xD << 2)
    ctx->pc = 0x19EAC8u;
    {
        const bool branch_taken_0x19eac8 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x19eac8) {
            ctx->pc = 0x19EB00u;
            goto label_19eb00;
        }
    }
    ctx->pc = 0x19EAD0u;
    // 0x19ead0: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x19ead0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x19ead4: 0x501023  subu        $v0, $v0, $s0
    ctx->pc = 0x19ead4u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x19ead8: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x19ead8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x19eadc: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x19eadcu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x19eae0: 0x0  nop
    ctx->pc = 0x19eae0u;
    // NOP
    // 0x19eae4: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x19eae4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x19eae8: 0x46170018  adda.s      $f0, $f23
    ctx->pc = 0x19eae8u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[0], ctx->f[23]));
    // 0x19eaec: 0x4615081c  madd.s      $f0, $f1, $f21
    ctx->pc = 0x19eaecu;
    ctx->f[0] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[1], ctx->f[21]));
    // 0x19eaf0: 0x46160036  c.le.s      $f0, $f22
    ctx->pc = 0x19eaf0u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[22])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x19eaf4: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x19EAF4u;
    {
        const bool branch_taken_0x19eaf4 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x19eaf4) {
            ctx->pc = 0x19EB00u;
            goto label_19eb00;
        }
    }
    ctx->pc = 0x19EAFCu;
    // 0x19eafc: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x19eafcu;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
label_19eb00:
    // 0x19eb00: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x19eb00u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19eb04: 0xc04e464  jal         func_139190
    ctx->pc = 0x19EB04u;
    SET_GPR_U32(ctx, 31, 0x19EB0Cu);
    ctx->pc = 0x19EB08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19EB04u;
    // 0x19eb08: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x139190u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x139190u, 0x19EB04u, 0x19EB0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19EB0Cu;
label_19eb0c:
    // 0x19eb0c: 0x2610ffff  addiu       $s0, $s0, -0x1
    ctx->pc = 0x19eb0cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
    // 0x19eb10: 0x2a01fffe  slti        $at, $s0, -0x2
    ctx->pc = 0x19eb10u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)4294967294) ? 1 : 0);
    // 0x19eb14: 0x1020ffea  beqz        $at, . + 4 + (-0x16 << 2)
    ctx->pc = 0x19EB14u;
    {
        const bool branch_taken_0x19eb14 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x19eb14) {
            ctx->pc = 0x19EAC0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_19eac0;
        }
    }
    ctx->pc = 0x19EB1Cu;
    // 0x19eb1c: 0xc04dd90  jal         func_137640
    ctx->pc = 0x19EB1Cu;
    SET_GPR_U32(ctx, 31, 0x19EB24u);
    ctx->pc = 0x137640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137640u, 0x19EB1Cu, 0x19EB24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19EB24u;
label_19eb24:
    // 0x19eb24: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x19EB24u;
    {
        const bool branch_taken_0x19eb24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19EB28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19EB24u;
        // 0x19eb28: 0xdfbf0060  ld          $ra, 0x60($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19eb24) {
            ctx->pc = 0x19EB4Cu;
            goto label_19eb4c;
        }
    }
    ctx->pc = 0x19EB2Cu;
label_19eb2c:
    // 0x19eb2c: 0xc04e490  jal         func_139240
    ctx->pc = 0x19EB2Cu;
    SET_GPR_U32(ctx, 31, 0x19EB34u);
    ctx->pc = 0x139240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x139240u, 0x19EB2Cu, 0x19EB34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19EB34u;
label_19eb34:
    // 0x19eb34: 0xc04e4dc  jal         func_139370
    ctx->pc = 0x19EB34u;
    SET_GPR_U32(ctx, 31, 0x19EB3Cu);
    ctx->pc = 0x19EB38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19EB34u;
    // 0x19eb38: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x139370u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x139370u, 0x19EB34u, 0x19EB3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19EB3Cu;
label_19eb3c:
    // 0x19eb3c: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x19eb3cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x19eb40: 0x1000ff70  b           . + 4 + (-0x90 << 2)
    ctx->pc = 0x19EB40u;
    {
        const bool branch_taken_0x19eb40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19EB44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19EB40u;
        // 0x19eb44: 0xac40ffec  sw          $zero, -0x14($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 4294967276), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19eb40) {
            ctx->pc = 0x19E904u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_19e904;
        }
    }
    ctx->pc = 0x19EB48u;
label_19eb48:
    // 0x19eb48: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x19eb48u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
label_19eb4c:
    // 0x19eb4c: 0xc7b90014  lwc1        $f25, 0x14($sp)
    ctx->pc = 0x19eb4cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[25] = f; }
    // 0x19eb50: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x19eb50u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x19eb54: 0xc7b80010  lwc1        $f24, 0x10($sp)
    ctx->pc = 0x19eb54u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[24] = f; }
    // 0x19eb58: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x19eb58u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x19eb5c: 0xc7b7000c  lwc1        $f23, 0xC($sp)
    ctx->pc = 0x19eb5cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[23] = f; }
    // 0x19eb60: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x19eb60u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x19eb64: 0xc7b60008  lwc1        $f22, 0x8($sp)
    ctx->pc = 0x19eb64u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x19eb68: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x19eb68u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x19eb6c: 0xc7b50004  lwc1        $f21, 0x4($sp)
    ctx->pc = 0x19eb6cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x19eb70: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x19eb70u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x19eb74: 0x3e00008  jr          $ra
    ctx->pc = 0x19EB74u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19EB78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19EB74u;
        // 0x19eb78: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19EB74u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19EB7Cu;
    // 0x19eb7c: 0x0  nop
    ctx->pc = 0x19eb7cu;
    // NOP
    // 0x19eb80: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x19eb80u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x19eb84: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x19eb84u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x19eb88: 0x3e00008  jr          $ra
    ctx->pc = 0x19EB88u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19EB8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19EB88u;
        // 0x19eb8c: 0xac64ffe4  sw          $a0, -0x1C($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 4294967268), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19EB88u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19EB90u;
}
