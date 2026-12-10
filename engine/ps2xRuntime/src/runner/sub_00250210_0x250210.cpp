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

// Function: sub_00250210
// Address: 0x250210 - 0x2503c0
void sub_00250210_0x250210(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00250210_0x250210");
#endif

    switch (ctx->pc) {
        case 0x250250u: goto label_250250;
        case 0x25029cu: goto label_25029c;
        case 0x2502bcu: goto label_2502bc;
        case 0x2502f8u: goto label_2502f8;
        case 0x250338u: goto label_250338;
        case 0x2503a4u: goto label_2503a4;
        case 0x2503acu: goto label_2503ac;
        case 0x2503b4u: goto label_2503b4;
        default: break;
    }

    ctx->pc = 0x250210u;

    // 0x250210: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x250210u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x250214: 0x3c090057  lui         $t1, 0x57
    ctx->pc = 0x250214u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)87 << 16));
    // 0x250218: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x250218u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x25021c: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x25021cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x250220: 0x8442c98c  lh          $v0, -0x3674($v0)
    ctx->pc = 0x250220u;
    SET_GPR_S32(ctx, 2, (int16_t)FAST_READ16(0x56C98Cu));
    // 0x250224: 0x3c080057  lui         $t0, 0x57
    ctx->pc = 0x250224u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)87 << 16));
    // 0x250228: 0x2529c980  addiu       $t1, $t1, -0x3680
    ctx->pc = 0x250228u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 4294953344));
    // 0x25022c: 0x2508c988  addiu       $t0, $t0, -0x3678
    ctx->pc = 0x25022cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4294953352));
    // 0x250230: 0x2082a  slt         $at, $zero, $v0
    ctx->pc = 0x250230u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x250234: 0x10200012  beqz        $at, . + 4 + (0x12 << 2)
    ctx->pc = 0x250234u;
    {
        const bool branch_taken_0x250234 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x250238u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x250234u;
        // 0x250238: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x250234) {
            ctx->pc = 0x250280u;
            goto label_250280;
        }
    }
    ctx->pc = 0x25023Cu;
    // 0x25023c: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x25023cu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x250240: 0x3c050057  lui         $a1, 0x57
    ctx->pc = 0x250240u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)87 << 16));
    // 0x250244: 0x3c040057  lui         $a0, 0x57
    ctx->pc = 0x250244u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
    // 0x250248: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x250248u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x25024c: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x25024cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
label_250250:
    // 0x250250: 0x8c86c9a8  lw          $a2, -0x3658($a0)
    ctx->pc = 0x250250u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4294953384)));
    // 0x250254: 0x256b0001  addiu       $t3, $t3, 0x1
    ctx->pc = 0x250254u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 1));
    // 0x250258: 0x84a7c98e  lh          $a3, -0x3672($a1)
    ctx->pc = 0x250258u;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 4294953358)));
    // 0x25025c: 0xca3021  addu        $a2, $a2, $t2
    ctx->pc = 0x25025cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 10)));
    // 0x250260: 0xa4c70000  sh          $a3, 0x0($a2)
    ctx->pc = 0x250260u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 0), (uint16_t)GPR_U32(ctx, 7));
    // 0x250264: 0x8c66c9ac  lw          $a2, -0x3654($v1)
    ctx->pc = 0x250264u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294953388)));
    // 0x250268: 0xca3021  addu        $a2, $a2, $t2
    ctx->pc = 0x250268u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 10)));
    // 0x25026c: 0xa4c00000  sh          $zero, 0x0($a2)
    ctx->pc = 0x25026cu;
    WRITE16(ADD32(GPR_U32(ctx, 6), 0), (uint16_t)GPR_U32(ctx, 0));
    // 0x250270: 0x8446c98c  lh          $a2, -0x3674($v0)
    ctx->pc = 0x250270u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 4294953356)));
    // 0x250274: 0x166302a  slt         $a2, $t3, $a2
    ctx->pc = 0x250274u;
    SET_GPR_U64(ctx, 6, ((int64_t)GPR_S64(ctx, 11) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
    // 0x250278: 0x14c0fff5  bnez        $a2, . + 4 + (-0xB << 2)
    ctx->pc = 0x250278u;
    {
        const bool branch_taken_0x250278 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        ctx->pc = 0x25027Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x250278u;
        // 0x25027c: 0x254a0002  addiu       $t2, $t2, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x250278) {
            ctx->pc = 0x250250u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_250250;
        }
    }
    ctx->pc = 0x250280u;
label_250280:
    // 0x250280: 0x85030000  lh          $v1, 0x0($t0)
    ctx->pc = 0x250280u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x250284: 0x85220000  lh          $v0, 0x0($t1)
    ctx->pc = 0x250284u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 9), 0)));
    // 0x250288: 0x43082a  slt         $at, $v0, $v1
    ctx->pc = 0x250288u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x25028c: 0x50200003  beql        $at, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x25028Cu;
    {
        const bool branch_taken_0x25028c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x25028c) {
            ctx->pc = 0x250290u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x25028Cu;
            // 0x250290: 0x60282d  daddu       $a1, $v1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x25029Cu;
            goto label_25029c;
        }
    }
    ctx->pc = 0x250294u;
    // 0x250294: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x250294u;
    {
        const bool branch_taken_0x250294 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x250298u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x250294u;
        // 0x250298: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x250294) {
            ctx->pc = 0x2502A0u;
            goto label_2502a0;
        }
    }
    ctx->pc = 0x25029Cu;
label_25029c:
    // 0x25029c: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x25029cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2502a0:
    // 0x2502a0: 0x85040002  lh          $a0, 0x2($t0)
    ctx->pc = 0x2502a0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 8), 2)));
    // 0x2502a4: 0x85220002  lh          $v0, 0x2($t1)
    ctx->pc = 0x2502a4u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 9), 2)));
    // 0x2502a8: 0x44082a  slt         $at, $v0, $a0
    ctx->pc = 0x2502a8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x2502ac: 0x50200003  beql        $at, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x2502ACu;
    {
        const bool branch_taken_0x2502ac = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2502ac) {
            ctx->pc = 0x2502B0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2502ACu;
            // 0x2502b0: 0x80302d  daddu       $a2, $a0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2502BCu;
            goto label_2502bc;
        }
    }
    ctx->pc = 0x2502B4u;
    // 0x2502b4: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x2502B4u;
    {
        const bool branch_taken_0x2502b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2502B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2502B4u;
        // 0x2502b8: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2502b4) {
            ctx->pc = 0x2502C0u;
            goto label_2502c0;
        }
    }
    ctx->pc = 0x2502BCu;
label_2502bc:
    // 0x2502bc: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x2502bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2502c0:
    // 0x2502c0: 0x5443c  dsll32      $t0, $a1, 16
    ctx->pc = 0x2502c0u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 5) << (32 + 16));
    // 0x2502c4: 0x3143c  dsll32      $v0, $v1, 16
    ctx->pc = 0x2502c4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) << (32 + 16));
    // 0x2502c8: 0x8443f  dsra32      $t0, $t0, 16
    ctx->pc = 0x2502c8u;
    SET_GPR_S64(ctx, 8, GPR_S64(ctx, 8) >> (32 + 16));
    // 0x2502cc: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x2502ccu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x2502d0: 0x481023  subu        $v0, $v0, $t0
    ctx->pc = 0x2502d0u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 8)));
    // 0x2502d4: 0x22c3c  dsll32      $a1, $v0, 16
    ctx->pc = 0x2502d4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) << (32 + 16));
    // 0x2502d8: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x2502d8u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x2502dc: 0x30a20001  andi        $v0, $a1, 0x1
    ctx->pc = 0x2502dcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
    // 0x2502e0: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2502E0u;
    {
        const bool branch_taken_0x2502e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2502e0) {
            ctx->pc = 0x2502F8u;
            goto label_2502f8;
        }
    }
    ctx->pc = 0x2502E8u;
    // 0x2502e8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2502e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2502ec: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2502ecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2502f0: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x2502F0u;
    {
        const bool branch_taken_0x2502f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2502F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2502F0u;
        // 0x2502f4: 0xa043c9b2  sb          $v1, -0x364E($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 4294953394), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2502f0) {
            ctx->pc = 0x250300u;
            goto label_250300;
        }
    }
    ctx->pc = 0x2502F8u;
label_2502f8:
    // 0x2502f8: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2502f8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2502fc: 0xa040c9b2  sb          $zero, -0x364E($v0)
    ctx->pc = 0x2502fcu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x56C9B2u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x56C9B2u, _value); } while (0);
label_250300:
    // 0x250300: 0x63c3c  dsll32      $a3, $a2, 16
    ctx->pc = 0x250300u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 6) << (32 + 16));
    // 0x250304: 0x4143c  dsll32      $v0, $a0, 16
    ctx->pc = 0x250304u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) << (32 + 16));
    // 0x250308: 0x73c3f  dsra32      $a3, $a3, 16
    ctx->pc = 0x250308u;
    SET_GPR_S64(ctx, 7, GPR_S64(ctx, 7) >> (32 + 16));
    // 0x25030c: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x25030cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x250310: 0x471023  subu        $v0, $v0, $a3
    ctx->pc = 0x250310u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 7)));
    // 0x250314: 0x2243c  dsll32      $a0, $v0, 16
    ctx->pc = 0x250314u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) << (32 + 16));
    // 0x250318: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x250318u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x25031c: 0x30820001  andi        $v0, $a0, 0x1
    ctx->pc = 0x25031cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)1);
    // 0x250320: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x250320u;
    {
        const bool branch_taken_0x250320 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x250320) {
            ctx->pc = 0x250338u;
            goto label_250338;
        }
    }
    ctx->pc = 0x250328u;
    // 0x250328: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x250328u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x25032c: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x25032cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x250330: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x250330u;
    {
        const bool branch_taken_0x250330 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x250334u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x250330u;
        // 0x250334: 0xa043c9b3  sb          $v1, -0x364D($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 4294953395), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x250330) {
            ctx->pc = 0x250340u;
            goto label_250340;
        }
    }
    ctx->pc = 0x250338u;
label_250338:
    // 0x250338: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x250338u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x25033c: 0xa040c9b3  sb          $zero, -0x364D($v0)
    ctx->pc = 0x25033cu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x56C9B3u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x56C9B3u, _value); } while (0);
label_250340:
    // 0x250340: 0x51043  sra         $v0, $a1, 1
    ctx->pc = 0x250340u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 5), 1));
    // 0x250344: 0x2343c  dsll32      $a2, $v0, 16
    ctx->pc = 0x250344u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) << (32 + 16));
    // 0x250348: 0x6343f  dsra32      $a2, $a2, 16
    ctx->pc = 0x250348u;
    SET_GPR_S64(ctx, 6, GPR_S64(ctx, 6) >> (32 + 16));
    // 0x25034c: 0x10c00017  beqz        $a2, . + 4 + (0x17 << 2)
    ctx->pc = 0x25034Cu;
    {
        const bool branch_taken_0x25034c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x25034c) {
            ctx->pc = 0x2503ACu;
            goto label_2503ac;
        }
    }
    ctx->pc = 0x250354u;
    // 0x250354: 0x41043  sra         $v0, $a0, 1
    ctx->pc = 0x250354u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 4), 1));
    // 0x250358: 0x22c3c  dsll32      $a1, $v0, 16
    ctx->pc = 0x250358u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) << (32 + 16));
    // 0x25035c: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x25035cu;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x250360: 0x10a00012  beqz        $a1, . + 4 + (0x12 << 2)
    ctx->pc = 0x250360u;
    {
        const bool branch_taken_0x250360 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x250360) {
            ctx->pc = 0x2503ACu;
            goto label_2503ac;
        }
    }
    ctx->pc = 0x250368u;
    // 0x250368: 0x61c3c  dsll32      $v1, $a2, 16
    ctx->pc = 0x250368u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) << (32 + 16));
    // 0x25036c: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x25036cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x250370: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x250370u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x250374: 0x1032021  addu        $a0, $t0, $v1
    ctx->pc = 0x250374u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 3)));
    // 0x250378: 0x51c3c  dsll32      $v1, $a1, 16
    ctx->pc = 0x250378u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) << (32 + 16));
    // 0x25037c: 0xa444c9a0  sh          $a0, -0x3660($v0)
    ctx->pc = 0x25037cu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 4294953376), (uint16_t)GPR_U32(ctx, 4));
    // 0x250380: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x250380u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x250384: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x250384u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x250388: 0xe32021  addu        $a0, $a3, $v1
    ctx->pc = 0x250388u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 3)));
    // 0x25038c: 0xa444c9a2  sh          $a0, -0x365E($v0)
    ctx->pc = 0x25038cu;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x56C9A2u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x56C9A2u, _value); } while (0);
    // 0x250390: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x250390u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x250394: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x250394u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x250398: 0xa466c9a4  sh          $a2, -0x365C($v1)
    ctx->pc = 0x250398u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 6)); ps2TraceGuestWrite(rdram, 0x56C9A4u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x56C9A4u, _value); } while (0);
    // 0x25039c: 0xc0940f0  jal         func_2503C0
    ctx->pc = 0x25039Cu;
    SET_GPR_U32(ctx, 31, 0x2503A4u);
    ctx->pc = 0x2503A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25039Cu;
    // 0x2503a0: 0xa445c9a6  sh          $a1, -0x365A($v0) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 2), 4294953382), (uint16_t)GPR_U32(ctx, 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2503C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2503C0u, 0x25039Cu, 0x2503A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2503A4u;
label_2503a4:
    // 0x2503a4: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x2503A4u;
    {
        const bool branch_taken_0x2503a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2503A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2503A4u;
        // 0x2503a8: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2503a4) {
            ctx->pc = 0x2503B8u;
            goto label_2503b8;
        }
    }
    ctx->pc = 0x2503ACu;
label_2503ac:
    // 0x2503ac: 0xc094708  jal         func_251C20
    ctx->pc = 0x2503ACu;
    SET_GPR_U32(ctx, 31, 0x2503B4u);
    ctx->pc = 0x251C20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x251C20u, 0x2503ACu, 0x2503B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2503B4u;
label_2503b4:
    // 0x2503b4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2503b4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_2503b8:
    // 0x2503b8: 0x3e00008  jr          $ra
    ctx->pc = 0x2503B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2503BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2503B8u;
        // 0x2503bc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2503B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2503C0u;
}
