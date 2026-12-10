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

// Function: title_sub_008D14A8
// Address: 0x8d14a8 - 0x8d1768
void title_sub_008D14A8_0x8d14a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("title_sub_008D14A8_0x8d14a8");
#endif

    switch (ctx->pc) {
        case 0x8d1540u: goto label_8d1540;
        case 0x8d1578u: goto label_8d1578;
        case 0x8d1694u: goto label_8d1694;
        case 0x8d16d0u: goto label_8d16d0;
        case 0x8d16dcu: goto label_8d16dc;
        case 0x8d1708u: goto label_8d1708;
        case 0x8d1710u: goto label_8d1710;
        case 0x8d1718u: goto label_8d1718;
        default: break;
    }

    ctx->pc = 0x8d14a8u;

    // 0x8d14a8: 0x27bdfe70  addiu       $sp, $sp, -0x190
    ctx->pc = 0x8d14a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966896));
    // 0x8d14ac: 0xffb70170  sd          $s7, 0x170($sp)
    ctx->pc = 0x8d14acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 368), GPR_U64(ctx, 23));
    // 0x8d14b0: 0xffb60160  sd          $s6, 0x160($sp)
    ctx->pc = 0x8d14b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 352), GPR_U64(ctx, 22));
    // 0x8d14b4: 0xffb50150  sd          $s5, 0x150($sp)
    ctx->pc = 0x8d14b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 336), GPR_U64(ctx, 21));
    // 0x8d14b8: 0xffb30130  sd          $s3, 0x130($sp)
    ctx->pc = 0x8d14b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 304), GPR_U64(ctx, 19));
    // 0x8d14bc: 0xffb20120  sd          $s2, 0x120($sp)
    ctx->pc = 0x8d14bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 288), GPR_U64(ctx, 18));
    // 0x8d14c0: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x8d14c0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8d14c4: 0xffbf0180  sd          $ra, 0x180($sp)
    ctx->pc = 0x8d14c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 384), GPR_U64(ctx, 31));
    // 0x8d14c8: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x8d14c8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8d14cc: 0xffb10110  sd          $s1, 0x110($sp)
    ctx->pc = 0x8d14ccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 272), GPR_U64(ctx, 17));
    // 0x8d14d0: 0xffb00100  sd          $s0, 0x100($sp)
    ctx->pc = 0x8d14d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 256), GPR_U64(ctx, 16));
    // 0x8d14d4: 0xffb40140  sd          $s4, 0x140($sp)
    ctx->pc = 0x8d14d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 320), GPR_U64(ctx, 20));
    // 0x8d14d8: 0x8e540868  lw          $s4, 0x868($s2)
    ctx->pc = 0x8d14d8u;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 2152)));
    // 0x8d14dc: 0x8e42008c  lw          $v0, 0x8C($s2)
    ctx->pc = 0x8d14dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 140)));
    // 0x8d14e0: 0x26950010  addiu       $s5, $s4, 0x10
    ctx->pc = 0x8d14e0u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 20), 16));
    // 0x8d14e4: 0x26960018  addiu       $s6, $s4, 0x18
    ctx->pc = 0x8d14e4u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 20), 24));
    // 0x8d14e8: 0x10400023  beqz        $v0, . + 4 + (0x23 << 2)
    ctx->pc = 0x8D14E8u;
    {
        const bool branch_taken_0x8d14e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x8D14ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D14E8u;
        // 0x8d14ec: 0x26970020  addiu       $s7, $s4, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 20), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d14e8) {
            ctx->pc = 0x8D1578u;
            goto label_8d1578;
        }
    }
    ctx->pc = 0x8D14F0u;
    // 0x8d14f0: 0xde630018  ld          $v1, 0x18($s3)
    ctx->pc = 0x8d14f0u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 19), 24)));
    // 0x8d14f4: 0x4630022  bgezl       $v1, . + 4 + (0x22 << 2)
    ctx->pc = 0x8D14F4u;
    {
        const bool branch_taken_0x8d14f4 = (GPR_S64(ctx, 3) >= 0);
        if (branch_taken_0x8d14f4) {
            ctx->pc = 0x8D14F8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x8D14F4u;
            // 0x8d14f8: 0xfea30000  sd          $v1, 0x0($s5) (Delay Slot)
            WRITE64(ADD32(GPR_U32(ctx, 21), 0), GPR_U64(ctx, 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x8D1580u;
            goto label_8d1580;
        }
    }
    ctx->pc = 0x8D14FCu;
    // 0x8d14fc: 0x8e420098  lw          $v0, 0x98($s2)
    ctx->pc = 0x8d14fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 152)));
    // 0x8d1500: 0x442001f  bltzl       $v0, . + 4 + (0x1F << 2)
    ctx->pc = 0x8D1500u;
    {
        const bool branch_taken_0x8d1500 = (GPR_S64(ctx, 2) < 0);
        if (branch_taken_0x8d1500) {
            ctx->pc = 0x8D1504u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x8D1500u;
            // 0x8d1504: 0xfea30000  sd          $v1, 0x0($s5) (Delay Slot)
            WRITE64(ADD32(GPR_U32(ctx, 21), 0), GPR_U64(ctx, 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x8D1580u;
            goto label_8d1580;
        }
    }
    ctx->pc = 0x8D1508u;
    // 0x8d1508: 0xde4500a0  ld          $a1, 0xA0($s2)
    ctx->pc = 0x8d1508u;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 18), 160)));
    // 0x8d150c: 0x8e50009c  lw          $s0, 0x9C($s2)
    ctx->pc = 0x8d150cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 156)));
    // 0x8d1510: 0x5283c  dsll32      $a1, $a1, 0
    ctx->pc = 0x8d1510u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << (32 + 0));
    // 0x8d1514: 0x5283f  dsra32      $a1, $a1, 0
    ctx->pc = 0x8d1514u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 0));
    // 0x8d1518: 0xde440090  ld          $a0, 0x90($s2)
    ctx->pc = 0x8d1518u;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 18), 144)));
    // 0x8d151c: 0x30b10001  andi        $s1, $a1, 0x1
    ctx->pc = 0x8d151cu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
    // 0x8d1520: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x8d1520u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x8d1524: 0x2308024  and         $s0, $s1, $s0
    ctx->pc = 0x8d1524u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 17) & GPR_U64(ctx, 16));
    // 0x8d1528: 0x30820001  andi        $v0, $a0, 0x1
    ctx->pc = 0x8d1528u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)1);
    // 0x8d152c: 0x2028024  and         $s0, $s0, $v0
    ctx->pc = 0x8d152cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & GPR_U64(ctx, 2));
    // 0x8d1530: 0x10803c  dsll32      $s0, $s0, 0
    ctx->pc = 0x8d1530u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) << (32 + 0));
    // 0x8d1534: 0x10803f  dsra32      $s0, $s0, 0
    ctx->pc = 0x8d1534u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 0));
    // 0x8d1538: 0xc0474f4  jal         func_11D3D0
    ctx->pc = 0x8D1538u;
    SET_GPR_U32(ctx, 31, 0x8D1540u);
    ctx->pc = 0x8D153Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8D1538u;
    // 0x8d153c: 0xa0282d  daddu       $a1, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D3D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D3D0u, 0x8D1538u, 0x8D1540u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8D1540u;
label_8d1540:
    // 0x8d1540: 0x217f8  dsll        $v0, $v0, 31
    ctx->pc = 0x8d1540u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 31);
    // 0x8d1544: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x8d1544u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x8d1548: 0x8e430098  lw          $v1, 0x98($s2)
    ctx->pc = 0x8d1548u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 152)));
    // 0x8d154c: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x8d154cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x8d1550: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x8d1550u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x8d1554: 0xfe830010  sd          $v1, 0x10($s4)
    ctx->pc = 0x8d1554u;
    WRITE64(ADD32(GPR_U32(ctx, 20), 16), GPR_U64(ctx, 3));
    // 0x8d1558: 0xde420090  ld          $v0, 0x90($s2)
    ctx->pc = 0x8d1558u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 18), 144)));
    // 0x8d155c: 0x2228824  and         $s1, $s1, $v0
    ctx->pc = 0x8d155cu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) & GPR_U64(ctx, 2));
    // 0x8d1560: 0x12200007  beqz        $s1, . + 4 + (0x7 << 2)
    ctx->pc = 0x8D1560u;
    {
        const bool branch_taken_0x8d1560 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x8D1564u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D1560u;
        // 0x8d1564: 0x8e540868  lw          $s4, 0x868($s2) (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 2152)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d1560) {
            ctx->pc = 0x8D1580u;
            goto label_8d1580;
        }
    }
    ctx->pc = 0x8D1568u;
    // 0x8d1568: 0x8e42009c  lw          $v0, 0x9C($s2)
    ctx->pc = 0x8d1568u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 156)));
    // 0x8d156c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x8d156cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x8d1570: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x8D1570u;
    {
        const bool branch_taken_0x8d1570 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8D1574u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D1570u;
        // 0x8d1574: 0xae42009c  sw          $v0, 0x9C($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 156), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d1570) {
            ctx->pc = 0x8D1580u;
            goto label_8d1580;
        }
    }
    ctx->pc = 0x8D1578u;
label_8d1578:
    // 0x8d1578: 0xde630018  ld          $v1, 0x18($s3)
    ctx->pc = 0x8d1578u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 19), 24)));
    // 0x8d157c: 0xfea30000  sd          $v1, 0x0($s5)
    ctx->pc = 0x8d157cu;
    WRITE64(ADD32(GPR_U32(ctx, 21), 0), GPR_U64(ctx, 3));
label_8d1580:
    // 0x8d1580: 0x8e430108  lw          $v1, 0x108($s2)
    ctx->pc = 0x8d1580u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 264)));
    // 0x8d1584: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x8d1584u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x8d1588: 0x54620009  bnel        $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x8D1588u;
    {
        const bool branch_taken_0x8d1588 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x8d1588) {
            ctx->pc = 0x8D158Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x8D1588u;
            // 0x8d158c: 0x8e660040  lw          $a2, 0x40($s3) (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x8D15B0u;
            goto label_8d15b0;
        }
    }
    ctx->pc = 0x8D1590u;
    // 0x8d1590: 0xde420100  ld          $v0, 0x100($s2)
    ctx->pc = 0x8d1590u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 18), 256)));
    // 0x8d1594: 0x4420006  bltzl       $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x8D1594u;
    {
        const bool branch_taken_0x8d1594 = (GPR_S64(ctx, 2) < 0);
        if (branch_taken_0x8d1594) {
            ctx->pc = 0x8D1598u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x8D1594u;
            // 0x8d1598: 0x8e660040  lw          $a2, 0x40($s3) (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x8D15B0u;
            goto label_8d15b0;
        }
    }
    ctx->pc = 0x8D159Cu;
    // 0x8d159c: 0xfea20000  sd          $v0, 0x0($s5)
    ctx->pc = 0x8d159cu;
    WRITE64(ADD32(GPR_U32(ctx, 21), 0), GPR_U64(ctx, 2));
    // 0x8d15a0: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x8d15a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x8d15a4: 0xae400108  sw          $zero, 0x108($s2)
    ctx->pc = 0x8d15a4u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 264), GPR_U32(ctx, 0));
    // 0x8d15a8: 0xfe420100  sd          $v0, 0x100($s2)
    ctx->pc = 0x8d15a8u;
    WRITE64(ADD32(GPR_U32(ctx, 18), 256), GPR_U64(ctx, 2));
    // 0x8d15ac: 0x8e660040  lw          $a2, 0x40($s3)
    ctx->pc = 0x8d15acu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 64)));
label_8d15b0:
    // 0x8d15b0: 0x3c08008d  lui         $t0, 0x8D
    ctx->pc = 0x8d15b0u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)141 << 16));
    // 0x8d15b4: 0x8e65003c  lw          $a1, 0x3C($s3)
    ctx->pc = 0x8d15b4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 60)));
    // 0x8d15b8: 0x25085fc0  addiu       $t0, $t0, 0x5FC0
    ctx->pc = 0x8d15b8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 24512));
    // 0x8d15bc: 0x8e620034  lw          $v0, 0x34($s3)
    ctx->pc = 0x8d15bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 52)));
    // 0x8d15c0: 0x63178  dsll        $a2, $a2, 5
    ctx->pc = 0x8d15c0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) << 5);
    // 0x8d15c4: 0x8e67002c  lw          $a3, 0x2C($s3)
    ctx->pc = 0x8d15c4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 44)));
    // 0x8d15c8: 0x529b8  dsll        $a1, $a1, 6
    ctx->pc = 0x8d15c8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << 6);
    // 0x8d15cc: 0x8e640038  lw          $a0, 0x38($s3)
    ctx->pc = 0x8d15ccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 56)));
    // 0x8d15d0: 0xc53025  or          $a2, $a2, $a1
    ctx->pc = 0x8d15d0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | GPR_U64(ctx, 5));
    // 0x8d15d4: 0x8e630030  lw          $v1, 0x30($s3)
    ctx->pc = 0x8d15d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 48)));
    // 0x8d15d8: 0x21238  dsll        $v0, $v0, 8
    ctx->pc = 0x8d15d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 8);
    // 0x8d15dc: 0xde650020  ld          $a1, 0x20($s3)
    ctx->pc = 0x8d15dcu;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 19), 32)));
    // 0x8d15e0: 0x471025  or          $v0, $v0, $a3
    ctx->pc = 0x8d15e0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 7));
    // 0x8d15e4: 0x318f8  dsll        $v1, $v1, 3
    ctx->pc = 0x8d15e4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << 3);
    // 0x8d15e8: 0x421f8  dsll        $a0, $a0, 7
    ctx->pc = 0x8d15e8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << 7);
    // 0x8d15ec: 0x832025  or          $a0, $a0, $v1
    ctx->pc = 0x8d15ecu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x8d15f0: 0x461025  or          $v0, $v0, $a2
    ctx->pc = 0x8d15f0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 6));
    // 0x8d15f4: 0xfec50000  sd          $a1, 0x0($s6)
    ctx->pc = 0x8d15f4u;
    WRITE64(ADD32(GPR_U32(ctx, 22), 0), GPR_U64(ctx, 5));
    // 0x8d15f8: 0x441025  or          $v0, $v0, $a0
    ctx->pc = 0x8d15f8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 4));
    // 0x8d15fc: 0xfee20000  sd          $v0, 0x0($s7)
    ctx->pc = 0x8d15fcu;
    WRITE64(ADD32(GPR_U32(ctx, 23), 0), GPR_U64(ctx, 2));
    // 0x8d1600: 0x8e4500f4  lw          $a1, 0xF4($s2)
    ctx->pc = 0x8d1600u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 244)));
    // 0x8d1604: 0xde820020  ld          $v0, 0x20($s4)
    ctx->pc = 0x8d1604u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 20), 32)));
    // 0x8d1608: 0x8e830010  lw          $v1, 0x10($s4)
    ctx->pc = 0x8d1608u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 16)));
    // 0x8d160c: 0x216f8  dsll        $v0, $v0, 27
    ctx->pc = 0x8d160cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 27);
    // 0x8d1610: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x8d1610u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x8d1614: 0xae430098  sw          $v1, 0x98($s2)
    ctx->pc = 0x8d1614u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 152), GPR_U32(ctx, 3));
    // 0x8d1618: 0x3042000f  andi        $v0, $v0, 0xF
    ctx->pc = 0x8d1618u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)15);
    // 0x8d161c: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x8d161cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x8d1620: 0x8e63005c  lw          $v1, 0x5C($s3)
    ctx->pc = 0x8d1620u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 92)));
    // 0x8d1624: 0x481021  addu        $v0, $v0, $t0
    ctx->pc = 0x8d1624u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 8)));
    // 0x8d1628: 0x9c440000  lwu         $a0, 0x0($v0)
    ctx->pc = 0x8d1628u;
    SET_GPR_ZE32(ctx, 4, READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x8d162c: 0xae4300e0  sw          $v1, 0xE0($s2)
    ctx->pc = 0x8d162cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 224), GPR_U32(ctx, 3));
    // 0x8d1630: 0xfe4400a0  sd          $a0, 0xA0($s2)
    ctx->pc = 0x8d1630u;
    WRITE64(ADD32(GPR_U32(ctx, 18), 160), GPR_U64(ctx, 4));
    // 0x8d1634: 0x8e620060  lw          $v0, 0x60($s3)
    ctx->pc = 0x8d1634u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 96)));
    // 0x8d1638: 0xae4200e4  sw          $v0, 0xE4($s2)
    ctx->pc = 0x8d1638u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 228), GPR_U32(ctx, 2));
    // 0x8d163c: 0x8e630044  lw          $v1, 0x44($s3)
    ctx->pc = 0x8d163cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 68)));
    // 0x8d1640: 0xae4300c8  sw          $v1, 0xC8($s2)
    ctx->pc = 0x8d1640u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 200), GPR_U32(ctx, 3));
    // 0x8d1644: 0x8e620048  lw          $v0, 0x48($s3)
    ctx->pc = 0x8d1644u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 72)));
    // 0x8d1648: 0xae4200cc  sw          $v0, 0xCC($s2)
    ctx->pc = 0x8d1648u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 204), GPR_U32(ctx, 2));
    // 0x8d164c: 0x8e63004c  lw          $v1, 0x4C($s3)
    ctx->pc = 0x8d164cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 76)));
    // 0x8d1650: 0xae4300d0  sw          $v1, 0xD0($s2)
    ctx->pc = 0x8d1650u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 208), GPR_U32(ctx, 3));
    // 0x8d1654: 0x8e620050  lw          $v0, 0x50($s3)
    ctx->pc = 0x8d1654u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 80)));
    // 0x8d1658: 0xae4200d4  sw          $v0, 0xD4($s2)
    ctx->pc = 0x8d1658u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 212), GPR_U32(ctx, 2));
    // 0x8d165c: 0x8e630054  lw          $v1, 0x54($s3)
    ctx->pc = 0x8d165cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 84)));
    // 0x8d1660: 0xae4300d8  sw          $v1, 0xD8($s2)
    ctx->pc = 0x8d1660u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 216), GPR_U32(ctx, 3));
    // 0x8d1664: 0x8e620058  lw          $v0, 0x58($s3)
    ctx->pc = 0x8d1664u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 88)));
    // 0x8d1668: 0x10a0000a  beqz        $a1, . + 4 + (0xA << 2)
    ctx->pc = 0x8D1668u;
    {
        const bool branch_taken_0x8d1668 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x8D166Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D1668u;
        // 0x8d166c: 0xae4200dc  sw          $v0, 0xDC($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 220), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d1668) {
            ctx->pc = 0x8D1694u;
            goto label_8d1694;
        }
    }
    ctx->pc = 0x8D1670u;
    // 0x8d1670: 0x8e4200f0  lw          $v0, 0xF0($s2)
    ctx->pc = 0x8d1670u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 240)));
    // 0x8d1674: 0x8e630004  lw          $v1, 0x4($s3)
    ctx->pc = 0x8d1674u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
    // 0x8d1678: 0x43102a  slt         $v0, $v0, $v1
    ctx->pc = 0x8d1678u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x8d167c: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x8D167Cu;
    {
        const bool branch_taken_0x8d167c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x8D1680u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D167Cu;
        // 0x8d1680: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d167c) {
            ctx->pc = 0x8D16ACu;
            goto label_8d16ac;
        }
    }
    ctx->pc = 0x8D1684u;
    // 0x8d1684: 0x8e620008  lw          $v0, 0x8($s3)
    ctx->pc = 0x8d1684u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
    // 0x8d1688: 0xa2102a  slt         $v0, $a1, $v0
    ctx->pc = 0x8d1688u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x8d168c: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x8D168Cu;
    {
        const bool branch_taken_0x8d168c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8D1690u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D168Cu;
        // 0x8d1690: 0x38500001  xori        $s0, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d168c) {
            ctx->pc = 0x8D16ACu;
            goto label_8d16ac;
        }
    }
    ctx->pc = 0x8D1694u;
label_8d1694:
    // 0x8d1694: 0x8e63000c  lw          $v1, 0xC($s3)
    ctx->pc = 0x8d1694u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 12)));
    // 0x8d1698: 0x8e640010  lw          $a0, 0x10($s3)
    ctx->pc = 0x8d1698u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 16)));
    // 0x8d169c: 0x8e4200f8  lw          $v0, 0xF8($s2)
    ctx->pc = 0x8d169cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 248)));
    // 0x8d16a0: 0x641818  mult        $v1, $v1, $a0
    ctx->pc = 0x8d16a0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x8d16a4: 0x43102a  slt         $v0, $v0, $v1
    ctx->pc = 0x8d16a4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x8d16a8: 0x38500001  xori        $s0, $v0, 0x1
    ctx->pc = 0x8d16a8u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
label_8d16ac:
    // 0x8d16ac: 0x5600000e  bnel        $s0, $zero, . + 4 + (0xE << 2)
    ctx->pc = 0x8D16ACu;
    {
        const bool branch_taken_0x8d16ac = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x8d16ac) {
            ctx->pc = 0x8D16B0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x8D16ACu;
            // 0x8d16b0: 0x8e630028  lw          $v1, 0x28($s3) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 40)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x8D16E8u;
            goto label_8d16e8;
        }
    }
    ctx->pc = 0x8D16B4u;
    // 0x8d16b4: 0x3c06008d  lui         $a2, 0x8D
    ctx->pc = 0x8d16b4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)141 << 16));
    // 0x8d16b8: 0x8e670004  lw          $a3, 0x4($s3)
    ctx->pc = 0x8d16b8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
    // 0x8d16bc: 0x8e680008  lw          $t0, 0x8($s3)
    ctx->pc = 0x8d16bcu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
    // 0x8d16c0: 0x24c66708  addiu       $a2, $a2, 0x6708
    ctx->pc = 0x8d16c0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 26376));
    // 0x8d16c4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x8d16c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8d16c8: 0xc041fe4  jal         func_107F90
    ctx->pc = 0x8D16C8u;
    SET_GPR_U32(ctx, 31, 0x8D16D0u);
    ctx->pc = 0x8D16CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8D16C8u;
    // 0x8d16cc: 0x24050100  addiu       $a1, $zero, 0x100 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    ctx->in_delay_slot = false;
    ctx->pc = 0x107F90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x107F90u, 0x8D16C8u, 0x8D16D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8D16D0u;
label_8d16d0:
    // 0x8d16d0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x8d16d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8d16d4: 0xc235540  jal         func_8D5500
    ctx->pc = 0x8D16D4u;
    SET_GPR_U32(ctx, 31, 0x8D16DCu);
    ctx->pc = 0x8D16D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8D16D4u;
    // 0x8d16d8: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8D5500u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8D5500u, 0x8D16D4u, 0x8D16DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8D16DCu;
label_8d16dc:
    // 0x8d16dc: 0x12000018  beqz        $s0, . + 4 + (0x18 << 2)
    ctx->pc = 0x8D16DCu;
    {
        const bool branch_taken_0x8d16dc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x8D16E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D16DCu;
        // 0x8d16e0: 0xdfbf0180  ld          $ra, 0x180($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 384)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d16dc) {
            ctx->pc = 0x8D1740u;
            goto label_8d1740;
        }
    }
    ctx->pc = 0x8D16E4u;
    // 0x8d16e4: 0x8e630028  lw          $v1, 0x28($s3)
    ctx->pc = 0x8d16e4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 40)));
label_8d16e8:
    // 0x8d16e8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x8d16e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x8d16ec: 0x14620014  bne         $v1, $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x8D16ECu;
    {
        const bool branch_taken_0x8d16ec = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x8D16F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D16ECu;
        // 0x8d16f0: 0xdfbf0180  ld          $ra, 0x180($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 384)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d16ec) {
            ctx->pc = 0x8D1740u;
            goto label_8d1740;
        }
    }
    ctx->pc = 0x8D16F4u;
    // 0x8d16f4: 0x8e4200c4  lw          $v0, 0xC4($s2)
    ctx->pc = 0x8d16f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 196)));
    // 0x8d16f8: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x8D16F8u;
    {
        const bool branch_taken_0x8d16f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x8D16FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D16F8u;
        // 0x8d16fc: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d16f8) {
            ctx->pc = 0x8D1710u;
            goto label_8d1710;
        }
    }
    ctx->pc = 0x8D1700u;
    // 0x8d1700: 0xc2347a6  jal         func_8D1E98
    ctx->pc = 0x8D1700u;
    SET_GPR_U32(ctx, 31, 0x8D1708u);
    ctx->pc = 0x8D1704u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8D1700u;
    // 0x8d1704: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8D1E98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8D1E98u, 0x8D1700u, 0x8D1708u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8D1708u;
label_8d1708:
    // 0x8d1708: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x8D1708u;
    {
        const bool branch_taken_0x8d1708 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8D170Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D1708u;
        // 0x8d170c: 0x8e420008  lw          $v0, 0x8($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d1708) {
            ctx->pc = 0x8D171Cu;
            goto label_8d171c;
        }
    }
    ctx->pc = 0x8D1710u;
label_8d1710:
    // 0x8d1710: 0xc234486  jal         func_8D1218
    ctx->pc = 0x8D1710u;
    SET_GPR_U32(ctx, 31, 0x8D1718u);
    ctx->pc = 0x8D1714u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8D1710u;
    // 0x8d1714: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8D1218u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8D1218u, 0x8D1710u, 0x8D1718u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8D1718u;
label_8d1718:
    // 0x8d1718: 0x8e420008  lw          $v0, 0x8($s2)
    ctx->pc = 0x8d1718u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_8d171c:
    // 0x8d171c: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x8d171cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x8d1720: 0x10430005  beq         $v0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x8D1720u;
    {
        const bool branch_taken_0x8d1720 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x8D1724u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D1720u;
        // 0x8d1724: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d1720) {
            ctx->pc = 0x8D1738u;
            goto label_8d1738;
        }
    }
    ctx->pc = 0x8D1728u;
    // 0x8d1728: 0x8e420128  lw          $v0, 0x128($s2)
    ctx->pc = 0x8d1728u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 296)));
    // 0x8d172c: 0xae430008  sw          $v1, 0x8($s2)
    ctx->pc = 0x8d172cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 3));
    // 0x8d1730: 0xae4200c0  sw          $v0, 0xC0($s2)
    ctx->pc = 0x8d1730u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 192), GPR_U32(ctx, 2));
    // 0x8d1734: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x8d1734u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_8d1738:
    // 0x8d1738: 0xae420834  sw          $v0, 0x834($s2)
    ctx->pc = 0x8d1738u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 2100), GPR_U32(ctx, 2));
    // 0x8d173c: 0xdfbf0180  ld          $ra, 0x180($sp)
    ctx->pc = 0x8d173cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 384)));
label_8d1740:
    // 0x8d1740: 0xdfb70170  ld          $s7, 0x170($sp)
    ctx->pc = 0x8d1740u;
    SET_GPR_U64(ctx, 23, READ64(ADD32(GPR_U32(ctx, 29), 368)));
    // 0x8d1744: 0xdfb60160  ld          $s6, 0x160($sp)
    ctx->pc = 0x8d1744u;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 352)));
    // 0x8d1748: 0xdfb50150  ld          $s5, 0x150($sp)
    ctx->pc = 0x8d1748u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 336)));
    // 0x8d174c: 0xdfb40140  ld          $s4, 0x140($sp)
    ctx->pc = 0x8d174cu;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 320)));
    // 0x8d1750: 0xdfb30130  ld          $s3, 0x130($sp)
    ctx->pc = 0x8d1750u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x8d1754: 0xdfb20120  ld          $s2, 0x120($sp)
    ctx->pc = 0x8d1754u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x8d1758: 0xdfb10110  ld          $s1, 0x110($sp)
    ctx->pc = 0x8d1758u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x8d175c: 0xdfb00100  ld          $s0, 0x100($sp)
    ctx->pc = 0x8d175cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x8d1760: 0x3e00008  jr          $ra
    ctx->pc = 0x8D1760u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x8D1764u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D1760u;
        // 0x8d1764: 0x27bd0190  addiu       $sp, $sp, 0x190 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 400));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x8D1760u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x8D1768u;
}
