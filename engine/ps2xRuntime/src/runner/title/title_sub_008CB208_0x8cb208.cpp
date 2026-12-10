#include <stdexcept>
#include "ps2_runtime_macros.h"
#include "ps2_runtime.h"
#include <ps2_title_functions.h>
#include <ps2_recompiled_stubs.h>

#include "ps2_syscalls.h"
#include "ps2_stubs.h"

#ifdef PS2_FUNCTION_LOG_TRACKER
#include "ps2_log.h"
#endif

// Function: title_sub_008CB208
// Address: 0x8cb208 - 0x8cb910
void title_sub_008CB208_0x8cb208(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("title_sub_008CB208_0x8cb208");
#endif

    switch (ctx->pc) {
        case 0x8cb2e0u: goto label_8cb2e0;
        case 0x8cb324u: goto label_8cb324;
        case 0x8cb364u: goto label_8cb364;
        case 0x8cb36cu: goto label_8cb36c;
        case 0x8cb390u: goto label_8cb390;
        case 0x8cb3d0u: goto label_8cb3d0;
        case 0x8cb40cu: goto label_8cb40c;
        case 0x8cb44cu: goto label_8cb44c;
        case 0x8cb484u: goto label_8cb484;
        case 0x8cb494u: goto label_8cb494;
        case 0x8cb49cu: goto label_8cb49c;
        case 0x8cb53cu: goto label_8cb53c;
        case 0x8cb598u: goto label_8cb598;
        case 0x8cb5c0u: goto label_8cb5c0;
        case 0x8cb60cu: goto label_8cb60c;
        case 0x8cb638u: goto label_8cb638;
        case 0x8cb680u: goto label_8cb680;
        case 0x8cb6d0u: goto label_8cb6d0;
        case 0x8cb6d8u: goto label_8cb6d8;
        case 0x8cb6e8u: goto label_8cb6e8;
        case 0x8cb74cu: goto label_8cb74c;
        case 0x8cb78cu: goto label_8cb78c;
        case 0x8cb7ccu: goto label_8cb7cc;
        case 0x8cb7d4u: goto label_8cb7d4;
        case 0x8cb824u: goto label_8cb824;
        case 0x8cb82cu: goto label_8cb82c;
        case 0x8cb87cu: goto label_8cb87c;
        case 0x8cb8c4u: goto label_8cb8c4;
        case 0x8cb8ccu: goto label_8cb8cc;
        case 0x8cb8dcu: goto label_8cb8dc;
        default: break;
    }

    ctx->pc = 0x8cb208u;

    // 0x8cb208: 0x27bdff10  addiu       $sp, $sp, -0xF0
    ctx->pc = 0x8cb208u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967056));
    // 0x8cb20c: 0x24030140  addiu       $v1, $zero, 0x140
    ctx->pc = 0x8cb20cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 320));
    // 0x8cb210: 0xffbe00d0  sd          $fp, 0xD0($sp)
    ctx->pc = 0x8cb210u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 208), GPR_U64(ctx, 30));
    // 0x8cb214: 0xffb600b0  sd          $s6, 0xB0($sp)
    ctx->pc = 0x8cb214u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 176), GPR_U64(ctx, 22));
    // 0x8cb218: 0x140f02d  daddu       $fp, $t2, $zero
    ctx->pc = 0x8cb218u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8cb21c: 0xffb500a0  sd          $s5, 0xA0($sp)
    ctx->pc = 0x8cb21cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 21));
    // 0x8cb220: 0xc0b02d  daddu       $s6, $a2, $zero
    ctx->pc = 0x8cb220u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8cb224: 0xffb40090  sd          $s4, 0x90($sp)
    ctx->pc = 0x8cb224u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 20));
    // 0x8cb228: 0xa0a82d  daddu       $s5, $a1, $zero
    ctx->pc = 0x8cb228u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8cb22c: 0xffb30080  sd          $s3, 0x80($sp)
    ctx->pc = 0x8cb22cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 19));
    // 0x8cb230: 0x100a02d  daddu       $s4, $t0, $zero
    ctx->pc = 0x8cb230u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8cb234: 0xffb20070  sd          $s2, 0x70($sp)
    ctx->pc = 0x8cb234u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 18));
    // 0x8cb238: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x8cb238u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x8cb23c: 0xffb10060  sd          $s1, 0x60($sp)
    ctx->pc = 0x8cb23cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 17));
    // 0x8cb240: 0x120902d  daddu       $s2, $t1, $zero
    ctx->pc = 0x8cb240u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8cb244: 0xffb00050  sd          $s0, 0x50($sp)
    ctx->pc = 0x8cb244u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 16));
    // 0x8cb248: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x8cb248u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8cb24c: 0xffbf00e0  sd          $ra, 0xE0($sp)
    ctx->pc = 0x8cb24cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 224), GPR_U64(ctx, 31));
    // 0x8cb250: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x8cb250u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8cb254: 0xffb700c0  sd          $s7, 0xC0($sp)
    ctx->pc = 0x8cb254u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 192), GPR_U64(ctx, 23));
    // 0x8cb258: 0x8e220820  lw          $v0, 0x820($s1)
    ctx->pc = 0x8cb258u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 2080)));
    // 0x8cb25c: 0xafa70040  sw          $a3, 0x40($sp)
    ctx->pc = 0x8cb25cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 7));
    // 0x8cb260: 0x432018  mult        $a0, $v0, $v1
    ctx->pc = 0x8cb260u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x8cb264: 0x30ec0008  andi        $t4, $a3, 0x8
    ctx->pc = 0x8cb264u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)8);
    // 0x8cb268: 0x911021  addu        $v0, $a0, $s1
    ctx->pc = 0x8cb268u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 17)));
    // 0x8cb26c: 0x15800005  bnez        $t4, . + 4 + (0x5 << 2)
    ctx->pc = 0x8CB26Cu;
    {
        const bool branch_taken_0x8cb26c = (GPR_U64(ctx, 12) != GPR_U64(ctx, 0));
        ctx->pc = 0x8CB270u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CB26Cu;
        // 0x8cb270: 0xac4006cc  sw          $zero, 0x6CC($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 1740), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8cb26c) {
            ctx->pc = 0x8CB284u;
            goto label_8cb284;
        }
    }
    ctx->pc = 0x8CB274u;
    // 0x8cb274: 0x8e230160  lw          $v1, 0x160($s1)
    ctx->pc = 0x8cb274u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 352)));
    // 0x8cb278: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x8cb278u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x8cb27c: 0x1462011c  bne         $v1, $v0, . + 4 + (0x11C << 2)
    ctx->pc = 0x8CB27Cu;
    {
        const bool branch_taken_0x8cb27c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x8CB280u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CB27Cu;
        // 0x8cb280: 0x8fa40040  lw          $a0, 0x40($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8cb27c) {
            ctx->pc = 0x8CB6F0u;
            goto label_8cb6f0;
        }
    }
    ctx->pc = 0x8CB284u;
label_8cb284:
    // 0x8cb284: 0x8e230184  lw          $v1, 0x184($s1)
    ctx->pc = 0x8cb284u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 388)));
    // 0x8cb288: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x8cb288u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x8cb28c: 0x14620083  bne         $v1, $v0, . + 4 + (0x83 << 2)
    ctx->pc = 0x8CB28Cu;
    {
        const bool branch_taken_0x8cb28c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x8CB290u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CB28Cu;
        // 0x8cb290: 0x38620002  xori        $v0, $v1, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)2);
        ctx->in_delay_slot = false;
        if (branch_taken_0x8cb28c) {
            ctx->pc = 0x8CB49Cu;
            goto label_8cb49c;
        }
    }
    ctx->pc = 0x8CB294u;
    // 0x8cb294: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x8cb294u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x8cb298: 0x52820004  beql        $s4, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x8CB298u;
    {
        const bool branch_taken_0x8cb298 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 2));
        if (branch_taken_0x8cb298) {
            ctx->pc = 0x8CB29Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x8CB298u;
            // 0x8cb29c: 0x8e420000  lw          $v0, 0x0($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x8CB2ACu;
            goto label_8cb2ac;
        }
    }
    ctx->pc = 0x8CB2A0u;
    // 0x8cb2a0: 0x1580000f  bnez        $t4, . + 4 + (0xF << 2)
    ctx->pc = 0x8CB2A0u;
    {
        const bool branch_taken_0x8cb2a0 = (GPR_U64(ctx, 12) != GPR_U64(ctx, 0));
        if (branch_taken_0x8cb2a0) {
            ctx->pc = 0x8CB2E0u;
            goto label_8cb2e0;
        }
    }
    ctx->pc = 0x8CB2A8u;
    // 0x8cb2a8: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x8cb2a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_8cb2ac:
    // 0x8cb2ac: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x8cb2acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8cb2b0: 0x8e430004  lw          $v1, 0x4($s2)
    ctx->pc = 0x8cb2b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x8cb2b4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x8cb2b4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8cb2b8: 0x8e2501c8  lw          $a1, 0x1C8($s1)
    ctx->pc = 0x8cb2b8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 456)));
    // 0x8cb2bc: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x8cb2bcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8cb2c0: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x8cb2c0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x8cb2c4: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x8cb2c4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8cb2c8: 0xafa30008  sw          $v1, 0x8($sp)
    ctx->pc = 0x8cb2c8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
    // 0x8cb2cc: 0x24090010  addiu       $t1, $zero, 0x10
    ctx->pc = 0x8cb2ccu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x8cb2d0: 0xafa00010  sw          $zero, 0x10($sp)
    ctx->pc = 0x8cb2d0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
    // 0x8cb2d4: 0x2a0502d  daddu       $t2, $s5, $zero
    ctx->pc = 0x8cb2d4u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8cb2d8: 0x100000fb  b           . + 4 + (0xFB << 2)
    ctx->pc = 0x8CB2D8u;
    {
        const bool branch_taken_0x8cb2d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8CB2DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CB2D8u;
        // 0x8cb2dc: 0xafa00018  sw          $zero, 0x18($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8cb2d8) {
            ctx->pc = 0x8CB6C8u;
            goto label_8cb6c8;
        }
    }
    ctx->pc = 0x8CB2E0u;
label_8cb2e0:
    // 0x8cb2e0: 0x16930022  bne         $s4, $s3, . + 4 + (0x22 << 2)
    ctx->pc = 0x8CB2E0u;
    {
        const bool branch_taken_0x8cb2e0 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 19));
        ctx->pc = 0x8CB2E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CB2E0u;
        // 0x8cb2e4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8cb2e0) {
            ctx->pc = 0x8CB36Cu;
            goto label_8cb36c;
        }
    }
    ctx->pc = 0x8CB2E8u;
    // 0x8cb2e8: 0x8e420004  lw          $v0, 0x4($s2)
    ctx->pc = 0x8cb2e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x8cb2ec: 0x8e430000  lw          $v1, 0x0($s2)
    ctx->pc = 0x8cb2ecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x8cb2f0: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x8cb2f0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8cb2f4: 0x8e2501c8  lw          $a1, 0x1C8($s1)
    ctx->pc = 0x8cb2f4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 456)));
    // 0x8cb2f8: 0x21043  sra         $v0, $v0, 1
    ctx->pc = 0x8cb2f8u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 1));
    // 0x8cb2fc: 0x8fc60000  lw          $a2, 0x0($fp)
    ctx->pc = 0x8cb2fcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x8cb300: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x8cb300u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8cb304: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x8cb304u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x8cb308: 0x24090008  addiu       $t1, $zero, 0x8
    ctx->pc = 0x8cb308u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x8cb30c: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x8cb30cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x8cb310: 0x2a0502d  daddu       $t2, $s5, $zero
    ctx->pc = 0x8cb310u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8cb314: 0xafb40010  sw          $s4, 0x10($sp)
    ctx->pc = 0x8cb314u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 20));
    // 0x8cb318: 0x2c0582d  daddu       $t3, $s6, $zero
    ctx->pc = 0x8cb318u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8cb31c: 0xc232ed8  jal         func_8CBB60
    ctx->pc = 0x8CB31Cu;
    SET_GPR_U32(ctx, 31, 0x8CB324u);
    ctx->pc = 0x8CB320u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8CB31Cu;
    // 0x8cb320: 0xafa00018  sw          $zero, 0x18($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8CBB60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8CBB60u, 0x8CB31Cu, 0x8CB324u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CB324u;
label_8cb324:
    // 0x8cb324: 0x8e420014  lw          $v0, 0x14($s2)
    ctx->pc = 0x8cb324u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 20)));
    // 0x8cb328: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x8cb328u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8cb32c: 0x8e430010  lw          $v1, 0x10($s2)
    ctx->pc = 0x8cb32cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
    // 0x8cb330: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x8cb330u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x8cb334: 0x8e2501c8  lw          $a1, 0x1C8($s1)
    ctx->pc = 0x8cb334u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 456)));
    // 0x8cb338: 0x21043  sra         $v0, $v0, 1
    ctx->pc = 0x8cb338u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 1));
    // 0x8cb33c: 0x8fc60008  lw          $a2, 0x8($fp)
    ctx->pc = 0x8cb33cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x8cb340: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x8cb340u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8cb344: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x8cb344u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x8cb348: 0x24090008  addiu       $t1, $zero, 0x8
    ctx->pc = 0x8cb348u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x8cb34c: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x8cb34cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x8cb350: 0x2a0502d  daddu       $t2, $s5, $zero
    ctx->pc = 0x8cb350u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8cb354: 0xafb40010  sw          $s4, 0x10($sp)
    ctx->pc = 0x8cb354u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 20));
    // 0x8cb358: 0x2c0582d  daddu       $t3, $s6, $zero
    ctx->pc = 0x8cb358u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8cb35c: 0xc232ed8  jal         func_8CBB60
    ctx->pc = 0x8CB35Cu;
    SET_GPR_U32(ctx, 31, 0x8CB364u);
    ctx->pc = 0x8CB360u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8CB35Cu;
    // 0x8cb360: 0xafa00018  sw          $zero, 0x18($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8CBB60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8CBB60u, 0x8CB35Cu, 0x8CB364u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CB364u;
label_8cb364:
    // 0x8cb364: 0x100000e1  b           . + 4 + (0xE1 << 2)
    ctx->pc = 0x8CB364u;
    {
        const bool branch_taken_0x8cb364 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8CB368u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CB364u;
        // 0x8cb368: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8cb364) {
            ctx->pc = 0x8CB6ECu;
            goto label_8cb6ec;
        }
    }
    ctx->pc = 0x8CB36Cu;
label_8cb36c:
    // 0x8cb36c: 0x16830045  bne         $s4, $v1, . + 4 + (0x45 << 2)
    ctx->pc = 0x8CB36Cu;
    {
        const bool branch_taken_0x8cb36c = (GPR_U64(ctx, 20) != GPR_U64(ctx, 3));
        ctx->pc = 0x8CB370u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CB36Cu;
        // 0x8cb370: 0x3c05008d  lui         $a1, 0x8D (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8cb36c) {
            ctx->pc = 0x8CB484u;
            goto label_8cb484;
        }
    }
    ctx->pc = 0x8CB374u;
    // 0x8cb374: 0x8e480004  lw          $t0, 0x4($s2)
    ctx->pc = 0x8cb374u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x8cb378: 0x160302d  daddu       $a2, $t3, $zero
    ctx->pc = 0x8cb378u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8cb37c: 0x8e470000  lw          $a3, 0x0($s2)
    ctx->pc = 0x8cb37cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x8cb380: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x8cb380u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8cb384: 0x84043  sra         $t0, $t0, 1
    ctx->pc = 0x8cb384u;
    SET_GPR_S32(ctx, 8, SRA32(GPR_S32(ctx, 8), 1));
    // 0x8cb388: 0xc232c20  jal         func_8CB080
    ctx->pc = 0x8CB388u;
    SET_GPR_U32(ctx, 31, 0x8CB390u);
    ctx->pc = 0x8CB38Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8CB388u;
    // 0x8cb38c: 0x27a50020  addiu       $a1, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8CB080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8CB080u, 0x8CB388u, 0x8CB390u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CB390u;
label_8cb390:
    // 0x8cb390: 0x8e420004  lw          $v0, 0x4($s2)
    ctx->pc = 0x8cb390u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x8cb394: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x8cb394u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8cb398: 0x8e430000  lw          $v1, 0x0($s2)
    ctx->pc = 0x8cb398u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x8cb39c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x8cb39cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8cb3a0: 0x8e2501c8  lw          $a1, 0x1C8($s1)
    ctx->pc = 0x8cb3a0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 456)));
    // 0x8cb3a4: 0x21043  sra         $v0, $v0, 1
    ctx->pc = 0x8cb3a4u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 1));
    // 0x8cb3a8: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x8cb3a8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x8cb3ac: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x8cb3acu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8cb3b0: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x8cb3b0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x8cb3b4: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x8cb3b4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8cb3b8: 0xafb30010  sw          $s3, 0x10($sp)
    ctx->pc = 0x8cb3b8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 19));
    // 0x8cb3bc: 0x24090008  addiu       $t1, $zero, 0x8
    ctx->pc = 0x8cb3bcu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x8cb3c0: 0xafa00018  sw          $zero, 0x18($sp)
    ctx->pc = 0x8cb3c0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 0));
    // 0x8cb3c4: 0x2a0502d  daddu       $t2, $s5, $zero
    ctx->pc = 0x8cb3c4u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8cb3c8: 0xc232ed8  jal         func_8CBB60
    ctx->pc = 0x8CB3C8u;
    SET_GPR_U32(ctx, 31, 0x8CB3D0u);
    ctx->pc = 0x8CB3CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8CB3C8u;
    // 0x8cb3cc: 0x2c0582d  daddu       $t3, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8CBB60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8CBB60u, 0x8CB3C8u, 0x8CB3D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CB3D0u;
label_8cb3d0:
    // 0x8cb3d0: 0x8fa20020  lw          $v0, 0x20($sp)
    ctx->pc = 0x8cb3d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x8cb3d4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x8cb3d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8cb3d8: 0x8fa30024  lw          $v1, 0x24($sp)
    ctx->pc = 0x8cb3d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x8cb3dc: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x8cb3dcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x8cb3e0: 0x8e2501c8  lw          $a1, 0x1C8($s1)
    ctx->pc = 0x8cb3e0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 456)));
    // 0x8cb3e4: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x8cb3e4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8cb3e8: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x8cb3e8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x8cb3ec: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x8cb3ecu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8cb3f0: 0xafa30008  sw          $v1, 0x8($sp)
    ctx->pc = 0x8cb3f0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
    // 0x8cb3f4: 0x24090008  addiu       $t1, $zero, 0x8
    ctx->pc = 0x8cb3f4u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x8cb3f8: 0xafb30010  sw          $s3, 0x10($sp)
    ctx->pc = 0x8cb3f8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 19));
    // 0x8cb3fc: 0x2a0502d  daddu       $t2, $s5, $zero
    ctx->pc = 0x8cb3fcu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8cb400: 0xafb30018  sw          $s3, 0x18($sp)
    ctx->pc = 0x8cb400u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 19));
    // 0x8cb404: 0xc232ed8  jal         func_8CBB60
    ctx->pc = 0x8CB404u;
    SET_GPR_U32(ctx, 31, 0x8CB40Cu);
    ctx->pc = 0x8CB408u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8CB404u;
    // 0x8cb408: 0x2c0582d  daddu       $t3, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8CBB60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8CBB60u, 0x8CB404u, 0x8CB40Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CB40Cu;
label_8cb40c:
    // 0x8cb40c: 0x8e420004  lw          $v0, 0x4($s2)
    ctx->pc = 0x8cb40cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x8cb410: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x8cb410u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8cb414: 0x8e430000  lw          $v1, 0x0($s2)
    ctx->pc = 0x8cb414u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x8cb418: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x8cb418u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x8cb41c: 0x8e2501c8  lw          $a1, 0x1C8($s1)
    ctx->pc = 0x8cb41cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 456)));
    // 0x8cb420: 0x21043  sra         $v0, $v0, 1
    ctx->pc = 0x8cb420u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 1));
    // 0x8cb424: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x8cb424u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x8cb428: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x8cb428u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x8cb42c: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x8cb42cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x8cb430: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x8cb430u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8cb434: 0xafb30010  sw          $s3, 0x10($sp)
    ctx->pc = 0x8cb434u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 19));
    // 0x8cb438: 0x24090008  addiu       $t1, $zero, 0x8
    ctx->pc = 0x8cb438u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x8cb43c: 0xafa00018  sw          $zero, 0x18($sp)
    ctx->pc = 0x8cb43cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 0));
    // 0x8cb440: 0x2a0502d  daddu       $t2, $s5, $zero
    ctx->pc = 0x8cb440u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8cb444: 0xc232ed8  jal         func_8CBB60
    ctx->pc = 0x8CB444u;
    SET_GPR_U32(ctx, 31, 0x8CB44Cu);
    ctx->pc = 0x8CB448u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8CB444u;
    // 0x8cb448: 0x2c0582d  daddu       $t3, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8CBB60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8CBB60u, 0x8CB444u, 0x8CB44Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CB44Cu;
label_8cb44c:
    // 0x8cb44c: 0x8fa20028  lw          $v0, 0x28($sp)
    ctx->pc = 0x8cb44cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x8cb450: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x8cb450u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8cb454: 0x8fa3002c  lw          $v1, 0x2C($sp)
    ctx->pc = 0x8cb454u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 44)));
    // 0x8cb458: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x8cb458u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8cb45c: 0x8e2501c8  lw          $a1, 0x1C8($s1)
    ctx->pc = 0x8cb45cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 456)));
    // 0x8cb460: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x8cb460u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x8cb464: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x8cb464u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x8cb468: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x8cb468u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8cb46c: 0xafa30008  sw          $v1, 0x8($sp)
    ctx->pc = 0x8cb46cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
    // 0x8cb470: 0x24090008  addiu       $t1, $zero, 0x8
    ctx->pc = 0x8cb470u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x8cb474: 0xafb30018  sw          $s3, 0x18($sp)
    ctx->pc = 0x8cb474u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 19));
    // 0x8cb478: 0x2a0502d  daddu       $t2, $s5, $zero
    ctx->pc = 0x8cb478u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8cb47c: 0x10000092  b           . + 4 + (0x92 << 2)
    ctx->pc = 0x8CB47Cu;
    {
        const bool branch_taken_0x8cb47c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8CB480u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CB47Cu;
        // 0x8cb480: 0xafb30010  sw          $s3, 0x10($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 19));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8cb47c) {
            ctx->pc = 0x8CB6C8u;
            goto label_8cb6c8;
        }
    }
    ctx->pc = 0x8CB484u;
label_8cb484:
    // 0x8cb484: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x8cb484u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8cb488: 0x24a56200  addiu       $a1, $a1, 0x6200
    ctx->pc = 0x8cb488u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 25088));
    // 0x8cb48c: 0xc235556  jal         func_8D5558
    ctx->pc = 0x8CB48Cu;
    SET_GPR_U32(ctx, 31, 0x8CB494u);
    ctx->pc = 0x8CB490u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8CB48Cu;
    // 0x8cb490: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8D5558u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8D5558u, 0x8CB48Cu, 0x8CB494u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CB494u;
label_8cb494:
    // 0x8cb494: 0x10000095  b           . + 4 + (0x95 << 2)
    ctx->pc = 0x8CB494u;
    {
        const bool branch_taken_0x8cb494 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8CB498u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CB494u;
        // 0x8cb498: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8cb494) {
            ctx->pc = 0x8CB6ECu;
            goto label_8cb6ec;
        }
    }
    ctx->pc = 0x8CB49Cu;
label_8cb49c:
    // 0x8cb49c: 0x8e2701d8  lw          $a3, 0x1D8($s1)
    ctx->pc = 0x8cb49cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 472)));
    // 0x8cb4a0: 0x8e2501e8  lw          $a1, 0x1E8($s1)
    ctx->pc = 0x8cb4a0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 488)));
    // 0x8cb4a4: 0x2c570001  sltiu       $s7, $v0, 0x1
    ctx->pc = 0x8cb4a4u;
    SET_GPR_U64(ctx, 23, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x8cb4a8: 0x8e2401dc  lw          $a0, 0x1DC($s1)
    ctx->pc = 0x8cb4a8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 476)));
    // 0x8cb4ac: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x8cb4acu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x8cb4b0: 0x8e2301ec  lw          $v1, 0x1EC($s1)
    ctx->pc = 0x8cb4b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 492)));
    // 0x8cb4b4: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x8cb4b4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8cb4b8: 0x8e220160  lw          $v0, 0x160($s1)
    ctx->pc = 0x8cb4b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 352)));
    // 0x8cb4bc: 0xafa70030  sw          $a3, 0x30($sp)
    ctx->pc = 0x8cb4bcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 7));
    // 0x8cb4c0: 0xafa50034  sw          $a1, 0x34($sp)
    ctx->pc = 0x8cb4c0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 5));
    // 0x8cb4c4: 0xafa40038  sw          $a0, 0x38($sp)
    ctx->pc = 0x8cb4c4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 4));
    // 0x8cb4c8: 0x14460007  bne         $v0, $a2, . + 4 + (0x7 << 2)
    ctx->pc = 0x8CB4C8u;
    {
        const bool branch_taken_0x8cb4c8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 6));
        ctx->pc = 0x8CB4CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CB4C8u;
        // 0x8cb4cc: 0xafa3003c  sw          $v1, 0x3C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 60), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8cb4c8) {
            ctx->pc = 0x8CB4E8u;
            goto label_8cb4e8;
        }
    }
    ctx->pc = 0x8CB4D0u;
    // 0x8cb4d0: 0x8e220130  lw          $v0, 0x130($s1)
    ctx->pc = 0x8cb4d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 304)));
    // 0x8cb4d4: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x8CB4D4u;
    {
        const bool branch_taken_0x8cb4d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x8CB4D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CB4D4u;
        // 0x8cb4d8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8cb4d4) {
            ctx->pc = 0x8CB4ECu;
            goto label_8cb4ec;
        }
    }
    ctx->pc = 0x8CB4DCu;
    // 0x8cb4dc: 0x8fc20000  lw          $v0, 0x0($fp)
    ctx->pc = 0x8cb4dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x8cb4e0: 0x2e21026  xor         $v0, $s7, $v0
    ctx->pc = 0x8cb4e0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 23) ^ GPR_U64(ctx, 2));
    // 0x8cb4e4: 0x2982b  sltu        $s3, $zero, $v0
    ctx->pc = 0x8cb4e4u;
    SET_GPR_U64(ctx, 19, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_8cb4e8:
    // 0x8cb4e8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x8cb4e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_8cb4ec:
    // 0x8cb4ec: 0x52820004  beql        $s4, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x8CB4ECu;
    {
        const bool branch_taken_0x8cb4ec = (GPR_U64(ctx, 20) == GPR_U64(ctx, 2));
        if (branch_taken_0x8cb4ec) {
            ctx->pc = 0x8CB4F0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x8CB4ECu;
            // 0x8cb4f0: 0x8fc20000  lw          $v0, 0x0($fp) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x8CB500u;
            goto label_8cb500;
        }
    }
    ctx->pc = 0x8CB4F4u;
    // 0x8cb4f4: 0x15800011  bnez        $t4, . + 4 + (0x11 << 2)
    ctx->pc = 0x8CB4F4u;
    {
        const bool branch_taken_0x8cb4f4 = (GPR_U64(ctx, 12) != GPR_U64(ctx, 0));
        ctx->pc = 0x8CB4F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CB4F4u;
        // 0x8cb4f8: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8cb4f4) {
            ctx->pc = 0x8CB53Cu;
            goto label_8cb53c;
        }
    }
    ctx->pc = 0x8CB4FCu;
    // 0x8cb4fc: 0x8fc20000  lw          $v0, 0x0($fp)
    ctx->pc = 0x8cb4fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
label_8cb500:
    // 0x8cb500: 0x1318c0  sll         $v1, $s3, 3
    ctx->pc = 0x8cb500u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 19), 3));
    // 0x8cb504: 0x8e460000  lw          $a2, 0x0($s2)
    ctx->pc = 0x8cb504u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x8cb508: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x8cb508u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8cb50c: 0x8e450004  lw          $a1, 0x4($s2)
    ctx->pc = 0x8cb50cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x8cb510: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x8cb510u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x8cb514: 0xafa60000  sw          $a2, 0x0($sp)
    ctx->pc = 0x8cb514u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 6));
    // 0x8cb518: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x8cb518u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x8cb51c: 0x3a21821  addu        $v1, $sp, $v0
    ctx->pc = 0x8cb51cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 2)));
    // 0x8cb520: 0xafa50008  sw          $a1, 0x8($sp)
    ctx->pc = 0x8cb520u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 5));
    // 0x8cb524: 0x8c650030  lw          $a1, 0x30($v1)
    ctx->pc = 0x8cb524u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 48)));
    // 0x8cb528: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x8cb528u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8cb52c: 0xafa00010  sw          $zero, 0x10($sp)
    ctx->pc = 0x8cb52cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
    // 0x8cb530: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x8cb530u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8cb534: 0x10000061  b           . + 4 + (0x61 << 2)
    ctx->pc = 0x8CB534u;
    {
        const bool branch_taken_0x8cb534 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8CB538u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CB534u;
        // 0x8cb538: 0xafa00018  sw          $zero, 0x18($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8cb534) {
            ctx->pc = 0x8CB6BCu;
            goto label_8cb6bc;
        }
    }
    ctx->pc = 0x8CB53Cu;
label_8cb53c:
    // 0x8cb53c: 0x16820033  bne         $s4, $v0, . + 4 + (0x33 << 2)
    ctx->pc = 0x8CB53Cu;
    {
        const bool branch_taken_0x8cb53c = (GPR_U64(ctx, 20) != GPR_U64(ctx, 2));
        ctx->pc = 0x8CB540u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CB53Cu;
        // 0x8cb540: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8cb53c) {
            ctx->pc = 0x8CB60Cu;
            goto label_8cb60c;
        }
    }
    ctx->pc = 0x8CB544u;
    // 0x8cb544: 0x8fc20000  lw          $v0, 0x0($fp)
    ctx->pc = 0x8cb544u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x8cb548: 0x1328c0  sll         $a1, $s3, 3
    ctx->pc = 0x8cb548u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 19), 3));
    // 0x8cb54c: 0x8e440004  lw          $a0, 0x4($s2)
    ctx->pc = 0x8cb54cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x8cb550: 0x27b00030  addiu       $s0, $sp, 0x30
    ctx->pc = 0x8cb550u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x8cb554: 0x8e430000  lw          $v1, 0x0($s2)
    ctx->pc = 0x8cb554u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x8cb558: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x8cb558u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x8cb55c: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x8cb55cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x8cb560: 0xafa40008  sw          $a0, 0x8($sp)
    ctx->pc = 0x8cb560u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 4));
    // 0x8cb564: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x8cb564u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x8cb568: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x8cb568u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x8cb56c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x8cb56cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8cb570: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x8cb570u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8cb574: 0x8c450000  lw          $a1, 0x0($v0)
    ctx->pc = 0x8cb574u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x8cb578: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x8cb578u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8cb57c: 0xafa00010  sw          $zero, 0x10($sp)
    ctx->pc = 0x8cb57cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
    // 0x8cb580: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x8cb580u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8cb584: 0xafa00018  sw          $zero, 0x18($sp)
    ctx->pc = 0x8cb584u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 0));
    // 0x8cb588: 0x24090008  addiu       $t1, $zero, 0x8
    ctx->pc = 0x8cb588u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x8cb58c: 0x2a0502d  daddu       $t2, $s5, $zero
    ctx->pc = 0x8cb58cu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8cb590: 0xc232ed8  jal         func_8CBB60
    ctx->pc = 0x8CB590u;
    SET_GPR_U32(ctx, 31, 0x8CB598u);
    ctx->pc = 0x8CB594u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8CB590u;
    // 0x8cb594: 0x2c0582d  daddu       $t3, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8CBB60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8CBB60u, 0x8CB590u, 0x8CB598u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CB598u;
label_8cb598:
    // 0x8cb598: 0x8e220160  lw          $v0, 0x160($s1)
    ctx->pc = 0x8cb598u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 352)));
    // 0x8cb59c: 0x14540008  bne         $v0, $s4, . + 4 + (0x8 << 2)
    ctx->pc = 0x8CB59Cu;
    {
        const bool branch_taken_0x8cb59c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 20));
        ctx->pc = 0x8CB5A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CB59Cu;
        // 0x8cb5a0: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8cb59c) {
            ctx->pc = 0x8CB5C0u;
            goto label_8cb5c0;
        }
    }
    ctx->pc = 0x8CB5A4u;
    // 0x8cb5a4: 0x8e220130  lw          $v0, 0x130($s1)
    ctx->pc = 0x8cb5a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 304)));
    // 0x8cb5a8: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x8CB5A8u;
    {
        const bool branch_taken_0x8cb5a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x8CB5ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CB5A8u;
        // 0x8cb5ac: 0x8fc30008  lw          $v1, 0x8($fp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8cb5a8) {
            ctx->pc = 0x8CB5C4u;
            goto label_8cb5c4;
        }
    }
    ctx->pc = 0x8CB5B0u;
    // 0x8cb5b0: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x8cb5b0u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x8cb5b4: 0x2e31026  xor         $v0, $s7, $v1
    ctx->pc = 0x8cb5b4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 23) ^ GPR_U64(ctx, 3));
    // 0x8cb5b8: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x8CB5B8u;
    {
        const bool branch_taken_0x8cb5b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8CB5BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CB5B8u;
        // 0x8cb5bc: 0x2980a  movz        $s3, $zero, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 19, GPR_VEC(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8cb5b8) {
            ctx->pc = 0x8CB5C4u;
            goto label_8cb5c4;
        }
    }
    ctx->pc = 0x8CB5C0u;
label_8cb5c0:
    // 0x8cb5c0: 0x8fc30008  lw          $v1, 0x8($fp)
    ctx->pc = 0x8cb5c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
label_8cb5c4:
    // 0x8cb5c4: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x8cb5c4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x8cb5c8: 0x8e460010  lw          $a2, 0x10($s2)
    ctx->pc = 0x8cb5c8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
    // 0x8cb5cc: 0x1318c0  sll         $v1, $s3, 3
    ctx->pc = 0x8cb5ccu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 19), 3));
    // 0x8cb5d0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x8cb5d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8cb5d4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x8cb5d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x8cb5d8: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x8cb5d8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8cb5dc: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x8cb5dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x8cb5e0: 0x8e430014  lw          $v1, 0x14($s2)
    ctx->pc = 0x8cb5e0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 20)));
    // 0x8cb5e4: 0x8c450000  lw          $a1, 0x0($v0)
    ctx->pc = 0x8cb5e4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x8cb5e8: 0x24080008  addiu       $t0, $zero, 0x8
    ctx->pc = 0x8cb5e8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x8cb5ec: 0xafa60000  sw          $a2, 0x0($sp)
    ctx->pc = 0x8cb5ecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 6));
    // 0x8cb5f0: 0x24090008  addiu       $t1, $zero, 0x8
    ctx->pc = 0x8cb5f0u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x8cb5f4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x8cb5f4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8cb5f8: 0xafa30008  sw          $v1, 0x8($sp)
    ctx->pc = 0x8cb5f8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
    // 0x8cb5fc: 0xafa00010  sw          $zero, 0x10($sp)
    ctx->pc = 0x8cb5fcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
    // 0x8cb600: 0x2a0502d  daddu       $t2, $s5, $zero
    ctx->pc = 0x8cb600u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8cb604: 0x10000030  b           . + 4 + (0x30 << 2)
    ctx->pc = 0x8CB604u;
    {
        const bool branch_taken_0x8cb604 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8CB608u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CB604u;
        // 0x8cb608: 0xafa00018  sw          $zero, 0x18($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8cb604) {
            ctx->pc = 0x8CB6C8u;
            goto label_8cb6c8;
        }
    }
    ctx->pc = 0x8CB60Cu;
label_8cb60c:
    // 0x8cb60c: 0x16820032  bne         $s4, $v0, . + 4 + (0x32 << 2)
    ctx->pc = 0x8CB60Cu;
    {
        const bool branch_taken_0x8cb60c = (GPR_U64(ctx, 20) != GPR_U64(ctx, 2));
        ctx->pc = 0x8CB610u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CB60Cu;
        // 0x8cb610: 0x3c05008d  lui         $a1, 0x8D (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8cb60c) {
            ctx->pc = 0x8CB6D8u;
            goto label_8cb6d8;
        }
    }
    ctx->pc = 0x8CB614u;
    // 0x8cb614: 0x8e220130  lw          $v0, 0x130($s1)
    ctx->pc = 0x8cb614u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 304)));
    // 0x8cb618: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x8cb618u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x8cb61c: 0x8e470000  lw          $a3, 0x0($s2)
    ctx->pc = 0x8cb61cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x8cb620: 0x160302d  daddu       $a2, $t3, $zero
    ctx->pc = 0x8cb620u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8cb624: 0x8e480004  lw          $t0, 0x4($s2)
    ctx->pc = 0x8cb624u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x8cb628: 0x2980a  movz        $s3, $zero, $v0
    ctx->pc = 0x8cb628u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 19, GPR_VEC(ctx, 0));
    // 0x8cb62c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x8cb62cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8cb630: 0xc232c20  jal         func_8CB080
    ctx->pc = 0x8CB630u;
    SET_GPR_U32(ctx, 31, 0x8CB638u);
    ctx->pc = 0x8CB634u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8CB630u;
    // 0x8cb634: 0x27a50020  addiu       $a1, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8CB080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8CB080u, 0x8CB630u, 0x8CB638u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CB638u;
label_8cb638:
    // 0x8cb638: 0x27b00030  addiu       $s0, $sp, 0x30
    ctx->pc = 0x8cb638u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x8cb63c: 0x171080  sll         $v0, $s7, 2
    ctx->pc = 0x8cb63cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 23), 2));
    // 0x8cb640: 0x8e480004  lw          $t0, 0x4($s2)
    ctx->pc = 0x8cb640u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x8cb644: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x8cb644u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x8cb648: 0x8e430000  lw          $v1, 0x0($s2)
    ctx->pc = 0x8cb648u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x8cb64c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x8cb64cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8cb650: 0x8c450000  lw          $a1, 0x0($v0)
    ctx->pc = 0x8cb650u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x8cb654: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x8cb654u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8cb658: 0xafa80008  sw          $t0, 0x8($sp)
    ctx->pc = 0x8cb658u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 8));
    // 0x8cb65c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x8cb65cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8cb660: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x8cb660u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x8cb664: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x8cb664u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8cb668: 0xafa00010  sw          $zero, 0x10($sp)
    ctx->pc = 0x8cb668u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
    // 0x8cb66c: 0x24090010  addiu       $t1, $zero, 0x10
    ctx->pc = 0x8cb66cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x8cb670: 0xafa00018  sw          $zero, 0x18($sp)
    ctx->pc = 0x8cb670u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 0));
    // 0x8cb674: 0x2a0502d  daddu       $t2, $s5, $zero
    ctx->pc = 0x8cb674u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8cb678: 0xc232ed8  jal         func_8CBB60
    ctx->pc = 0x8CB678u;
    SET_GPR_U32(ctx, 31, 0x8CB680u);
    ctx->pc = 0x8CB67Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8CB678u;
    // 0x8cb67c: 0x2c0582d  daddu       $t3, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8CBB60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8CBB60u, 0x8CB678u, 0x8CB680u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CB680u;
label_8cb680:
    // 0x8cb680: 0x1318c0  sll         $v1, $s3, 3
    ctx->pc = 0x8cb680u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 19), 3));
    // 0x8cb684: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x8cb684u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x8cb688: 0x24620004  addiu       $v0, $v1, 0x4
    ctx->pc = 0x8cb688u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
    // 0x8cb68c: 0x8fa50024  lw          $a1, 0x24($sp)
    ctx->pc = 0x8cb68cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x8cb690: 0x77100b  movn        $v0, $v1, $s7
    ctx->pc = 0x8cb690u;
    if (GPR_U64(ctx, 23) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 3));
    // 0x8cb694: 0xafa40000  sw          $a0, 0x0($sp)
    ctx->pc = 0x8cb694u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 4));
    // 0x8cb698: 0x2028021  addu        $s0, $s0, $v0
    ctx->pc = 0x8cb698u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x8cb69c: 0xafa50008  sw          $a1, 0x8($sp)
    ctx->pc = 0x8cb69cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 5));
    // 0x8cb6a0: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x8cb6a0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x8cb6a4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x8cb6a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x8cb6a8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x8cb6a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8cb6ac: 0xafa30018  sw          $v1, 0x18($sp)
    ctx->pc = 0x8cb6acu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 3));
    // 0x8cb6b0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x8cb6b0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8cb6b4: 0xafa00010  sw          $zero, 0x10($sp)
    ctx->pc = 0x8cb6b4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
    // 0x8cb6b8: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x8cb6b8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_8cb6bc:
    // 0x8cb6bc: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x8cb6bcu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8cb6c0: 0x24090010  addiu       $t1, $zero, 0x10
    ctx->pc = 0x8cb6c0u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x8cb6c4: 0x2a0502d  daddu       $t2, $s5, $zero
    ctx->pc = 0x8cb6c4u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_8cb6c8:
    // 0x8cb6c8: 0xc232ed8  jal         func_8CBB60
    ctx->pc = 0x8CB6C8u;
    SET_GPR_U32(ctx, 31, 0x8CB6D0u);
    ctx->pc = 0x8CB6CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8CB6C8u;
    // 0x8cb6cc: 0x2c0582d  daddu       $t3, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8CBB60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8CBB60u, 0x8CB6C8u, 0x8CB6D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CB6D0u;
label_8cb6d0:
    // 0x8cb6d0: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x8CB6D0u;
    {
        const bool branch_taken_0x8cb6d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8CB6D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CB6D0u;
        // 0x8cb6d4: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8cb6d0) {
            ctx->pc = 0x8CB6ECu;
            goto label_8cb6ec;
        }
    }
    ctx->pc = 0x8CB6D8u;
label_8cb6d8:
    // 0x8cb6d8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x8cb6d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8cb6dc: 0x24a56220  addiu       $a1, $a1, 0x6220
    ctx->pc = 0x8cb6dcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 25120));
    // 0x8cb6e0: 0xc235556  jal         func_8D5558
    ctx->pc = 0x8CB6E0u;
    SET_GPR_U32(ctx, 31, 0x8CB6E8u);
    ctx->pc = 0x8CB6E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8CB6E0u;
    // 0x8cb6e4: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8D5558u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8D5558u, 0x8CB6E0u, 0x8CB6E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CB6E8u;
label_8cb6e8:
    // 0x8cb6e8: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x8cb6e8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_8cb6ec:
    // 0x8cb6ec: 0x8fa40040  lw          $a0, 0x40($sp)
    ctx->pc = 0x8cb6ecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
label_8cb6f0:
    // 0x8cb6f0: 0x30820004  andi        $v0, $a0, 0x4
    ctx->pc = 0x8cb6f0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)4);
    // 0x8cb6f4: 0x10400079  beqz        $v0, . + 4 + (0x79 << 2)
    ctx->pc = 0x8CB6F4u;
    {
        const bool branch_taken_0x8cb6f4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x8CB6F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CB6F4u;
        // 0x8cb6f8: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8cb6f4) {
            ctx->pc = 0x8CB8DCu;
            goto label_8cb8dc;
        }
    }
    ctx->pc = 0x8CB6FCu;
    // 0x8cb6fc: 0x8e230184  lw          $v1, 0x184($s1)
    ctx->pc = 0x8cb6fcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 388)));
    // 0x8cb700: 0x14620034  bne         $v1, $v0, . + 4 + (0x34 << 2)
    ctx->pc = 0x8CB700u;
    {
        const bool branch_taken_0x8cb700 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x8CB704u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CB700u;
        // 0x8cb704: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8cb700) {
            ctx->pc = 0x8CB7D4u;
            goto label_8cb7d4;
        }
    }
    ctx->pc = 0x8CB708u;
    // 0x8cb708: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x8cb708u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x8cb70c: 0x1682000f  bne         $s4, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x8CB70Cu;
    {
        const bool branch_taken_0x8cb70c = (GPR_U64(ctx, 20) != GPR_U64(ctx, 2));
        ctx->pc = 0x8CB710u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CB70Cu;
        // 0x8cb710: 0x24130001  addiu       $s3, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8cb70c) {
            ctx->pc = 0x8CB74Cu;
            goto label_8cb74c;
        }
    }
    ctx->pc = 0x8CB714u;
    // 0x8cb714: 0x8e42000c  lw          $v0, 0xC($s2)
    ctx->pc = 0x8cb714u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x8cb718: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x8cb718u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8cb71c: 0x8e430008  lw          $v1, 0x8($s2)
    ctx->pc = 0x8cb71cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x8cb720: 0x2a0502d  daddu       $t2, $s5, $zero
    ctx->pc = 0x8cb720u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8cb724: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x8cb724u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x8cb728: 0x2c0582d  daddu       $t3, $s6, $zero
    ctx->pc = 0x8cb728u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8cb72c: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x8cb72cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x8cb730: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x8cb730u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8cb734: 0xafb00018  sw          $s0, 0x18($sp)
    ctx->pc = 0x8cb734u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 16));
    // 0x8cb738: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x8cb738u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8cb73c: 0xafa00010  sw          $zero, 0x10($sp)
    ctx->pc = 0x8cb73cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
    // 0x8cb740: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x8cb740u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8cb744: 0x1000001f  b           . + 4 + (0x1F << 2)
    ctx->pc = 0x8CB744u;
    {
        const bool branch_taken_0x8cb744 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8CB748u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CB744u;
        // 0x8cb748: 0x24090010  addiu       $t1, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8cb744) {
            ctx->pc = 0x8CB7C4u;
            goto label_8cb7c4;
        }
    }
    ctx->pc = 0x8CB74Cu;
label_8cb74c:
    // 0x8cb74c: 0x8e42000c  lw          $v0, 0xC($s2)
    ctx->pc = 0x8cb74cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x8cb750: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x8cb750u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8cb754: 0x8e430008  lw          $v1, 0x8($s2)
    ctx->pc = 0x8cb754u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x8cb758: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x8cb758u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8cb75c: 0x8e2501cc  lw          $a1, 0x1CC($s1)
    ctx->pc = 0x8cb75cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 460)));
    // 0x8cb760: 0x21043  sra         $v0, $v0, 1
    ctx->pc = 0x8cb760u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 1));
    // 0x8cb764: 0x8fc60004  lw          $a2, 0x4($fp)
    ctx->pc = 0x8cb764u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x8cb768: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x8cb768u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8cb76c: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x8cb76cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x8cb770: 0x24090008  addiu       $t1, $zero, 0x8
    ctx->pc = 0x8cb770u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x8cb774: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x8cb774u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x8cb778: 0x2a0502d  daddu       $t2, $s5, $zero
    ctx->pc = 0x8cb778u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8cb77c: 0xafb30010  sw          $s3, 0x10($sp)
    ctx->pc = 0x8cb77cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 19));
    // 0x8cb780: 0x2c0582d  daddu       $t3, $s6, $zero
    ctx->pc = 0x8cb780u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8cb784: 0xc232ed8  jal         func_8CBB60
    ctx->pc = 0x8CB784u;
    SET_GPR_U32(ctx, 31, 0x8CB78Cu);
    ctx->pc = 0x8CB788u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8CB784u;
    // 0x8cb788: 0xafb00018  sw          $s0, 0x18($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8CBB60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8CBB60u, 0x8CB784u, 0x8CB78Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CB78Cu;
label_8cb78c:
    // 0x8cb78c: 0x8e42001c  lw          $v0, 0x1C($s2)
    ctx->pc = 0x8cb78cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 28)));
    // 0x8cb790: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x8cb790u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8cb794: 0x8e430018  lw          $v1, 0x18($s2)
    ctx->pc = 0x8cb794u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 24)));
    // 0x8cb798: 0x2a0502d  daddu       $t2, $s5, $zero
    ctx->pc = 0x8cb798u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8cb79c: 0x21043  sra         $v0, $v0, 1
    ctx->pc = 0x8cb79cu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 1));
    // 0x8cb7a0: 0xafb30010  sw          $s3, 0x10($sp)
    ctx->pc = 0x8cb7a0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 19));
    // 0x8cb7a4: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x8cb7a4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x8cb7a8: 0x2c0582d  daddu       $t3, $s6, $zero
    ctx->pc = 0x8cb7a8u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8cb7ac: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x8cb7acu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x8cb7b0: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x8cb7b0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x8cb7b4: 0xafb00018  sw          $s0, 0x18($sp)
    ctx->pc = 0x8cb7b4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 16));
    // 0x8cb7b8: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x8cb7b8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8cb7bc: 0x24090008  addiu       $t1, $zero, 0x8
    ctx->pc = 0x8cb7bcu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x8cb7c0: 0x8fc6000c  lw          $a2, 0xC($fp)
    ctx->pc = 0x8cb7c0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
label_8cb7c4:
    // 0x8cb7c4: 0xc232ed8  jal         func_8CBB60
    ctx->pc = 0x8CB7C4u;
    SET_GPR_U32(ctx, 31, 0x8CB7CCu);
    ctx->pc = 0x8CB7C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8CB7C4u;
    // 0x8cb7c8: 0x8c8501cc  lw          $a1, 0x1CC($a0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 460)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8CBB60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8CBB60u, 0x8CB7C4u, 0x8CB7CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CB7CCu;
label_8cb7cc:
    // 0x8cb7cc: 0x10000044  b           . + 4 + (0x44 << 2)
    ctx->pc = 0x8CB7CCu;
    {
        const bool branch_taken_0x8cb7cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8CB7D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CB7CCu;
        // 0x8cb7d0: 0xdfbf00e0  ld          $ra, 0xE0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 224)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8cb7cc) {
            ctx->pc = 0x8CB8E0u;
            goto label_8cb8e0;
        }
    }
    ctx->pc = 0x8CB7D4u;
label_8cb7d4:
    // 0x8cb7d4: 0x16820015  bne         $s4, $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x8CB7D4u;
    {
        const bool branch_taken_0x8cb7d4 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 2));
        ctx->pc = 0x8CB7D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CB7D4u;
        // 0x8cb7d8: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8cb7d4) {
            ctx->pc = 0x8CB82Cu;
            goto label_8cb82c;
        }
    }
    ctx->pc = 0x8CB7DCu;
    // 0x8cb7dc: 0x8fc20004  lw          $v0, 0x4($fp)
    ctx->pc = 0x8cb7dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x8cb7e0: 0x50400002  beql        $v0, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x8CB7E0u;
    {
        const bool branch_taken_0x8cb7e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x8cb7e0) {
            ctx->pc = 0x8CB7E4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x8CB7E0u;
            // 0x8cb7e4: 0x8e2501dc  lw          $a1, 0x1DC($s1) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 476)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x8CB7ECu;
            goto label_8cb7ec;
        }
    }
    ctx->pc = 0x8CB7E8u;
    // 0x8cb7e8: 0x8e2501ec  lw          $a1, 0x1EC($s1)
    ctx->pc = 0x8cb7e8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 492)));
label_8cb7ec:
    // 0x8cb7ec: 0x8e42000c  lw          $v0, 0xC($s2)
    ctx->pc = 0x8cb7ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x8cb7f0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x8cb7f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8cb7f4: 0x8e430008  lw          $v1, 0x8($s2)
    ctx->pc = 0x8cb7f4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x8cb7f8: 0x2a0502d  daddu       $t2, $s5, $zero
    ctx->pc = 0x8cb7f8u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8cb7fc: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x8cb7fcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x8cb800: 0x2c0582d  daddu       $t3, $s6, $zero
    ctx->pc = 0x8cb800u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8cb804: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x8cb804u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x8cb808: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x8cb808u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8cb80c: 0xafb00018  sw          $s0, 0x18($sp)
    ctx->pc = 0x8cb80cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 16));
    // 0x8cb810: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x8cb810u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8cb814: 0xafa00010  sw          $zero, 0x10($sp)
    ctx->pc = 0x8cb814u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
    // 0x8cb818: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x8cb818u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8cb81c: 0xc232ed8  jal         func_8CBB60
    ctx->pc = 0x8CB81Cu;
    SET_GPR_U32(ctx, 31, 0x8CB824u);
    ctx->pc = 0x8CB820u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8CB81Cu;
    // 0x8cb820: 0x24090010  addiu       $t1, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8CBB60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8CBB60u, 0x8CB81Cu, 0x8CB824u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CB824u;
label_8cb824:
    // 0x8cb824: 0x1000002e  b           . + 4 + (0x2E << 2)
    ctx->pc = 0x8CB824u;
    {
        const bool branch_taken_0x8cb824 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8CB828u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CB824u;
        // 0x8cb828: 0xdfbf00e0  ld          $ra, 0xE0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 224)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8cb824) {
            ctx->pc = 0x8CB8E0u;
            goto label_8cb8e0;
        }
    }
    ctx->pc = 0x8CB82Cu;
label_8cb82c:
    // 0x8cb82c: 0x16820027  bne         $s4, $v0, . + 4 + (0x27 << 2)
    ctx->pc = 0x8CB82Cu;
    {
        const bool branch_taken_0x8cb82c = (GPR_U64(ctx, 20) != GPR_U64(ctx, 2));
        ctx->pc = 0x8CB830u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CB82Cu;
        // 0x8cb830: 0x3c05008d  lui         $a1, 0x8D (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8cb82c) {
            ctx->pc = 0x8CB8CCu;
            goto label_8cb8cc;
        }
    }
    ctx->pc = 0x8CB834u;
    // 0x8cb834: 0x8fc20004  lw          $v0, 0x4($fp)
    ctx->pc = 0x8cb834u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x8cb838: 0x50400002  beql        $v0, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x8CB838u;
    {
        const bool branch_taken_0x8cb838 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x8cb838) {
            ctx->pc = 0x8CB83Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x8CB838u;
            // 0x8cb83c: 0x8e2501dc  lw          $a1, 0x1DC($s1) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 476)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x8CB844u;
            goto label_8cb844;
        }
    }
    ctx->pc = 0x8CB840u;
    // 0x8cb840: 0x8e2501ec  lw          $a1, 0x1EC($s1)
    ctx->pc = 0x8cb840u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 492)));
label_8cb844:
    // 0x8cb844: 0x8e420008  lw          $v0, 0x8($s2)
    ctx->pc = 0x8cb844u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x8cb848: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x8cb848u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8cb84c: 0x8e43000c  lw          $v1, 0xC($s2)
    ctx->pc = 0x8cb84cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x8cb850: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x8cb850u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8cb854: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x8cb854u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x8cb858: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x8cb858u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8cb85c: 0xafa30008  sw          $v1, 0x8($sp)
    ctx->pc = 0x8cb85cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
    // 0x8cb860: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x8cb860u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8cb864: 0xafa00010  sw          $zero, 0x10($sp)
    ctx->pc = 0x8cb864u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
    // 0x8cb868: 0x24090008  addiu       $t1, $zero, 0x8
    ctx->pc = 0x8cb868u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x8cb86c: 0xafb00018  sw          $s0, 0x18($sp)
    ctx->pc = 0x8cb86cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 16));
    // 0x8cb870: 0x2a0502d  daddu       $t2, $s5, $zero
    ctx->pc = 0x8cb870u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8cb874: 0xc232ed8  jal         func_8CBB60
    ctx->pc = 0x8CB874u;
    SET_GPR_U32(ctx, 31, 0x8CB87Cu);
    ctx->pc = 0x8CB878u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8CB874u;
    // 0x8cb878: 0x2c0582d  daddu       $t3, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8CBB60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8CBB60u, 0x8CB874u, 0x8CB87Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CB87Cu;
label_8cb87c:
    // 0x8cb87c: 0x8fc2000c  lw          $v0, 0xC($fp)
    ctx->pc = 0x8cb87cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
    // 0x8cb880: 0x50400002  beql        $v0, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x8CB880u;
    {
        const bool branch_taken_0x8cb880 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x8cb880) {
            ctx->pc = 0x8CB884u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x8CB880u;
            // 0x8cb884: 0x8e2501dc  lw          $a1, 0x1DC($s1) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 476)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x8CB88Cu;
            goto label_8cb88c;
        }
    }
    ctx->pc = 0x8CB888u;
    // 0x8cb888: 0x8e2501ec  lw          $a1, 0x1EC($s1)
    ctx->pc = 0x8cb888u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 492)));
label_8cb88c:
    // 0x8cb88c: 0x8e42001c  lw          $v0, 0x1C($s2)
    ctx->pc = 0x8cb88cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 28)));
    // 0x8cb890: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x8cb890u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8cb894: 0x8e430018  lw          $v1, 0x18($s2)
    ctx->pc = 0x8cb894u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 24)));
    // 0x8cb898: 0x2a0502d  daddu       $t2, $s5, $zero
    ctx->pc = 0x8cb898u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8cb89c: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x8cb89cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x8cb8a0: 0x2c0582d  daddu       $t3, $s6, $zero
    ctx->pc = 0x8cb8a0u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8cb8a4: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x8cb8a4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x8cb8a8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x8cb8a8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8cb8ac: 0xafb00018  sw          $s0, 0x18($sp)
    ctx->pc = 0x8cb8acu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 16));
    // 0x8cb8b0: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x8cb8b0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8cb8b4: 0xafa00010  sw          $zero, 0x10($sp)
    ctx->pc = 0x8cb8b4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
    // 0x8cb8b8: 0x24080008  addiu       $t0, $zero, 0x8
    ctx->pc = 0x8cb8b8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x8cb8bc: 0xc232ed8  jal         func_8CBB60
    ctx->pc = 0x8CB8BCu;
    SET_GPR_U32(ctx, 31, 0x8CB8C4u);
    ctx->pc = 0x8CB8C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8CB8BCu;
    // 0x8cb8c0: 0x24090008  addiu       $t1, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8CBB60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8CBB60u, 0x8CB8BCu, 0x8CB8C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CB8C4u;
label_8cb8c4:
    // 0x8cb8c4: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x8CB8C4u;
    {
        const bool branch_taken_0x8cb8c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8CB8C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CB8C4u;
        // 0x8cb8c8: 0xdfbf00e0  ld          $ra, 0xE0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 224)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8cb8c4) {
            ctx->pc = 0x8CB8E0u;
            goto label_8cb8e0;
        }
    }
    ctx->pc = 0x8CB8CCu;
label_8cb8cc:
    // 0x8cb8cc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x8cb8ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8cb8d0: 0x24a56240  addiu       $a1, $a1, 0x6240
    ctx->pc = 0x8cb8d0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 25152));
    // 0x8cb8d4: 0xc235556  jal         func_8D5558
    ctx->pc = 0x8CB8D4u;
    SET_GPR_U32(ctx, 31, 0x8CB8DCu);
    ctx->pc = 0x8CB8D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8CB8D4u;
    // 0x8cb8d8: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8D5558u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8D5558u, 0x8CB8D4u, 0x8CB8DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CB8DCu;
label_8cb8dc:
    // 0x8cb8dc: 0xdfbf00e0  ld          $ra, 0xE0($sp)
    ctx->pc = 0x8cb8dcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 224)));
label_8cb8e0:
    // 0x8cb8e0: 0xdfbe00d0  ld          $fp, 0xD0($sp)
    ctx->pc = 0x8cb8e0u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x8cb8e4: 0xdfb700c0  ld          $s7, 0xC0($sp)
    ctx->pc = 0x8cb8e4u;
    SET_GPR_U64(ctx, 23, READ64(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x8cb8e8: 0xdfb600b0  ld          $s6, 0xB0($sp)
    ctx->pc = 0x8cb8e8u;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x8cb8ec: 0xdfb500a0  ld          $s5, 0xA0($sp)
    ctx->pc = 0x8cb8ecu;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x8cb8f0: 0xdfb40090  ld          $s4, 0x90($sp)
    ctx->pc = 0x8cb8f0u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x8cb8f4: 0xdfb30080  ld          $s3, 0x80($sp)
    ctx->pc = 0x8cb8f4u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x8cb8f8: 0xdfb20070  ld          $s2, 0x70($sp)
    ctx->pc = 0x8cb8f8u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x8cb8fc: 0xdfb10060  ld          $s1, 0x60($sp)
    ctx->pc = 0x8cb8fcu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x8cb900: 0xdfb00050  ld          $s0, 0x50($sp)
    ctx->pc = 0x8cb900u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x8cb904: 0x3e00008  jr          $ra
    ctx->pc = 0x8CB904u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x8CB908u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CB904u;
        // 0x8cb908: 0x27bd00f0  addiu       $sp, $sp, 0xF0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x8CB904u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x8CB90Cu;
    // 0x8cb90c: 0x0  nop
    ctx->pc = 0x8cb90cu;
    // NOP
    ctx->pc = 0x8cb910u;
}
