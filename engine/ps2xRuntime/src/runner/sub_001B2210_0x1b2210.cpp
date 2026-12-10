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

// Function: sub_001B2210
// Address: 0x1b2210 - 0x1b24a0
void sub_001B2210_0x1b2210(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B2210_0x1b2210");
#endif

    switch (ctx->pc) {
        case 0x1b2224u: goto label_1b2224;
        case 0x1b2244u: goto label_1b2244;
        case 0x1b224cu: goto label_1b224c;
        case 0x1b2298u: goto label_1b2298;
        case 0x1b22c8u: goto label_1b22c8;
        case 0x1b22d0u: goto label_1b22d0;
        case 0x1b22fcu: goto label_1b22fc;
        case 0x1b2308u: goto label_1b2308;
        case 0x1b2328u: goto label_1b2328;
        case 0x1b2330u: goto label_1b2330;
        case 0x1b2338u: goto label_1b2338;
        case 0x1b2344u: goto label_1b2344;
        case 0x1b234cu: goto label_1b234c;
        case 0x1b2364u: goto label_1b2364;
        case 0x1b236cu: goto label_1b236c;
        case 0x1b237cu: goto label_1b237c;
        case 0x1b2388u: goto label_1b2388;
        case 0x1b23acu: goto label_1b23ac;
        case 0x1b23bcu: goto label_1b23bc;
        case 0x1b23c8u: goto label_1b23c8;
        case 0x1b2410u: goto label_1b2410;
        case 0x1b241cu: goto label_1b241c;
        case 0x1b2424u: goto label_1b2424;
        case 0x1b2430u: goto label_1b2430;
        case 0x1b2438u: goto label_1b2438;
        case 0x1b2454u: goto label_1b2454;
        case 0x1b2460u: goto label_1b2460;
        case 0x1b2468u: goto label_1b2468;
        case 0x1b2470u: goto label_1b2470;
        case 0x1b2478u: goto label_1b2478;
        default: break;
    }

    ctx->pc = 0x1b2210u;

    // 0x1b2210: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x1b2210u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x1b2214: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1b2214u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1b2218: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1b2218u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1b221c: 0x10800046  beqz        $a0, . + 4 + (0x46 << 2)
    ctx->pc = 0x1B221Cu;
    {
        const bool branch_taken_0x1b221c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B2220u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B221Cu;
        // 0x1b2220: 0xaf849c1c  sw          $a0, -0x63E4($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294941724), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b221c) {
            ctx->pc = 0x1B2338u;
            goto label_1b2338;
        }
    }
    ctx->pc = 0x1B2224u;
label_1b2224:
    // 0x1b2224: 0x83839c18  lb          $v1, -0x63E8($gp)
    ctx->pc = 0x1b2224u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294941720)));
    // 0x1b2228: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1b2228u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1b222c: 0x50620028  beql        $v1, $v0, . + 4 + (0x28 << 2)
    ctx->pc = 0x1B222Cu;
    {
        const bool branch_taken_0x1b222c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1b222c) {
            ctx->pc = 0x1B2230u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1B222Cu;
            // 0x1b2230: 0x4183c  dsll32      $v1, $a0, 0 (Delay Slot)
            SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) << (32 + 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1B22D0u;
            goto label_1b22d0;
        }
    }
    ctx->pc = 0x1B2234u;
    // 0x1b2234: 0x50600003  beql        $v1, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x1B2234u;
    {
        const bool branch_taken_0x1b2234 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b2234) {
            ctx->pc = 0x1B2238u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1B2234u;
            // 0x1b2238: 0x27a30050  addiu       $v1, $sp, 0x50 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1B2244u;
            goto label_1b2244;
        }
    }
    ctx->pc = 0x1B223Cu;
    // 0x1b223c: 0x1000003a  b           . + 4 + (0x3A << 2)
    ctx->pc = 0x1B223Cu;
    {
        const bool branch_taken_0x1b223c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b223c) {
            ctx->pc = 0x1B2328u;
            goto label_1b2328;
        }
    }
    ctx->pc = 0x1B2244u;
label_1b2244:
    // 0x1b2244: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x1B2244u;
    {
        const bool branch_taken_0x1b2244 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B2248u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B2244u;
        // 0x1b2248: 0x24020010  addiu       $v0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b2244) {
            ctx->pc = 0x1B2268u;
            goto label_1b2268;
        }
    }
    ctx->pc = 0x1B224Cu;
label_1b224c:
    // 0x1b224c: 0xa0600000  sb          $zero, 0x0($v1)
    ctx->pc = 0x1b224cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x1b2250: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x1b2250u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x1b2254: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x1b2254u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x1b2258: 0x0  nop
    ctx->pc = 0x1b2258u;
    // NOP
    // 0x1b225c: 0x0  nop
    ctx->pc = 0x1b225cu;
    // NOP
    // 0x1b2260: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1B2260u;
    {
        const bool branch_taken_0x1b2260 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1b2260) {
            ctx->pc = 0x1B224Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b224c;
        }
    }
    ctx->pc = 0x1B2268u;
label_1b2268:
    // 0x1b2268: 0x3c02003d  lui         $v0, 0x3D
    ctx->pc = 0x1b2268u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)61 << 16));
    // 0x1b226c: 0x84427294  lh          $v0, 0x7294($v0)
    ctx->pc = 0x1b226cu;
    SET_GPR_S32(ctx, 2, (int16_t)FAST_READ16(0x3D7294u));
    // 0x1b2270: 0x21823  negu        $v1, $v0
    ctx->pc = 0x1b2270u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
    // 0x1b2274: 0x4610003  bgez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1B2274u;
    {
        const bool branch_taken_0x1b2274 = (GPR_S64(ctx, 3) >= 0);
        ctx->pc = 0x1B2278u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B2274u;
        // 0x1b2278: 0x31043  sra         $v0, $v1, 1 (Delay Slot)
        SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 3), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b2274) {
            ctx->pc = 0x1B2284u;
            goto label_1b2284;
        }
    }
    ctx->pc = 0x1B227Cu;
    // 0x1b227c: 0x24620001  addiu       $v0, $v1, 0x1
    ctx->pc = 0x1b227cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x1b2280: 0x21043  sra         $v0, $v0, 1
    ctx->pc = 0x1b2280u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 1));
label_1b2284:
    // 0x1b2284: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1b2284u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1b2288: 0x0  nop
    ctx->pc = 0x1b2288u;
    // NOP
    // 0x1b228c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1b228cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1b2290: 0xc076e3c  jal         func_1DB8F0
    ctx->pc = 0x1B2290u;
    SET_GPR_U32(ctx, 31, 0x1B2298u);
    ctx->pc = 0x1B2294u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B2290u;
    // 0x1b2294: 0xe7a00050  swc1        $f0, 0x50($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 80), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DB8F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DB8F0u, 0x1B2290u, 0x1B2298u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B2298u;
label_1b2298:
    // 0x1b2298: 0x46000047  neg.s       $f1, $f0
    ctx->pc = 0x1b2298u;
    ctx->f[1] = FPU_NEG_S(ctx->f[0]);
    // 0x1b229c: 0x3c024000  lui         $v0, 0x4000
    ctx->pc = 0x1b229cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16384 << 16));
    // 0x1b22a0: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1b22a0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1b22a4: 0x8f849c1c  lw          $a0, -0x63E4($gp)
    ctx->pc = 0x1b22a4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941724)));
    // 0x1b22a8: 0xa7809c14  sh          $zero, -0x63EC($gp)
    ctx->pc = 0x1b22a8u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294941716), (uint16_t)GPR_U32(ctx, 0));
    // 0x1b22ac: 0x46000803  div.s       $f0, $f1, $f0
    ctx->pc = 0x1b22acu;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x1b22b0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1b22b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1b22b4: 0x0  nop
    ctx->pc = 0x1b22b4u;
    // NOP
    // 0x1b22b8: 0x0  nop
    ctx->pc = 0x1b22b8u;
    // NOP
    // 0x1b22bc: 0x14820021  bne         $a0, $v0, . + 4 + (0x21 << 2)
    ctx->pc = 0x1B22BCu;
    {
        const bool branch_taken_0x1b22bc = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x1B22C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B22BCu;
        // 0x1b22c0: 0xe7a00054  swc1        $f0, 0x54($sp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 84), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b22bc) {
            ctx->pc = 0x1B2344u;
            goto label_1b2344;
        }
    }
    ctx->pc = 0x1B22C4u;
    // 0x1b22c4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1b22c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1b22c8:
    // 0x1b22c8: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x1B22C8u;
    {
        const bool branch_taken_0x1b22c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B22CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B22C8u;
        // 0x1b22cc: 0xa3829c18  sb          $v0, -0x63E8($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294941720), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b22c8) {
            ctx->pc = 0x1B2330u;
            goto label_1b2330;
        }
    }
    ctx->pc = 0x1B22D0u;
label_1b22d0:
    // 0x1b22d0: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x1b22d0u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x1b22d4: 0x50620066  beql        $v1, $v0, . + 4 + (0x66 << 2)
    ctx->pc = 0x1B22D4u;
    {
        const bool branch_taken_0x1b22d4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1b22d4) {
            ctx->pc = 0x1B22D8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1B22D4u;
            // 0x1b22d8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1B2470u;
            goto label_1b2470;
        }
    }
    ctx->pc = 0x1B22DCu;
    // 0x1b22dc: 0x87829c14  lh          $v0, -0x63EC($gp)
    ctx->pc = 0x1b22dcu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294941716)));
    // 0x1b22e0: 0x2442002a  addiu       $v0, $v0, 0x2A
    ctx->pc = 0x1b22e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 42));
    // 0x1b22e4: 0xa7829c14  sh          $v0, -0x63EC($gp)
    ctx->pc = 0x1b22e4u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294941716), (uint16_t)GPR_U32(ctx, 2));
    // 0x1b22e8: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x1b22e8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1b22ec: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x1b22ecu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x1b22f0: 0x284100ff  slti        $at, $v0, 0xFF
    ctx->pc = 0x1b22f0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)255) ? 1 : 0);
    // 0x1b22f4: 0x5020005c  beql        $at, $zero, . + 4 + (0x5C << 2)
    ctx->pc = 0x1B22F4u;
    {
        const bool branch_taken_0x1b22f4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b22f4) {
            ctx->pc = 0x1B22F8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1B22F4u;
            // 0x1b22f8: 0x240200ff  addiu       $v0, $zero, 0xFF (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1B2468u;
            goto label_1b2468;
        }
    }
    ctx->pc = 0x1B22FCu;
label_1b22fc:
    // 0x1b22fc: 0x8f849c10  lw          $a0, -0x63F0($gp)
    ctx->pc = 0x1b22fcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941712)));
    // 0x1b2300: 0xc0794e0  jal         func_1E5380
    ctx->pc = 0x1B2300u;
    SET_GPR_U32(ctx, 31, 0x1B2308u);
    ctx->pc = 0x1B2304u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B2300u;
    // 0x1b2304: 0x93859c14  lbu         $a1, -0x63EC($gp) (Delay Slot)
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294941716)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E5380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E5380u, 0x1B2300u, 0x1B2308u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B2308u;
label_1b2308:
    // 0x1b2308: 0x87839c14  lh          $v1, -0x63EC($gp)
    ctx->pc = 0x1b2308u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294941716)));
    // 0x1b230c: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x1b230cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1b2310: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1B2310u;
    {
        const bool branch_taken_0x1b2310 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1b2310) {
            ctx->pc = 0x1B2330u;
            goto label_1b2330;
        }
    }
    ctx->pc = 0x1B2318u;
    // 0x1b2318: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x1b2318u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1b231c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1b231cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1b2320: 0x1000005b  b           . + 4 + (0x5B << 2)
    ctx->pc = 0x1B2320u;
    {
        const bool branch_taken_0x1b2320 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B2324u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B2320u;
        // 0x1b2324: 0xa3839c18  sb          $v1, -0x63E8($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294941720), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b2320) {
            ctx->pc = 0x1B2490u;
            goto label_1b2490;
        }
    }
    ctx->pc = 0x1B2328u;
label_1b2328:
    // 0x1b2328: 0x1000005a  b           . + 4 + (0x5A << 2)
    ctx->pc = 0x1B2328u;
    {
        const bool branch_taken_0x1b2328 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B232Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B2328u;
        // 0x1b232c: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b2328) {
            ctx->pc = 0x1B2494u;
            goto label_1b2494;
        }
    }
    ctx->pc = 0x1B2330u;
label_1b2330:
    // 0x1b2330: 0x10000057  b           . + 4 + (0x57 << 2)
    ctx->pc = 0x1B2330u;
    {
        const bool branch_taken_0x1b2330 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B2334u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B2330u;
        // 0x1b2334: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b2330) {
            ctx->pc = 0x1B2490u;
            goto label_1b2490;
        }
    }
    ctx->pc = 0x1B2338u;
label_1b2338:
    // 0x1b2338: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1b2338u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1b233c: 0x1000ffb9  b           . + 4 + (-0x47 << 2)
    ctx->pc = 0x1B233Cu;
    {
        const bool branch_taken_0x1b233c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B2340u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B233Cu;
        // 0x1b2340: 0xaf849c1c  sw          $a0, -0x63E4($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294941724), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b233c) {
            ctx->pc = 0x1B2224u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b2224;
        }
    }
    ctx->pc = 0x1B2344u;
label_1b2344:
    // 0x1b2344: 0xc0774bc  jal         func_1DD2F0
    ctx->pc = 0x1B2344u;
    SET_GPR_U32(ctx, 31, 0x1B234Cu);
    ctx->pc = 0x1DD2F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DD2F0u, 0x1B2344u, 0x1B234Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B234Cu;
label_1b234c:
    // 0x1b234c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1b234cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b2350: 0x52000034  beql        $s0, $zero, . + 4 + (0x34 << 2)
    ctx->pc = 0x1B2350u;
    {
        const bool branch_taken_0x1b2350 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b2350) {
            ctx->pc = 0x1B2354u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1B2350u;
            // 0x1b2354: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1B2424u;
            goto label_1b2424;
        }
    }
    ctx->pc = 0x1B2358u;
    // 0x1b2358: 0x8f829c0c  lw          $v0, -0x63F4($gp)
    ctx->pc = 0x1b2358u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941708)));
    // 0x1b235c: 0x10400034  beqz        $v0, . + 4 + (0x34 << 2)
    ctx->pc = 0x1B235Cu;
    {
        const bool branch_taken_0x1b235c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b235c) {
            ctx->pc = 0x1B2430u;
            goto label_1b2430;
        }
    }
    ctx->pc = 0x1B2364u;
label_1b2364:
    // 0x1b2364: 0xc0790c0  jal         func_1E4300
    ctx->pc = 0x1B2364u;
    SET_GPR_U32(ctx, 31, 0x1B236Cu);
    ctx->pc = 0x1B2368u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B2364u;
    // 0x1b2368: 0x8f849c0c  lw          $a0, -0x63F4($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941708)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E4300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E4300u, 0x1B2364u, 0x1B236Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B236Cu;
label_1b236c:
    // 0x1b236c: 0xaf829c10  sw          $v0, -0x63F0($gp)
    ctx->pc = 0x1b236cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294941712), GPR_U32(ctx, 2));
    // 0x1b2370: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1b2370u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b2374: 0xc0797b8  jal         func_1E5EE0
    ctx->pc = 0x1B2374u;
    SET_GPR_U32(ctx, 31, 0x1B237Cu);
    ctx->pc = 0x1B2378u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B2374u;
    // 0x1b2378: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E5EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E5EE0u, 0x1B2374u, 0x1B237Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B237Cu;
label_1b237c:
    // 0x1b237c: 0x8f849c10  lw          $a0, -0x63F0($gp)
    ctx->pc = 0x1b237cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941712)));
    // 0x1b2380: 0xc079790  jal         func_1E5E40
    ctx->pc = 0x1B2380u;
    SET_GPR_U32(ctx, 31, 0x1B2388u);
    ctx->pc = 0x1B2384u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B2380u;
    // 0x1b2384: 0x27a50050  addiu       $a1, $sp, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E5E40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E5E40u, 0x1B2380u, 0x1B2388u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B2388u;
label_1b2388:
    // 0x1b2388: 0x3c02003d  lui         $v0, 0x3D
    ctx->pc = 0x1b2388u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)61 << 16));
    // 0x1b238c: 0xafa00060  sw          $zero, 0x60($sp)
    ctx->pc = 0x1b238cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 0));
    // 0x1b2390: 0x84427294  lh          $v0, 0x7294($v0)
    ctx->pc = 0x1b2390u;
    SET_GPR_S32(ctx, 2, (int16_t)FAST_READ16(0x3D7294u));
    // 0x1b2394: 0xafa00064  sw          $zero, 0x64($sp)
    ctx->pc = 0x1b2394u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 100), GPR_U32(ctx, 0));
    // 0x1b2398: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1b2398u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1b239c: 0x0  nop
    ctx->pc = 0x1b239cu;
    // NOP
    // 0x1b23a0: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1b23a0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1b23a4: 0xc076e3c  jal         func_1DB8F0
    ctx->pc = 0x1B23A4u;
    SET_GPR_U32(ctx, 31, 0x1B23ACu);
    ctx->pc = 0x1B23A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B23A4u;
    // 0x1b23a8: 0xe7a00068  swc1        $f0, 0x68($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 104), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DB8F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DB8F0u, 0x1B23A4u, 0x1B23ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B23ACu;
label_1b23ac:
    // 0x1b23ac: 0x8f849c10  lw          $a0, -0x63F0($gp)
    ctx->pc = 0x1b23acu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941712)));
    // 0x1b23b0: 0xe7a0006c  swc1        $f0, 0x6C($sp)
    ctx->pc = 0x1b23b0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 108), bits); }
    // 0x1b23b4: 0xc079654  jal         func_1E5950
    ctx->pc = 0x1B23B4u;
    SET_GPR_U32(ctx, 31, 0x1B23BCu);
    ctx->pc = 0x1B23B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B23B4u;
    // 0x1b23b8: 0x27a50060  addiu       $a1, $sp, 0x60 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E5950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E5950u, 0x1B23B4u, 0x1B23BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B23BCu;
label_1b23bc:
    // 0x1b23bc: 0x8f849c10  lw          $a0, -0x63F0($gp)
    ctx->pc = 0x1b23bcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941712)));
    // 0x1b23c0: 0xc079428  jal         func_1E50A0
    ctx->pc = 0x1B23C0u;
    SET_GPR_U32(ctx, 31, 0x1B23C8u);
    ctx->pc = 0x1B23C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B23C0u;
    // 0x1b23c4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E50A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E50A0u, 0x1B23C0u, 0x1B23C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B23C8u;
label_1b23c8:
    // 0x1b23c8: 0x8f849c10  lw          $a0, -0x63F0($gp)
    ctx->pc = 0x1b23c8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941712)));
    // 0x1b23cc: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x1b23ccu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x1b23d0: 0x3c023d80  lui         $v0, 0x3D80
    ctx->pc = 0x1b23d0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15744 << 16));
    // 0x1b23d4: 0xafa30028  sw          $v1, 0x28($sp)
    ctx->pc = 0x1b23d4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 3));
    // 0x1b23d8: 0xafa20024  sw          $v0, 0x24($sp)
    ctx->pc = 0x1b23d8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 2));
    // 0x1b23dc: 0x27a50020  addiu       $a1, $sp, 0x20
    ctx->pc = 0x1b23dcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1b23e0: 0xafa20030  sw          $v0, 0x30($sp)
    ctx->pc = 0x1b23e0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 2));
    // 0x1b23e4: 0x3c023f70  lui         $v0, 0x3F70
    ctx->pc = 0x1b23e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16240 << 16));
    // 0x1b23e8: 0xafa3002c  sw          $v1, 0x2C($sp)
    ctx->pc = 0x1b23e8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 44), GPR_U32(ctx, 3));
    // 0x1b23ec: 0xafa30034  sw          $v1, 0x34($sp)
    ctx->pc = 0x1b23ecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 3));
    // 0x1b23f0: 0xafa2003c  sw          $v0, 0x3C($sp)
    ctx->pc = 0x1b23f0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 60), GPR_U32(ctx, 2));
    // 0x1b23f4: 0xafa20048  sw          $v0, 0x48($sp)
    ctx->pc = 0x1b23f4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 2));
    // 0x1b23f8: 0xafa30040  sw          $v1, 0x40($sp)
    ctx->pc = 0x1b23f8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 3));
    // 0x1b23fc: 0xafa30044  sw          $v1, 0x44($sp)
    ctx->pc = 0x1b23fcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 3));
    // 0x1b2400: 0xafa3004c  sw          $v1, 0x4C($sp)
    ctx->pc = 0x1b2400u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 76), GPR_U32(ctx, 3));
    // 0x1b2404: 0xafa00020  sw          $zero, 0x20($sp)
    ctx->pc = 0x1b2404u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 0));
    // 0x1b2408: 0xc07939c  jal         func_1E4E70
    ctx->pc = 0x1B2408u;
    SET_GPR_U32(ctx, 31, 0x1B2410u);
    ctx->pc = 0x1B240Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B2408u;
    // 0x1b240c: 0xafa00038  sw          $zero, 0x38($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E4E70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E4E70u, 0x1B2408u, 0x1B2410u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B2410u;
label_1b2410:
    // 0x1b2410: 0x8f849c10  lw          $a0, -0x63F0($gp)
    ctx->pc = 0x1b2410u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941712)));
    // 0x1b2414: 0xc0794e0  jal         func_1E5380
    ctx->pc = 0x1B2414u;
    SET_GPR_U32(ctx, 31, 0x1B241Cu);
    ctx->pc = 0x1B2418u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B2414u;
    // 0x1b2418: 0x93859c14  lbu         $a1, -0x63EC($gp) (Delay Slot)
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294941716)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E5380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E5380u, 0x1B2414u, 0x1B241Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B241Cu;
label_1b241c:
    // 0x1b241c: 0x1000ffaa  b           . + 4 + (-0x56 << 2)
    ctx->pc = 0x1B241Cu;
    {
        const bool branch_taken_0x1b241c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B2420u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B241Cu;
        // 0x1b2420: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b241c) {
            ctx->pc = 0x1B22C8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b22c8;
        }
    }
    ctx->pc = 0x1B2424u;
label_1b2424:
    // 0x1b2424: 0xaf829c1c  sw          $v0, -0x63E4($gp)
    ctx->pc = 0x1b2424u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294941724), GPR_U32(ctx, 2));
    // 0x1b2428: 0x1000ffc1  b           . + 4 + (-0x3F << 2)
    ctx->pc = 0x1B2428u;
    {
        const bool branch_taken_0x1b2428 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B242Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B2428u;
        // 0x1b242c: 0xa3829c18  sb          $v0, -0x63E8($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294941720), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b2428) {
            ctx->pc = 0x1B2330u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b2330;
        }
    }
    ctx->pc = 0x1B2430u;
label_1b2430:
    // 0x1b2430: 0xc0791b4  jal         func_1E46D0
    ctx->pc = 0x1B2430u;
    SET_GPR_U32(ctx, 31, 0x1B2438u);
    ctx->pc = 0x1E46D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E46D0u, 0x1B2430u, 0x1B2438u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B2438u;
label_1b2438:
    // 0x1b2438: 0xaf829c0c  sw          $v0, -0x63F4($gp)
    ctx->pc = 0x1b2438u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294941708), GPR_U32(ctx, 2));
    // 0x1b243c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1b243cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b2440: 0x3c02445a  lui         $v0, 0x445A
    ctx->pc = 0x1b2440u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17498 << 16));
    // 0x1b2444: 0x3442c000  ori         $v0, $v0, 0xC000
    ctx->pc = 0x1b2444u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)49152);
    // 0x1b2448: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1b2448u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1b244c: 0xc078fa0  jal         func_1E3E80
    ctx->pc = 0x1B244Cu;
    SET_GPR_U32(ctx, 31, 0x1B2454u);
    ctx->pc = 0x1E3E80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E3E80u, 0x1B244Cu, 0x1B2454u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B2454u;
label_1b2454:
    // 0x1b2454: 0x8f849c0c  lw          $a0, -0x63F4($gp)
    ctx->pc = 0x1b2454u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941708)));
    // 0x1b2458: 0xc07900c  jal         func_1E4030
    ctx->pc = 0x1B2458u;
    SET_GPR_U32(ctx, 31, 0x1B2460u);
    ctx->pc = 0x1B245Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B2458u;
    // 0x1b245c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E4030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E4030u, 0x1B2458u, 0x1B2460u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B2460u;
label_1b2460:
    // 0x1b2460: 0x1000ffc0  b           . + 4 + (-0x40 << 2)
    ctx->pc = 0x1B2460u;
    {
        const bool branch_taken_0x1b2460 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b2460) {
            ctx->pc = 0x1B2364u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b2364;
        }
    }
    ctx->pc = 0x1B2468u;
label_1b2468:
    // 0x1b2468: 0x1000ffa4  b           . + 4 + (-0x5C << 2)
    ctx->pc = 0x1B2468u;
    {
        const bool branch_taken_0x1b2468 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B246Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B2468u;
        // 0x1b246c: 0xa7829c14  sh          $v0, -0x63EC($gp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 28), 4294941716), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b2468) {
            ctx->pc = 0x1B22FCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b22fc;
        }
    }
    ctx->pc = 0x1B2470u;
label_1b2470:
    // 0x1b2470: 0xc05356c  jal         func_14D5B0
    ctx->pc = 0x1B2470u;
    SET_GPR_U32(ctx, 31, 0x1B2478u);
    ctx->pc = 0x1B2474u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B2470u;
    // 0x1b2474: 0x2405002a  addiu       $a1, $zero, 0x2A (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 42));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14D5B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14D5B0u, 0x1B2470u, 0x1B2478u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B2478u;
label_1b2478:
    // 0x1b2478: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1b2478u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1b247c: 0x1443ffac  bne         $v0, $v1, . + 4 + (-0x54 << 2)
    ctx->pc = 0x1B247Cu;
    {
        const bool branch_taken_0x1b247c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x1b247c) {
            ctx->pc = 0x1B2330u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b2330;
        }
    }
    ctx->pc = 0x1B2484u;
    // 0x1b2484: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x1b2484u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b2488: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x1b2488u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1b248c: 0xa3839c18  sb          $v1, -0x63E8($gp)
    ctx->pc = 0x1b248cu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294941720), (uint8_t)GPR_U32(ctx, 3));
label_1b2490:
    // 0x1b2490: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1b2490u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_1b2494:
    // 0x1b2494: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1b2494u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1b2498: 0x3e00008  jr          $ra
    ctx->pc = 0x1B2498u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B249Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B2498u;
        // 0x1b249c: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B2498u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B24A0u;
}
