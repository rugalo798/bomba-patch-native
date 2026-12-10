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

// Function: sub_0029E2E0
// Address: 0x29e2e0 - 0x29e5e0
void sub_0029E2E0_0x29e2e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0029E2E0_0x29e2e0");
#endif

    switch (ctx->pc) {
        case 0x29e314u: goto label_29e314;
        case 0x29e32cu: goto label_29e32c;
        case 0x29e340u: goto label_29e340;
        case 0x29e430u: goto label_29e430;
        case 0x29e438u: goto label_29e438;
        case 0x29e444u: goto label_29e444;
        case 0x29e45cu: goto label_29e45c;
        case 0x29e464u: goto label_29e464;
        case 0x29e470u: goto label_29e470;
        case 0x29e4a8u: goto label_29e4a8;
        case 0x29e4dcu: goto label_29e4dc;
        case 0x29e4e4u: goto label_29e4e4;
        case 0x29e4ecu: goto label_29e4ec;
        case 0x29e524u: goto label_29e524;
        case 0x29e52cu: goto label_29e52c;
        case 0x29e534u: goto label_29e534;
        case 0x29e570u: goto label_29e570;
        case 0x29e588u: goto label_29e588;
        case 0x29e590u: goto label_29e590;
        case 0x29e598u: goto label_29e598;
        case 0x29e5b0u: goto label_29e5b0;
        case 0x29e5c4u: goto label_29e5c4;
        case 0x29e5ccu: goto label_29e5cc;
        default: break;
    }

    ctx->pc = 0x29e2e0u;

    // 0x29e2e0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x29e2e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x29e2e4: 0x3c04005c  lui         $a0, 0x5C
    ctx->pc = 0x29e2e4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)92 << 16));
    // 0x29e2e8: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x29e2e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x29e2ec: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x29e2ecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x29e2f0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x29e2f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x29e2f4: 0x248413a0  addiu       $a0, $a0, 0x13A0
    ctx->pc = 0x29e2f4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 5024));
    // 0x29e2f8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x29e2f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x29e2fc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x29e2fcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29e300: 0x8c511e64  lw          $s1, 0x1E64($v0)
    ctx->pc = 0x29e300u;
    SET_GPR_S32(ctx, 17, (int32_t)FAST_READ32(0x5C1E64u));
    // 0x29e304: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x29e304u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x29e308: 0x8c501e68  lw          $s0, 0x1E68($v0)
    ctx->pc = 0x29e308u;
    SET_GPR_S32(ctx, 16, (int32_t)FAST_READ32(0x5C1E68u));
    // 0x29e30c: 0xc06fbc0  jal         func_1BEF00
    ctx->pc = 0x29E30Cu;
    SET_GPR_U32(ctx, 31, 0x29E314u);
    ctx->pc = 0x29E310u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29E30Cu;
    // 0x29e310: 0x24060b10  addiu       $a2, $zero, 0xB10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2832));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEF00u, 0x29E30Cu, 0x29E314u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29E314u;
label_29e314:
    // 0x29e314: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x29e314u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x29e318: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x29e318u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x29e31c: 0xac711e64  sw          $s1, 0x1E64($v1)
    ctx->pc = 0x29e31cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 17)); ps2TraceGuestWrite(rdram, 0x5C1E64u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C1E64u, _value); } while (0);
    // 0x29e320: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x29e320u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29e324: 0xc0a784c  jal         func_29E130
    ctx->pc = 0x29E324u;
    SET_GPR_U32(ctx, 31, 0x29E32Cu);
    ctx->pc = 0x29E328u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29E324u;
    // 0x29e328: 0xac501e68  sw          $s0, 0x1E68($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 7784), GPR_U32(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x29E130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x29E130u, 0x29E324u, 0x29E32Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29E32Cu;
label_29e32c:
    // 0x29e32c: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x29e32cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x29e330: 0x2403001d  addiu       $v1, $zero, 0x1D
    ctx->pc = 0x29e330u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 29));
    // 0x29e334: 0x904213b0  lbu         $v0, 0x13B0($v0)
    ctx->pc = 0x29e334u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x5C13B0u));
    // 0x29e338: 0x14430097  bne         $v0, $v1, . + 4 + (0x97 << 2)
    ctx->pc = 0x29E338u;
    {
        const bool branch_taken_0x29e338 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x29e338) {
            ctx->pc = 0x29E598u;
            goto label_29e598;
        }
    }
    ctx->pc = 0x29E340u;
label_29e340:
    // 0x29e340: 0x2404001d  addiu       $a0, $zero, 0x1D
    ctx->pc = 0x29e340u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 29));
    // 0x29e344: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x29e344u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x29e348: 0xa04413b0  sb          $a0, 0x13B0($v0)
    ctx->pc = 0x29e348u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x5C13B0u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x5C13B0u, _value); } while (0);
    // 0x29e34c: 0x3c100057  lui         $s0, 0x57
    ctx->pc = 0x29e34cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)87 << 16));
    // 0x29e350: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x29e350u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x29e354: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x29e354u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x29e358: 0xa04413b2  sb          $a0, 0x13B2($v0)
    ctx->pc = 0x29e358u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x5C13B2u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x5C13B2u, _value); } while (0);
    // 0x29e35c: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x29e35cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x29e360: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x29e360u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x29e364: 0xa06613b4  sb          $a2, 0x13B4($v1)
    ctx->pc = 0x29e364u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 6)); ps2TraceGuestWrite(rdram, 0x5C13B4u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x5C13B4u, _value); } while (0);
    // 0x29e368: 0xa04613b5  sb          $a2, 0x13B5($v0)
    ctx->pc = 0x29e368u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 6)); ps2TraceGuestWrite(rdram, 0x5C13B5u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x5C13B5u, _value); } while (0);
    // 0x29e36c: 0x3403c000  ori         $v1, $zero, 0xC000
    ctx->pc = 0x29e36cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)49152);
    // 0x29e370: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x29e370u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x29e374: 0x2404ffe0  addiu       $a0, $zero, -0x20
    ctx->pc = 0x29e374u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967264));
    // 0x29e378: 0xa4431430  sh          $v1, 0x1430($v0)
    ctx->pc = 0x29e378u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x5C1430u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x5C1430u, _value); } while (0);
    // 0x29e37c: 0x2610dfb0  addiu       $s0, $s0, -0x2050
    ctx->pc = 0x29e37cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294959024));
    // 0x29e380: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x29e380u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x29e384: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x29e384u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x29e388: 0xac4013bc  sw          $zero, 0x13BC($v0)
    ctx->pc = 0x29e388u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x5C13BCu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C13BCu, _value); } while (0);
    // 0x29e38c: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x29e38cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29e390: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x29e390u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x29e394: 0xac4013c0  sw          $zero, 0x13C0($v0)
    ctx->pc = 0x29e394u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x5C13C0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C13C0u, _value); } while (0);
    // 0x29e398: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x29e398u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x29e39c: 0x944513b6  lhu         $a1, 0x13B6($v0)
    ctx->pc = 0x29e39cu;
    SET_GPR_ZE32(ctx, 5, (uint16_t)FAST_READ16(0x5C13B6u));
    // 0x29e3a0: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x29e3a0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x29e3a4: 0xac4013b8  sw          $zero, 0x13B8($v0)
    ctx->pc = 0x29e3a4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x5C13B8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C13B8u, _value); } while (0);
    // 0x29e3a8: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x29e3a8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x29e3ac: 0xac4013c8  sw          $zero, 0x13C8($v0)
    ctx->pc = 0x29e3acu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x5C13C8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C13C8u, _value); } while (0);
    // 0x29e3b0: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x29e3b0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x29e3b4: 0xac4013cc  sw          $zero, 0x13CC($v0)
    ctx->pc = 0x29e3b4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x5C13CCu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C13CCu, _value); } while (0);
    // 0x29e3b8: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x29e3b8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x29e3bc: 0xac4013d0  sw          $zero, 0x13D0($v0)
    ctx->pc = 0x29e3bcu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x5C13D0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C13D0u, _value); } while (0);
    // 0x29e3c0: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x29e3c0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x29e3c4: 0xa4461702  sh          $a2, 0x1702($v0)
    ctx->pc = 0x29e3c4u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 6)); ps2TraceGuestWrite(rdram, 0x5C1702u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x5C1702u, _value); } while (0);
    // 0x29e3c8: 0xa41024  and         $v0, $a1, $a0
    ctx->pc = 0x29e3c8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & GPR_U64(ctx, 4));
    // 0x29e3cc: 0xa46213b6  sh          $v0, 0x13B6($v1)
    ctx->pc = 0x29e3ccu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 5046), (uint16_t)GPR_U32(ctx, 2));
    // 0x29e3d0: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x29e3d0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x29e3d4: 0xac401710  sw          $zero, 0x1710($v0)
    ctx->pc = 0x29e3d4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x5C1710u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C1710u, _value); } while (0);
    // 0x29e3d8: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x29e3d8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x29e3dc: 0xac401714  sw          $zero, 0x1714($v0)
    ctx->pc = 0x29e3dcu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x5C1714u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C1714u, _value); } while (0);
    // 0x29e3e0: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x29e3e0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x29e3e4: 0xac401718  sw          $zero, 0x1718($v0)
    ctx->pc = 0x29e3e4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x5C1718u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C1718u, _value); } while (0);
    // 0x29e3e8: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x29e3e8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x29e3ec: 0xac40171c  sw          $zero, 0x171C($v0)
    ctx->pc = 0x29e3ecu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x5C171Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C171Cu, _value); } while (0);
    // 0x29e3f0: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x29e3f0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x29e3f4: 0xac401720  sw          $zero, 0x1720($v0)
    ctx->pc = 0x29e3f4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x5C1720u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C1720u, _value); } while (0);
    // 0x29e3f8: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x29e3f8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x29e3fc: 0xa0401b30  sb          $zero, 0x1B30($v0)
    ctx->pc = 0x29e3fcu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x5C1B30u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x5C1B30u, _value); } while (0);
    // 0x29e400: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x29e400u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x29e404: 0xa0401b31  sb          $zero, 0x1B31($v0)
    ctx->pc = 0x29e404u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x5C1B31u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x5C1B31u, _value); } while (0);
    // 0x29e408: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x29e408u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x29e40c: 0xa0401b32  sb          $zero, 0x1B32($v0)
    ctx->pc = 0x29e40cu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x5C1B32u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x5C1B32u, _value); } while (0);
    // 0x29e410: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x29e410u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x29e414: 0xa0401b33  sb          $zero, 0x1B33($v0)
    ctx->pc = 0x29e414u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x5C1B33u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x5C1B33u, _value); } while (0);
    // 0x29e418: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x29e418u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x29e41c: 0xac401ba0  sw          $zero, 0x1BA0($v0)
    ctx->pc = 0x29e41cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x5C1BA0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C1BA0u, _value); } while (0);
    // 0x29e420: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x29e420u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x29e424: 0xac401c08  sw          $zero, 0x1C08($v0)
    ctx->pc = 0x29e424u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x5C1C08u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C1C08u, _value); } while (0);
    // 0x29e428: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x29e428u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x29e42c: 0xac4013e0  sw          $zero, 0x13E0($v0)
    ctx->pc = 0x29e42cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x5C13E0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C13E0u, _value); } while (0);
label_29e430:
    // 0x29e430: 0xc07fc28  jal         func_1FF0A0
    ctx->pc = 0x29E430u;
    SET_GPR_U32(ctx, 31, 0x29E438u);
    ctx->pc = 0x29E434u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29E430u;
    // 0x29e434: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FF0A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FF0A0u, 0x29E430u, 0x29E438u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29E438u;
label_29e438:
    // 0x29e438: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x29e438u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x29e43c: 0xc06ac3c  jal         func_1AB0F0
    ctx->pc = 0x29E43Cu;
    SET_GPR_U32(ctx, 31, 0x29E444u);
    ctx->pc = 0x29E440u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29E43Cu;
    // 0x29e440: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1AB0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1AB0F0u, 0x29E43Cu, 0x29E444u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29E444u;
label_29e444:
    // 0x29e444: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x29e444u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x29e448: 0x2a220017  slti        $v0, $s1, 0x17
    ctx->pc = 0x29e448u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)23) ? 1 : 0);
    // 0x29e44c: 0x1440fff8  bnez        $v0, . + 4 + (-0x8 << 2)
    ctx->pc = 0x29E44Cu;
    {
        const bool branch_taken_0x29e44c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x29E450u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29E44Cu;
        // 0x29e450: 0x26100240  addiu       $s0, $s0, 0x240 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 576));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29e44c) {
            ctx->pc = 0x29E430u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_29e430;
        }
    }
    ctx->pc = 0x29E454u;
    // 0x29e454: 0xc0a9a78  jal         func_2A69E0
    ctx->pc = 0x29E454u;
    SET_GPR_U32(ctx, 31, 0x29E45Cu);
    ctx->pc = 0x2A69E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2A69E0u, 0x29E454u, 0x29E45Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29E45Cu;
label_29e45c:
    // 0x29e45c: 0xc09bda4  jal         func_26F690
    ctx->pc = 0x29E45Cu;
    SET_GPR_U32(ctx, 31, 0x29E464u);
    ctx->pc = 0x26F690u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x26F690u, 0x29E45Cu, 0x29E464u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29E464u;
label_29e464:
    // 0x29e464: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x29e464u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x29e468: 0xc0a7604  jal         func_29D810
    ctx->pc = 0x29E468u;
    SET_GPR_U32(ctx, 31, 0x29E470u);
    ctx->pc = 0x29D810u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x29D810u, 0x29E468u, 0x29E470u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29E470u;
label_29e470:
    // 0x29e470: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x29e470u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x29e474: 0xac401ba4  sw          $zero, 0x1BA4($v0)
    ctx->pc = 0x29e474u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x5C1BA4u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C1BA4u, _value); } while (0);
    // 0x29e478: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x29e478u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x29e47c: 0x3c023e9e  lui         $v0, 0x3E9E
    ctx->pc = 0x29e47cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16030 << 16));
    // 0x29e480: 0x3443b852  ori         $v1, $v0, 0xB852
    ctx->pc = 0x29e480u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)47186);
    // 0x29e484: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x29e484u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x29e488: 0xac431ba8  sw          $v1, 0x1BA8($v0)
    ctx->pc = 0x29e488u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x5C1BA8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C1BA8u, _value); } while (0);
    // 0x29e48c: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x29e48cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x29e490: 0xa0401bac  sb          $zero, 0x1BAC($v0)
    ctx->pc = 0x29e490u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x5C1BACu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x5C1BACu, _value); } while (0);
    // 0x29e494: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x29e494u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x29e498: 0xc4401c00  lwc1        $f0, 0x1C00($v0)
    ctx->pc = 0x29e498u;
    { uint32_t bits = FAST_READ32(0x5C1C00u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x29e49c: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x29e49cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x29e4a0: 0x45020043  bc1fl       . + 4 + (0x43 << 2)
    ctx->pc = 0x29E4A0u;
    {
        const bool branch_taken_0x29e4a0 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x29e4a0) {
            ctx->pc = 0x29E4A4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x29E4A0u;
            // 0x29e4a4: 0x3c034248  lui         $v1, 0x4248 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16968 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x29E5B0u;
            goto label_29e5b0;
        }
    }
    ctx->pc = 0x29E4A8u;
label_29e4a8:
    // 0x29e4a8: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x29e4a8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x29e4ac: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x29e4acu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x29e4b0: 0x8c4413a0  lw          $a0, 0x13A0($v0)
    ctx->pc = 0x29e4b0u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x5C13A0u));
    // 0x29e4b4: 0xac601c00  sw          $zero, 0x1C00($v1)
    ctx->pc = 0x29e4b4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x5C1C00u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C1C00u, _value); } while (0);
    // 0x29e4b8: 0x2403fdff  addiu       $v1, $zero, -0x201
    ctx->pc = 0x29e4b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294966783));
    // 0x29e4bc: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x29e4bcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x29e4c0: 0x831824  and         $v1, $a0, $v1
    ctx->pc = 0x29e4c0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
    // 0x29e4c4: 0xac4313a0  sw          $v1, 0x13A0($v0)
    ctx->pc = 0x29e4c4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 5024), GPR_U32(ctx, 3));
    // 0x29e4c8: 0x30620002  andi        $v0, $v1, 0x2
    ctx->pc = 0x29e4c8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)2);
    // 0x29e4cc: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x29E4CCu;
    {
        const bool branch_taken_0x29e4cc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x29e4cc) {
            ctx->pc = 0x29E4D0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x29E4CCu;
            // 0x29e4d0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x29E4E4u;
            goto label_29e4e4;
        }
    }
    ctx->pc = 0x29E4D4u;
    // 0x29e4d4: 0xc067f00  jal         func_19FC00
    ctx->pc = 0x29E4D4u;
    SET_GPR_U32(ctx, 31, 0x29E4DCu);
    ctx->pc = 0x29E4D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29E4D4u;
    // 0x29e4d8: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19FC00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19FC00u, 0x29E4D4u, 0x29E4DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29E4DCu;
label_29e4dc:
    // 0x29e4dc: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x29E4DCu;
    {
        const bool branch_taken_0x29e4dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x29e4dc) {
            ctx->pc = 0x29E4ECu;
            goto label_29e4ec;
        }
    }
    ctx->pc = 0x29E4E4u;
label_29e4e4:
    // 0x29e4e4: 0xc067f00  jal         func_19FC00
    ctx->pc = 0x29E4E4u;
    SET_GPR_U32(ctx, 31, 0x29E4ECu);
    ctx->pc = 0x19FC00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19FC00u, 0x29E4E4u, 0x29E4ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29E4ECu;
label_29e4ec:
    // 0x29e4ec: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x29e4ecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x29e4f0: 0x3c0343de  lui         $v1, 0x43DE
    ctx->pc = 0x29e4f0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17374 << 16));
    // 0x29e4f4: 0xa4401700  sh          $zero, 0x1700($v0)
    ctx->pc = 0x29e4f4u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x5C1700u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x5C1700u, _value); } while (0);
    // 0x29e4f8: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x29e4f8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x29e4fc: 0xac431c04  sw          $v1, 0x1C04($v0)
    ctx->pc = 0x29e4fcu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x5C1C04u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C1C04u, _value); } while (0);
    // 0x29e500: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x29e500u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x29e504: 0xac4013a0  sw          $zero, 0x13A0($v0)
    ctx->pc = 0x29e504u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x5C13A0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C13A0u, _value); } while (0);
    // 0x29e508: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x29e508u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x29e50c: 0x8c4213a0  lw          $v0, 0x13A0($v0)
    ctx->pc = 0x29e50cu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x5C13A0u));
    // 0x29e510: 0x30420002  andi        $v0, $v0, 0x2
    ctx->pc = 0x29e510u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2);
    // 0x29e514: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x29E514u;
    {
        const bool branch_taken_0x29e514 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x29e514) {
            ctx->pc = 0x29E518u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x29E514u;
            // 0x29e518: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x29E52Cu;
            goto label_29e52c;
        }
    }
    ctx->pc = 0x29E51Cu;
    // 0x29e51c: 0xc067f00  jal         func_19FC00
    ctx->pc = 0x29E51Cu;
    SET_GPR_U32(ctx, 31, 0x29E524u);
    ctx->pc = 0x29E520u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29E51Cu;
    // 0x29e520: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19FC00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19FC00u, 0x29E51Cu, 0x29E524u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29E524u;
label_29e524:
    // 0x29e524: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x29E524u;
    {
        const bool branch_taken_0x29e524 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x29e524) {
            ctx->pc = 0x29E534u;
            goto label_29e534;
        }
    }
    ctx->pc = 0x29E52Cu;
label_29e52c:
    // 0x29e52c: 0xc067f00  jal         func_19FC00
    ctx->pc = 0x29E52Cu;
    SET_GPR_U32(ctx, 31, 0x29E534u);
    ctx->pc = 0x19FC00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19FC00u, 0x29E52Cu, 0x29E534u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29E534u;
label_29e534:
    // 0x29e534: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x29e534u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x29e538: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x29e538u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x29e53c: 0xac4013a4  sw          $zero, 0x13A4($v0)
    ctx->pc = 0x29e53cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x5C13A4u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C13A4u, _value); } while (0);
    // 0x29e540: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x29e540u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x29e544: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x29e544u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x29e548: 0xac431930  sw          $v1, 0x1930($v0)
    ctx->pc = 0x29e548u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x5C1930u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C1930u, _value); } while (0);
    // 0x29e54c: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x29e54cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x29e550: 0xa0401732  sb          $zero, 0x1732($v0)
    ctx->pc = 0x29e550u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x5C1732u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x5C1732u, _value); } while (0);
    // 0x29e554: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x29e554u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x29e558: 0xa0401733  sb          $zero, 0x1733($v0)
    ctx->pc = 0x29e558u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x5C1733u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x5C1733u, _value); } while (0);
    // 0x29e55c: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x29e55cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x29e560: 0xa0401734  sb          $zero, 0x1734($v0)
    ctx->pc = 0x29e560u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x5C1734u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x5C1734u, _value); } while (0);
    // 0x29e564: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x29e564u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x29e568: 0xc067f08  jal         func_19FC20
    ctx->pc = 0x29E568u;
    SET_GPR_U32(ctx, 31, 0x29E570u);
    ctx->pc = 0x29E56Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29E568u;
    // 0x29e56c: 0xa0401735  sb          $zero, 0x1735($v0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 2), 5941), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19FC20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19FC20u, 0x29E568u, 0x29E570u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29E570u;
label_29e570:
    // 0x29e570: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x29e570u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x29e574: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x29e574u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
    // 0x29e578: 0xac4017f4  sw          $zero, 0x17F4($v0)
    ctx->pc = 0x29e578u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x5C17F4u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C17F4u, _value); } while (0);
    // 0x29e57c: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x29e57cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x29e580: 0xc0682b4  jal         func_1A0AD0
    ctx->pc = 0x29E580u;
    SET_GPR_U32(ctx, 31, 0x29E588u);
    ctx->pc = 0x29E584u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29E580u;
    // 0x29e584: 0xac431c10  sw          $v1, 0x1C10($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 7184), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A0AD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A0AD0u, 0x29E580u, 0x29E588u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29E588u;
label_29e588:
    // 0x29e588: 0xc067ee0  jal         func_19FB80
    ctx->pc = 0x29E588u;
    SET_GPR_U32(ctx, 31, 0x29E590u);
    ctx->pc = 0x29E58Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29E588u;
    // 0x29e58c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19FB80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19FB80u, 0x29E588u, 0x29E590u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29E590u;
label_29e590:
    // 0x29e590: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x29E590u;
    {
        const bool branch_taken_0x29e590 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x29E594u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29E590u;
        // 0x29e594: 0xdfbf0020  ld          $ra, 0x20($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29e590) {
            ctx->pc = 0x29E5CCu;
            goto label_29e5cc;
        }
    }
    ctx->pc = 0x29E598u;
label_29e598:
    // 0x29e598: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x29e598u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x29e59c: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x29e59cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x29e5a0: 0x946313b6  lhu         $v1, 0x13B6($v1)
    ctx->pc = 0x29e5a0u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)FAST_READ16(0x5C13B6u));
    // 0x29e5a4: 0x3063feff  andi        $v1, $v1, 0xFEFF
    ctx->pc = 0x29e5a4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65279);
    // 0x29e5a8: 0x1000ff65  b           . + 4 + (-0x9B << 2)
    ctx->pc = 0x29E5A8u;
    {
        const bool branch_taken_0x29e5a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x29E5ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29E5A8u;
        // 0x29e5ac: 0xa44313b6  sh          $v1, 0x13B6($v0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 2), 5046), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29e5a8) {
            ctx->pc = 0x29E340u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_29e340;
        }
    }
    ctx->pc = 0x29E5B0u;
label_29e5b0:
    // 0x29e5b0: 0x3c02467a  lui         $v0, 0x467A
    ctx->pc = 0x29e5b0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18042 << 16));
    // 0x29e5b4: 0x44836000  mtc1        $v1, $f12
    ctx->pc = 0x29e5b4u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x29e5b8: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x29e5b8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x29e5bc: 0xc068294  jal         func_1A0A50
    ctx->pc = 0x29E5BCu;
    SET_GPR_U32(ctx, 31, 0x29E5C4u);
    ctx->pc = 0x1A0A50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A0A50u, 0x29E5BCu, 0x29E5C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29E5C4u;
label_29e5c4:
    // 0x29e5c4: 0x1000ffb8  b           . + 4 + (-0x48 << 2)
    ctx->pc = 0x29E5C4u;
    {
        const bool branch_taken_0x29e5c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x29e5c4) {
            ctx->pc = 0x29E4A8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_29e4a8;
        }
    }
    ctx->pc = 0x29E5CCu;
label_29e5cc:
    // 0x29e5cc: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x29e5ccu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x29e5d0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x29e5d0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x29e5d4: 0x3e00008  jr          $ra
    ctx->pc = 0x29E5D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x29E5D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29E5D4u;
        // 0x29e5d8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x29E5D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x29E5DCu;
    // 0x29e5dc: 0x0  nop
    ctx->pc = 0x29e5dcu;
    // NOP
    ctx->pc = 0x29e5e0u;
}
