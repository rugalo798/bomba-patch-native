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

// Function: sub_0023D310
// Address: 0x23d310 - 0x23d4d0
void sub_0023D310_0x23d310(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0023D310_0x23d310");
#endif

    switch (ctx->pc) {
        case 0x23d334u: goto label_23d334;
        case 0x23d3acu: goto label_23d3ac;
        case 0x23d3ccu: goto label_23d3cc;
        case 0x23d3e4u: goto label_23d3e4;
        case 0x23d420u: goto label_23d420;
        case 0x23d438u: goto label_23d438;
        case 0x23d458u: goto label_23d458;
        case 0x23d464u: goto label_23d464;
        case 0x23d46cu: goto label_23d46c;
        case 0x23d498u: goto label_23d498;
        case 0x23d4a4u: goto label_23d4a4;
        case 0x23d4b0u: goto label_23d4b0;
        default: break;
    }

    ctx->pc = 0x23d310u;

    // 0x23d310: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x23d310u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x23d314: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x23d314u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x23d318: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x23d318u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x23d31c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x23d31cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x23d320: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x23d320u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23d324: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x23d324u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x23d328: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x23d328u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23d32c: 0xc0875d4  jal         func_21D750
    ctx->pc = 0x23D32Cu;
    SET_GPR_U32(ctx, 31, 0x23D334u);
    ctx->pc = 0x23D330u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23D32Cu;
    // 0x23d330: 0xc0802d  daddu       $s0, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x21D750u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21D750u, 0x23D32Cu, 0x23D334u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23D334u;
label_23d334:
    // 0x23d334: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x23d334u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x23d338: 0x28610002  slti        $at, $v1, 0x2
    ctx->pc = 0x23d338u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x23d33c: 0x1020005d  beqz        $at, . + 4 + (0x5D << 2)
    ctx->pc = 0x23D33Cu;
    {
        const bool branch_taken_0x23d33c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x23d33c) {
            ctx->pc = 0x23D4B4u;
            goto label_23d4b4;
        }
    }
    ctx->pc = 0x23D344u;
    // 0x23d344: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x23d344u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x23d348: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x23d348u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x23d34c: 0x9063192c  lbu         $v1, 0x192C($v1)
    ctx->pc = 0x23d34cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x57192Cu));
    // 0x23d350: 0x14640024  bne         $v1, $a0, . + 4 + (0x24 << 2)
    ctx->pc = 0x23D350u;
    {
        const bool branch_taken_0x23d350 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        if (branch_taken_0x23d350) {
            ctx->pc = 0x23D3E4u;
            goto label_23d3e4;
        }
    }
    ctx->pc = 0x23D358u;
    // 0x23d358: 0x121840  sll         $v1, $s2, 1
    ctx->pc = 0x23d358u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 18), 1));
    // 0x23d35c: 0x721821  addu        $v1, $v1, $s2
    ctx->pc = 0x23d35cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 18)));
    // 0x23d360: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x23d360u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x23d364: 0x721821  addu        $v1, $v1, $s2
    ctx->pc = 0x23d364u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 18)));
    // 0x23d368: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x23d368u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x23d36c: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x23d36cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x23d370: 0x24650001  addiu       $a1, $v1, 0x1
    ctx->pc = 0x23d370u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x23d374: 0x80630001  lb          $v1, 0x1($v1)
    ctx->pc = 0x23d374u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 1)));
    // 0x23d378: 0x1860000e  blez        $v1, . + 4 + (0xE << 2)
    ctx->pc = 0x23D378u;
    {
        const bool branch_taken_0x23d378 = (GPR_S64(ctx, 3) <= 0);
        if (branch_taken_0x23d378) {
            ctx->pc = 0x23D3B4u;
            goto label_23d3b4;
        }
    }
    ctx->pc = 0x23D380u;
    // 0x23d380: 0x3c03003c  lui         $v1, 0x3C
    ctx->pc = 0x23d380u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)60 << 16));
    // 0x23d384: 0x122080  sll         $a0, $s2, 2
    ctx->pc = 0x23d384u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    // 0x23d388: 0x246399a0  addiu       $v1, $v1, -0x6660
    ctx->pc = 0x23d388u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294941088));
    // 0x23d38c: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x23d38cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x23d390: 0x8f839e14  lw          $v1, -0x61EC($gp)
    ctx->pc = 0x23d390u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942228)));
    // 0x23d394: 0x8c840000  lw          $a0, 0x0($a0)
    ctx->pc = 0x23d394u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x23d398: 0x641824  and         $v1, $v1, $a0
    ctx->pc = 0x23d398u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 4));
    // 0x23d39c: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x23D39Cu;
    {
        const bool branch_taken_0x23d39c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x23d39c) {
            ctx->pc = 0x23D3ACu;
            goto label_23d3ac;
        }
    }
    ctx->pc = 0x23D3A4u;
    // 0x23d3a4: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x23D3A4u;
    {
        const bool branch_taken_0x23d3a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23D3A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23D3A4u;
        // 0x23d3a8: 0xa0a00000  sb          $zero, 0x0($a1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 5), 0), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23d3a4) {
            ctx->pc = 0x23D3B4u;
            goto label_23d3b4;
        }
    }
    ctx->pc = 0x23D3ACu;
label_23d3ac:
    // 0x23d3ac: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x23d3acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x23d3b0: 0xa0a30000  sb          $v1, 0x0($a1)
    ctx->pc = 0x23d3b0u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 0), (uint8_t)GPR_U32(ctx, 3));
label_23d3b4:
    // 0x23d3b4: 0x1640000b  bnez        $s2, . + 4 + (0xB << 2)
    ctx->pc = 0x23D3B4u;
    {
        const bool branch_taken_0x23d3b4 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        if (branch_taken_0x23d3b4) {
            ctx->pc = 0x23D3E4u;
            goto label_23d3e4;
        }
    }
    ctx->pc = 0x23D3BCu;
    // 0x23d3bc: 0x82040001  lb          $a0, 0x1($s0)
    ctx->pc = 0x23d3bcu;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    // 0x23d3c0: 0x2403fffc  addiu       $v1, $zero, -0x4
    ctx->pc = 0x23d3c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967292));
    // 0x23d3c4: 0x10830024  beq         $a0, $v1, . + 4 + (0x24 << 2)
    ctx->pc = 0x23D3C4u;
    {
        const bool branch_taken_0x23d3c4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x23d3c4) {
            ctx->pc = 0x23D458u;
            goto label_23d458;
        }
    }
    ctx->pc = 0x23D3CCu;
label_23d3cc:
    // 0x23d3cc: 0x82040001  lb          $a0, 0x1($s0)
    ctx->pc = 0x23d3ccu;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    // 0x23d3d0: 0x10800024  beqz        $a0, . + 4 + (0x24 << 2)
    ctx->pc = 0x23D3D0u;
    {
        const bool branch_taken_0x23d3d0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x23d3d0) {
            ctx->pc = 0x23D464u;
            goto label_23d464;
        }
    }
    ctx->pc = 0x23D3D8u;
    // 0x23d3d8: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x23d3d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x23d3dc: 0x10830021  beq         $a0, $v1, . + 4 + (0x21 << 2)
    ctx->pc = 0x23D3DCu;
    {
        const bool branch_taken_0x23d3dc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x23d3dc) {
            ctx->pc = 0x23D464u;
            goto label_23d464;
        }
    }
    ctx->pc = 0x23D3E4u;
label_23d3e4:
    // 0x23d3e4: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x23d3e4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x23d3e8: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x23d3e8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x23d3ec: 0x9063192c  lbu         $v1, 0x192C($v1)
    ctx->pc = 0x23d3ecu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x57192Cu));
    // 0x23d3f0: 0x14640030  bne         $v1, $a0, . + 4 + (0x30 << 2)
    ctx->pc = 0x23D3F0u;
    {
        const bool branch_taken_0x23d3f0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        if (branch_taken_0x23d3f0) {
            ctx->pc = 0x23D4B4u;
            goto label_23d4b4;
        }
    }
    ctx->pc = 0x23D3F8u;
    // 0x23d3f8: 0x121840  sll         $v1, $s2, 1
    ctx->pc = 0x23d3f8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 18), 1));
    // 0x23d3fc: 0x721821  addu        $v1, $v1, $s2
    ctx->pc = 0x23d3fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 18)));
    // 0x23d400: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x23d400u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x23d404: 0x721821  addu        $v1, $v1, $s2
    ctx->pc = 0x23d404u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 18)));
    // 0x23d408: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x23d408u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x23d40c: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x23d40cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x23d410: 0x24650001  addiu       $a1, $v1, 0x1
    ctx->pc = 0x23d410u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x23d414: 0x80630001  lb          $v1, 0x1($v1)
    ctx->pc = 0x23d414u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 1)));
    // 0x23d418: 0x4600014  bltz        $v1, . + 4 + (0x14 << 2)
    ctx->pc = 0x23D418u;
    {
        const bool branch_taken_0x23d418 = (GPR_S64(ctx, 3) < 0);
        if (branch_taken_0x23d418) {
            ctx->pc = 0x23D46Cu;
            goto label_23d46c;
        }
    }
    ctx->pc = 0x23D420u;
label_23d420:
    // 0x23d420: 0x16400024  bnez        $s2, . + 4 + (0x24 << 2)
    ctx->pc = 0x23D420u;
    {
        const bool branch_taken_0x23d420 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        if (branch_taken_0x23d420) {
            ctx->pc = 0x23D4B4u;
            goto label_23d4b4;
        }
    }
    ctx->pc = 0x23D428u;
    // 0x23d428: 0x82040001  lb          $a0, 0x1($s0)
    ctx->pc = 0x23d428u;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    // 0x23d42c: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x23d42cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x23d430: 0x1083001c  beq         $a0, $v1, . + 4 + (0x1C << 2)
    ctx->pc = 0x23D430u;
    {
        const bool branch_taken_0x23d430 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x23d430) {
            ctx->pc = 0x23D4A4u;
            goto label_23d4a4;
        }
    }
    ctx->pc = 0x23D438u;
label_23d438:
    // 0x23d438: 0x82040001  lb          $a0, 0x1($s0)
    ctx->pc = 0x23d438u;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    // 0x23d43c: 0x1080001c  beqz        $a0, . + 4 + (0x1C << 2)
    ctx->pc = 0x23D43Cu;
    {
        const bool branch_taken_0x23d43c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x23d43c) {
            ctx->pc = 0x23D4B0u;
            goto label_23d4b0;
        }
    }
    ctx->pc = 0x23D444u;
    // 0x23d444: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x23d444u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x23d448: 0x1483001a  bne         $a0, $v1, . + 4 + (0x1A << 2)
    ctx->pc = 0x23D448u;
    {
        const bool branch_taken_0x23d448 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x23d448) {
            ctx->pc = 0x23D4B4u;
            goto label_23d4b4;
        }
    }
    ctx->pc = 0x23D450u;
    // 0x23d450: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x23D450u;
    {
        const bool branch_taken_0x23d450 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23D454u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23D450u;
        // 0x23d454: 0xa2110001  sb          $s1, 0x1($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 1), (uint8_t)GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23d450) {
            ctx->pc = 0x23D4B4u;
            goto label_23d4b4;
        }
    }
    ctx->pc = 0x23D458u;
label_23d458:
    // 0x23d458: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x23d458u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x23d45c: 0x1000ffdb  b           . + 4 + (-0x25 << 2)
    ctx->pc = 0x23D45Cu;
    {
        const bool branch_taken_0x23d45c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23D460u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23D45Cu;
        // 0x23d460: 0xa2030001  sb          $v1, 0x1($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 1), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23d45c) {
            ctx->pc = 0x23D3CCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_23d3cc;
        }
    }
    ctx->pc = 0x23D464u;
label_23d464:
    // 0x23d464: 0x1000ffdf  b           . + 4 + (-0x21 << 2)
    ctx->pc = 0x23D464u;
    {
        const bool branch_taken_0x23d464 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23D468u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23D464u;
        // 0x23d468: 0xa2110001  sb          $s1, 0x1($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 1), (uint8_t)GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23d464) {
            ctx->pc = 0x23D3E4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_23d3e4;
        }
    }
    ctx->pc = 0x23D46Cu;
label_23d46c:
    // 0x23d46c: 0x3c03003c  lui         $v1, 0x3C
    ctx->pc = 0x23d46cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)60 << 16));
    // 0x23d470: 0x122080  sll         $a0, $s2, 2
    ctx->pc = 0x23d470u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    // 0x23d474: 0x246399a0  addiu       $v1, $v1, -0x6660
    ctx->pc = 0x23d474u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294941088));
    // 0x23d478: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x23d478u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x23d47c: 0x8f839e14  lw          $v1, -0x61EC($gp)
    ctx->pc = 0x23d47cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942228)));
    // 0x23d480: 0x8c840000  lw          $a0, 0x0($a0)
    ctx->pc = 0x23d480u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x23d484: 0x641824  and         $v1, $v1, $a0
    ctx->pc = 0x23d484u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 4));
    // 0x23d488: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x23D488u;
    {
        const bool branch_taken_0x23d488 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x23d488) {
            ctx->pc = 0x23D498u;
            goto label_23d498;
        }
    }
    ctx->pc = 0x23D490u;
    // 0x23d490: 0x1000ffe3  b           . + 4 + (-0x1D << 2)
    ctx->pc = 0x23D490u;
    {
        const bool branch_taken_0x23d490 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23D494u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23D490u;
        // 0x23d494: 0xa0a00000  sb          $zero, 0x0($a1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 5), 0), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23d490) {
            ctx->pc = 0x23D420u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_23d420;
        }
    }
    ctx->pc = 0x23D498u;
label_23d498:
    // 0x23d498: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x23d498u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x23d49c: 0x1000ffe0  b           . + 4 + (-0x20 << 2)
    ctx->pc = 0x23D49Cu;
    {
        const bool branch_taken_0x23d49c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23D4A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23D49Cu;
        // 0x23d4a0: 0xa0a30000  sb          $v1, 0x0($a1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 5), 0), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23d49c) {
            ctx->pc = 0x23D420u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_23d420;
        }
    }
    ctx->pc = 0x23D4A4u;
label_23d4a4:
    // 0x23d4a4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x23d4a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x23d4a8: 0x1000ffe3  b           . + 4 + (-0x1D << 2)
    ctx->pc = 0x23D4A8u;
    {
        const bool branch_taken_0x23d4a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23D4ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23D4A8u;
        // 0x23d4ac: 0xa2030001  sb          $v1, 0x1($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 1), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23d4a8) {
            ctx->pc = 0x23D438u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_23d438;
        }
    }
    ctx->pc = 0x23D4B0u;
label_23d4b0:
    // 0x23d4b0: 0xa2110001  sb          $s1, 0x1($s0)
    ctx->pc = 0x23d4b0u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 1), (uint8_t)GPR_U32(ctx, 17));
label_23d4b4:
    // 0x23d4b4: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x23d4b4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x23d4b8: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x23d4b8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x23d4bc: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x23d4bcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x23d4c0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x23d4c0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x23d4c4: 0x3e00008  jr          $ra
    ctx->pc = 0x23D4C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x23D4C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23D4C4u;
        // 0x23d4c8: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23D4C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23D4CCu;
    // 0x23d4cc: 0x0  nop
    ctx->pc = 0x23d4ccu;
    // NOP
    ctx->pc = 0x23d4d0u;
}
