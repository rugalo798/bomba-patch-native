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

// Function: sub_00214350
// Address: 0x214350 - 0x214510
void sub_00214350_0x214350(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00214350_0x214350");
#endif

    switch (ctx->pc) {
        case 0x21439cu: goto label_21439c;
        case 0x2143d0u: goto label_2143d0;
        case 0x21441cu: goto label_21441c;
        case 0x214420u: goto label_214420;
        case 0x214438u: goto label_214438;
        case 0x214458u: goto label_214458;
        case 0x214468u: goto label_214468;
        case 0x2144a0u: goto label_2144a0;
        case 0x2144a8u: goto label_2144a8;
        case 0x2144b4u: goto label_2144b4;
        case 0x2144c0u: goto label_2144c0;
        case 0x2144d8u: goto label_2144d8;
        case 0x2144f0u: goto label_2144f0;
        case 0x214500u: goto label_214500;
        default: break;
    }

    ctx->pc = 0x214350u;

    // 0x214350: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x214350u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x214354: 0xc0102d  daddu       $v0, $a2, $zero
    ctx->pc = 0x214354u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x214358: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x214358u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x21435c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x21435cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x214360: 0x8ca70000  lw          $a3, 0x0($a1)
    ctx->pc = 0x214360u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x214364: 0x28e1fff6  slti        $at, $a3, -0xA
    ctx->pc = 0x214364u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 7) < (int64_t)(int32_t)4294967286) ? 1 : 0);
    // 0x214368: 0x10200002  beqz        $at, . + 4 + (0x2 << 2)
    ctx->pc = 0x214368u;
    {
        const bool branch_taken_0x214368 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x21436Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x214368u;
        // 0x21436c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x214368) {
            ctx->pc = 0x214374u;
            goto label_214374;
        }
    }
    ctx->pc = 0x214370u;
    // 0x214370: 0x2407fff6  addiu       $a3, $zero, -0xA
    ctx->pc = 0x214370u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967286));
label_214374:
    // 0x214374: 0x2406ffff  addiu       $a2, $zero, -0x1
    ctx->pc = 0x214374u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x214378: 0x1086004b  beq         $a0, $a2, . + 4 + (0x4B << 2)
    ctx->pc = 0x214378u;
    {
        const bool branch_taken_0x214378 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 6));
        if (branch_taken_0x214378) {
            ctx->pc = 0x2144A8u;
            goto label_2144a8;
        }
    }
    ctx->pc = 0x214380u;
    // 0x214380: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x214380u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x214384: 0x10830005  beq         $a0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x214384u;
    {
        const bool branch_taken_0x214384 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x214384) {
            ctx->pc = 0x21439Cu;
            goto label_21439c;
        }
    }
    ctx->pc = 0x21438Cu;
    // 0x21438c: 0x10800049  beqz        $a0, . + 4 + (0x49 << 2)
    ctx->pc = 0x21438Cu;
    {
        const bool branch_taken_0x21438c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x21438c) {
            ctx->pc = 0x2144B4u;
            goto label_2144b4;
        }
    }
    ctx->pc = 0x214394u;
    // 0x214394: 0x10000048  b           . + 4 + (0x48 << 2)
    ctx->pc = 0x214394u;
    {
        const bool branch_taken_0x214394 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x214398u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x214394u;
        // 0x214398: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x214394) {
            ctx->pc = 0x2144B8u;
            goto label_2144b8;
        }
    }
    ctx->pc = 0x21439Cu;
label_21439c:
    // 0x21439c: 0x2403fff6  addiu       $v1, $zero, -0xA
    ctx->pc = 0x21439cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967286));
    // 0x2143a0: 0x10e3000b  beq         $a3, $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x2143A0u;
    {
        const bool branch_taken_0x2143a0 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 3));
        ctx->pc = 0x2143A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2143A0u;
        // 0x2143a4: 0x2410ff82  addiu       $s0, $zero, -0x7E (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967170));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2143a0) {
            ctx->pc = 0x2143D0u;
            goto label_2143d0;
        }
    }
    ctx->pc = 0x2143A8u;
    // 0x2143a8: 0x2402fffe  addiu       $v0, $zero, -0x2
    ctx->pc = 0x2143a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
    // 0x2143ac: 0x10e20041  beq         $a3, $v0, . + 4 + (0x41 << 2)
    ctx->pc = 0x2143ACu;
    {
        const bool branch_taken_0x2143ac = (GPR_U64(ctx, 7) == GPR_U64(ctx, 2));
        if (branch_taken_0x2143ac) {
            ctx->pc = 0x2144B4u;
            goto label_2144b4;
        }
    }
    ctx->pc = 0x2143B4u;
    // 0x2143b4: 0x10e6003f  beq         $a3, $a2, . + 4 + (0x3F << 2)
    ctx->pc = 0x2143B4u;
    {
        const bool branch_taken_0x2143b4 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 6));
        if (branch_taken_0x2143b4) {
            ctx->pc = 0x2144B4u;
            goto label_2144b4;
        }
    }
    ctx->pc = 0x2143BCu;
    // 0x2143bc: 0x10e0003d  beqz        $a3, . + 4 + (0x3D << 2)
    ctx->pc = 0x2143BCu;
    {
        const bool branch_taken_0x2143bc = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        if (branch_taken_0x2143bc) {
            ctx->pc = 0x2144B4u;
            goto label_2144b4;
        }
    }
    ctx->pc = 0x2143C4u;
    // 0x2143c4: 0x2402fff7  addiu       $v0, $zero, -0x9
    ctx->pc = 0x2143c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967287));
    // 0x2143c8: 0x1000003a  b           . + 4 + (0x3A << 2)
    ctx->pc = 0x2143C8u;
    {
        const bool branch_taken_0x2143c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2143CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2143C8u;
        // 0x2143cc: 0xaca20000  sw          $v0, 0x0($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2143c8) {
            ctx->pc = 0x2144B4u;
            goto label_2144b4;
        }
    }
    ctx->pc = 0x2143D0u;
label_2143d0:
    // 0x2143d0: 0x8444000e  lh          $a0, 0xE($v0)
    ctx->pc = 0x2143d0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 14)));
    // 0x2143d4: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x2143d4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x2143d8: 0x8c667c04  lw          $a2, 0x7C04($v1)
    ctx->pc = 0x2143d8u;
    SET_GPR_S32(ctx, 6, (int32_t)FAST_READ32(0x517C04u));
    // 0x2143dc: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x2143dcu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2143e0: 0x8445000c  lh          $a1, 0xC($v0)
    ctx->pc = 0x2143e0u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x2143e4: 0xa7a4002e  sh          $a0, 0x2E($sp)
    ctx->pc = 0x2143e4u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 46), (uint16_t)GPR_U32(ctx, 4));
    // 0x2143e8: 0x87a4002e  lh          $a0, 0x2E($sp)
    ctx->pc = 0x2143e8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 46)));
    // 0x2143ec: 0x6082a  slt         $at, $zero, $a2
    ctx->pc = 0x2143ecu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
    // 0x2143f0: 0x10200003  beqz        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x2143F0u;
    {
        const bool branch_taken_0x2143f0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x2143F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2143F0u;
        // 0x2143f4: 0xa7a5002c  sh          $a1, 0x2C($sp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 29), 44), (uint16_t)GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2143f0) {
            ctx->pc = 0x214400u;
            goto label_214400;
        }
    }
    ctx->pc = 0x2143F8u;
    // 0x2143f8: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x2143f8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x2143fc: 0x8c697c00  lw          $t1, 0x7C00($v1)
    ctx->pc = 0x2143fcu;
    SET_GPR_S32(ctx, 9, (int32_t)FAST_READ32(0x517C00u));
label_214400:
    // 0x214400: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x214400u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x214404: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x214404u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x214408: 0x8c637c00  lw          $v1, 0x7C00($v1)
    ctx->pc = 0x214408u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x517C00u));
    // 0x21440c: 0x1060002c  beqz        $v1, . + 4 + (0x2C << 2)
    ctx->pc = 0x21440Cu;
    {
        const bool branch_taken_0x21440c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x214410u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21440Cu;
        // 0x214410: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21440c) {
            ctx->pc = 0x2144C0u;
            goto label_2144c0;
        }
    }
    ctx->pc = 0x214414u;
    // 0x214414: 0x1000002a  b           . + 4 + (0x2A << 2)
    ctx->pc = 0x214414u;
    {
        const bool branch_taken_0x214414 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x214418u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x214414u;
        // 0x214418: 0xc0382d  daddu       $a3, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x214414) {
            ctx->pc = 0x2144C0u;
            goto label_2144c0;
        }
    }
    ctx->pc = 0x21441Cu;
label_21441c:
    // 0x21441c: 0x4243c  dsll32      $a0, $a0, 16
    ctx->pc = 0x21441cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << (32 + 16));
label_214420:
    // 0x214420: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x214420u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x214424: 0x10830010  beq         $a0, $v1, . + 4 + (0x10 << 2)
    ctx->pc = 0x214424u;
    {
        const bool branch_taken_0x214424 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x214424) {
            ctx->pc = 0x214468u;
            goto label_214468;
        }
    }
    ctx->pc = 0x21442Cu;
    // 0x21442c: 0x7082a  slt         $at, $zero, $a3
    ctx->pc = 0x21442cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 7)) ? 1 : 0);
    // 0x214430: 0x1020000d  beqz        $at, . + 4 + (0xD << 2)
    ctx->pc = 0x214430u;
    {
        const bool branch_taken_0x214430 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x214434u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x214430u;
        // 0x214434: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x214430) {
            ctx->pc = 0x214468u;
            goto label_214468;
        }
    }
    ctx->pc = 0x214438u;
label_214438:
    // 0x214438: 0x85230002  lh          $v1, 0x2($t1)
    ctx->pc = 0x214438u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 9), 2)));
    // 0x21443c: 0x14640006  bne         $v1, $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x21443Cu;
    {
        const bool branch_taken_0x21443c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        if (branch_taken_0x21443c) {
            ctx->pc = 0x214458u;
            goto label_214458;
        }
    }
    ctx->pc = 0x214444u;
    // 0x214444: 0x85230000  lh          $v1, 0x0($t1)
    ctx->pc = 0x214444u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 9), 0)));
    // 0x214448: 0x14650003  bne         $v1, $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x214448u;
    {
        const bool branch_taken_0x214448 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 5));
        if (branch_taken_0x214448) {
            ctx->pc = 0x214458u;
            goto label_214458;
        }
    }
    ctx->pc = 0x214450u;
    // 0x214450: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x214450u;
    {
        const bool branch_taken_0x214450 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x214454u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x214450u;
        // 0x214454: 0x120402d  daddu       $t0, $t1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x214450) {
            ctx->pc = 0x214468u;
            goto label_214468;
        }
    }
    ctx->pc = 0x214458u;
label_214458:
    // 0x214458: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x214458u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x21445c: 0xc7182a  slt         $v1, $a2, $a3
    ctx->pc = 0x21445cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 6) < (int64_t)GPR_S64(ctx, 7)) ? 1 : 0);
    // 0x214460: 0x1460fff5  bnez        $v1, . + 4 + (-0xB << 2)
    ctx->pc = 0x214460u;
    {
        const bool branch_taken_0x214460 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x214464u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x214460u;
        // 0x214464: 0x25290010  addiu       $t1, $t1, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x214460) {
            ctx->pc = 0x214438u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_214438;
        }
    }
    ctx->pc = 0x214468u;
label_214468:
    // 0x214468: 0x11000002  beqz        $t0, . + 4 + (0x2 << 2)
    ctx->pc = 0x214468u;
    {
        const bool branch_taken_0x214468 = (GPR_U64(ctx, 8) == GPR_U64(ctx, 0));
        ctx->pc = 0x21446Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x214468u;
        // 0x21446c: 0x2404ffff  addiu       $a0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x214468) {
            ctx->pc = 0x214474u;
            goto label_214474;
        }
    }
    ctx->pc = 0x214470u;
    // 0x214470: 0x85040006  lh          $a0, 0x6($t0)
    ctx->pc = 0x214470u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 8), 6)));
label_214474:
    // 0x214474: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x214474u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x214478: 0x1483000e  bne         $a0, $v1, . + 4 + (0xE << 2)
    ctx->pc = 0x214478u;
    {
        const bool branch_taken_0x214478 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x214478) {
            ctx->pc = 0x2144B4u;
            goto label_2144b4;
        }
    }
    ctx->pc = 0x214480u;
    // 0x214480: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x214480u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x214484: 0x8c647c24  lw          $a0, 0x7C24($v1)
    ctx->pc = 0x214484u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x517C24u));
    // 0x214488: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x214488u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x21448c: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x21448cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x214490: 0xac647c24  sw          $a0, 0x7C24($v1)
    ctx->pc = 0x214490u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x517C24u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x517C24u, _value); } while (0);
    // 0x214494: 0x28830004  slti        $v1, $a0, 0x4
    ctx->pc = 0x214494u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x214498: 0x1460000f  bnez        $v1, . + 4 + (0xF << 2)
    ctx->pc = 0x214498u;
    {
        const bool branch_taken_0x214498 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x21449Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x214498u;
        // 0x21449c: 0x2410ff82  addiu       $s0, $zero, -0x7E (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967170));
        ctx->in_delay_slot = false;
        if (branch_taken_0x214498) {
            ctx->pc = 0x2144D8u;
            goto label_2144d8;
        }
    }
    ctx->pc = 0x2144A0u;
label_2144a0:
    // 0x2144a0: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x2144A0u;
    {
        const bool branch_taken_0x2144a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2144a0) {
            ctx->pc = 0x2144B4u;
            goto label_2144b4;
        }
    }
    ctx->pc = 0x2144A8u;
label_2144a8:
    // 0x2144a8: 0x2402fff7  addiu       $v0, $zero, -0x9
    ctx->pc = 0x2144a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967287));
    // 0x2144ac: 0x2410ff82  addiu       $s0, $zero, -0x7E
    ctx->pc = 0x2144acu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967170));
    // 0x2144b0: 0xaca20000  sw          $v0, 0x0($a1)
    ctx->pc = 0x2144b0u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 2));
label_2144b4:
    // 0x2144b4: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x2144b4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2144b8:
    // 0x2144b8: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x2144B8u;
    {
        const bool branch_taken_0x2144b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2144BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2144B8u;
        // 0x2144bc: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2144b8) {
            ctx->pc = 0x214504u;
            goto label_214504;
        }
    }
    ctx->pc = 0x2144C0u;
label_2144c0:
    // 0x2144c0: 0x87a5002c  lh          $a1, 0x2C($sp)
    ctx->pc = 0x2144c0u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 44)));
    // 0x2144c4: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x2144c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x2144c8: 0x10a3ffe7  beq         $a1, $v1, . + 4 + (-0x19 << 2)
    ctx->pc = 0x2144C8u;
    {
        const bool branch_taken_0x2144c8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
        if (branch_taken_0x2144c8) {
            ctx->pc = 0x214468u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_214468;
        }
    }
    ctx->pc = 0x2144D0u;
    // 0x2144d0: 0x1000ffd3  b           . + 4 + (-0x2D << 2)
    ctx->pc = 0x2144D0u;
    {
        const bool branch_taken_0x2144d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2144D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2144D0u;
        // 0x2144d4: 0x4243c  dsll32      $a0, $a0, 16 (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << (32 + 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2144d0) {
            ctx->pc = 0x214420u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_214420;
        }
    }
    ctx->pc = 0x2144D8u;
label_2144d8:
    // 0x2144d8: 0x8444000c  lh          $a0, 0xC($v0)
    ctx->pc = 0x2144d8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x2144dc: 0x24460024  addiu       $a2, $v0, 0x24
    ctx->pc = 0x2144dcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 36));
    // 0x2144e0: 0x8445000e  lh          $a1, 0xE($v0)
    ctx->pc = 0x2144e0u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 14)));
    // 0x2144e4: 0x24470028  addiu       $a3, $v0, 0x28
    ctx->pc = 0x2144e4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), 40));
    // 0x2144e8: 0xc0457ce  jal         func_115F38
    ctx->pc = 0x2144E8u;
    SET_GPR_U32(ctx, 31, 0x2144F0u);
    ctx->pc = 0x2144ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2144E8u;
    // 0x2144ec: 0x2448002c  addiu       $t0, $v0, 0x2C (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 2), 44));
    ctx->in_delay_slot = false;
    ctx->pc = 0x115F38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x115F38u, 0x2144E8u, 0x2144F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2144F0u;
label_2144f0:
    // 0x2144f0: 0x1440fff0  bnez        $v0, . + 4 + (-0x10 << 2)
    ctx->pc = 0x2144F0u;
    {
        const bool branch_taken_0x2144f0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2144f0) {
            ctx->pc = 0x2144B4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2144b4;
        }
    }
    ctx->pc = 0x2144F8u;
    // 0x2144f8: 0x1000ffe9  b           . + 4 + (-0x17 << 2)
    ctx->pc = 0x2144F8u;
    {
        const bool branch_taken_0x2144f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2144FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2144F8u;
        // 0x2144fc: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2144f8) {
            ctx->pc = 0x2144A0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2144a0;
        }
    }
    ctx->pc = 0x214500u;
label_214500:
    // 0x214500: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x214500u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_214504:
    // 0x214504: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x214504u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x214508: 0x3e00008  jr          $ra
    ctx->pc = 0x214508u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x21450Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x214508u;
        // 0x21450c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x214508u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x214510u;
}
